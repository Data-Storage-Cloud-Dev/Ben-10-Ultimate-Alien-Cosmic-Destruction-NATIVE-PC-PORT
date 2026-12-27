#include "diagnostics.h"

#include <algorithm>
#include <cctype>
#include <chrono>
#include <cstdio>
#include <ctime>
#include <format>
#include <iomanip>
#include <sstream>

#include <rex/kernel/title_runtime.h>
#include <rex/logging/log_category.h>
#include <rex/platform/process.h>
#include <rex/ppc/context.h>
#include <rex/ppc/recompiled_code.h>
#include <rex/version.h>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <dxgi.h>
#include <windows.h>
#endif
#if defined(__linux__)
#include <fstream>
#include <sys/utsname.h>
#include <thread>
#include <unistd.h>
#endif

#ifndef COSMIC_BUILD_VERSION
#define COSMIC_BUILD_VERSION "0.1.0"
#endif
#ifndef COSMIC_GIT_COMMIT
#define COSMIC_GIT_COMMIT "unknown"
#endif
#ifndef REXGLUE_BUILD_CONFIG
#define REXGLUE_BUILD_CONFIG "Release"
#endif

namespace cosmic {

namespace {

size_t g_func_mapping_count = 0;

bool ContainsCaseInsensitive(std::string_view haystack, std::string_view needle) {
  if (needle.empty() || haystack.size() < needle.size()) {
    return false;
  }
  auto it = std::search(haystack.begin(), haystack.end(), needle.begin(), needle.end(),
                        [](char a, char b) {
                          return std::tolower(static_cast<unsigned char>(a)) ==
                                 std::tolower(static_cast<unsigned char>(b));
                        });
  return it != haystack.end();
}

uint32_t FindNearestGuestFuncNoAlloc(uint32_t guest_addr) noexcept {
  if (guest_addr == 0 || g_func_mapping_count == 0) {
    return 0;
  }
  size_t lo = 0;
  size_t hi = g_func_mapping_count;
  while (lo < hi) {
    size_t mid = lo + (hi - lo) / 2;
    if (kPPCFuncMappings[mid].address <= guest_addr) {
      lo = mid + 1;
    } else {
      hi = mid;
    }
  }
  if (lo == 0) {
    return 0;
  }
  const uint32_t candidate = static_cast<uint32_t>(kPPCFuncMappings[lo - 1].address);
  if (guest_addr - candidate > 0x100000u) {
    return 0;
  }
  return candidate;
}

rex::u32 DescribeCrashAddress(rex::u64 host_address, std::span<char> out) {
  if (out.empty()) {
    return 0;
  }

  size_t written = 0;
  auto append_fmt = [&](const char* fmt, auto... args) {
    if (written >= out.size() - 1) {
      return;
    }
    int n = std::snprintf(out.data() + written, out.size() - written, fmt, args...);
    if (n > 0) {
      written += std::min(static_cast<size_t>(n), out.size() - 1 - written);
    }
  };

  rex::ppc::BoundThread bound = rex::ppc::GetBoundThread();
  if (bound.base != nullptr && host_address != 0) {
    const uint64_t base_addr = reinterpret_cast<uint64_t>(bound.base);
    if (host_address >= base_addr && (host_address - base_addr) < 0x100000000ull) {
      const uint32_t guest_fault = static_cast<uint32_t>(host_address - base_addr);
      append_fmt("guest_fault=0x%08X", guest_fault);
    }
  }

  if (bound.ctx != nullptr) {
    const uint32_t lr = static_cast<uint32_t>(bound.ctx->lr);
    const uint32_t ctr = bound.ctx->ctr.u32;
    const uint32_t r1 = bound.ctx->r1.u32;
    const uint32_t indirect = bound.ctx->last_indirect_target;
    const uint32_t lr_func = FindNearestGuestFuncNoAlloc(lr);
    const uint32_t ind_func = FindNearestGuestFuncNoAlloc(indirect);

    if (written > 0) {
      append_fmt("%s", " | ");
    }
    if (lr_func != 0) {
      append_fmt("PPC LR=0x%08X (sub_%08X+0x%X)", lr, lr_func, lr - lr_func);
    } else {
      append_fmt("PPC LR=0x%08X", lr);
    }
    append_fmt(" CTR=0x%08X R1=0x%08X", ctr, r1);
    if (indirect != 0) {
      if (ind_func != 0) {
        append_fmt(" LAST_INDIRECT=0x%08X (sub_%08X+0x%X)", indirect, ind_func,
                   indirect - ind_func);
      } else {
        append_fmt(" LAST_INDIRECT=0x%08X", indirect);
      }
    }
  }

  return static_cast<rex::u32>(written);
}

std::string FormatTimestampNow() {
  const auto now = std::chrono::system_clock::now();
  const std::time_t t = std::chrono::system_clock::to_time_t(now);
  std::tm local_tm{};
#ifdef _WIN32
  localtime_s(&local_tm, &t);
#else
  localtime_r(&t, &local_tm);
#endif
  std::ostringstream ss;
  ss << std::put_time(&local_tm, "%Y%m%d_%H%M%S");
  return ss.str();
}

std::string ClassifyDiagnosticTag(const rex::log::Message& msg) {
  if (ContainsCaseInsensitive(msg.text, "stub") ||
      ContainsCaseInsensitive(msg.text, "unimplemented")) {
    return "STUB";
  }
  if (msg.category == "gpu" &&
      (ContainsCaseInsensitive(msg.text, "shader") || ContainsCaseInsensitive(msg.text, "dxbc") ||
       ContainsCaseInsensitive(msg.text, "spirv") || ContainsCaseInsensitive(msg.text, "pipeline") ||
       msg.level >= rex::log::Level::kError)) {
    return "SHADER";
  }
  if (msg.category == "filesystem" || ContainsCaseInsensitive(msg.text, "failed to open") ||
      ContainsCaseInsensitive(msg.text, "file not found") ||
      ContainsCaseInsensitive(msg.text, "i/o") || ContainsCaseInsensitive(msg.text, "read failed")) {
    return "IO";
  }
  if (msg.level >= rex::log::Level::kError) {
    return "ERROR";
  }
  return "WARN";
}

}  // namespace

LogRotationResult RotateLogs(const std::filesystem::path& logs_dir, size_t max_history) {
  LogRotationResult result;
  result.latest_log_path = logs_dir / "latest.log";

  std::error_code ec;
  std::filesystem::create_directories(logs_dir, ec);
  if (ec) {
    result.error = "failed to create logs directory: " + ec.message();
    return result;
  }

  if (std::filesystem::exists(result.latest_log_path, ec) && !ec) {
    const auto sz = std::filesystem::file_size(result.latest_log_path, ec);
    if (!ec && sz > 0) {
      const std::string stamp = FormatTimestampNow();
      std::filesystem::path archive_path = logs_dir / ("log_" + stamp + ".log");
      int suffix = 1;
      while (std::filesystem::exists(archive_path, ec)) {
        archive_path = logs_dir / ("log_" + stamp + "_" + std::to_string(suffix++) + ".log");
      }
      std::filesystem::rename(result.latest_log_path, archive_path, ec);
      if (ec) {
        result.error = "failed to rotate latest.log: " + ec.message();
      } else {
        result.rotated_to_path = archive_path;
      }
    } else if (!ec && sz == 0) {
      std::filesystem::remove(result.latest_log_path, ec);
    }
  }

  std::vector<std::filesystem::path> archives;
  for (const auto& entry : std::filesystem::directory_iterator(logs_dir, ec)) {
    if (!entry.is_regular_file()) {
      continue;
    }
    const std::string name = PathToUtf8(entry.path().filename());
    if (name.rfind("log_", 0) == 0 && name.size() > 8 &&
        name.compare(name.size() - 4, 4, ".log") == 0) {
      archives.push_back(entry.path());
    }
  }

  std::sort(archives.begin(), archives.end(),
            [](const std::filesystem::path& a, const std::filesystem::path& b) {
              return PathToUtf8(a.filename()) > PathToUtf8(b.filename());
            });

  for (size_t i = max_history; i < archives.size(); ++i) {
    std::error_code del_ec;
    if (std::filesystem::remove(archives[i], del_ec) && !del_ec) {
      ++result.pruned_count;
    }
  }

  return result;
}

SystemInfo CollectSystemInfo() {
  SystemInfo info;

#ifdef _WIN32
  using RtlGetVersionFn = LONG(WINAPI*)(OSVERSIONINFOW*);
  if (HMODULE ntdll = GetModuleHandleW(L"ntdll.dll")) {
    auto rtl_get_version =
        reinterpret_cast<RtlGetVersionFn>(GetProcAddress(ntdll, "RtlGetVersion"));
    if (rtl_get_version) {
      OSVERSIONINFOW osvi{};
      osvi.dwOSVersionInfoSize = sizeof(osvi);
      if (rtl_get_version(&osvi) == 0) {
        const char* family = (osvi.dwMajorVersion == 10 && osvi.dwBuildNumber >= 22000)
                                 ? "Windows 11"
                                 : (osvi.dwMajorVersion == 10 ? "Windows 10" : "Windows");
        info.os_version = std::format("{} ({}.{}.{}) x64", family, osvi.dwMajorVersion,
                                      osvi.dwMinorVersion, osvi.dwBuildNumber);
      }
    }
  }
  if (info.os_version.empty()) {
    info.os_version = "Windows x64";
  }

  SYSTEM_INFO si{};
  GetSystemInfo(&si);
  info.logical_cores = si.dwNumberOfProcessors;

  MEMORYSTATUSEX mem{};
  mem.dwLength = sizeof(mem);
  if (GlobalMemoryStatusEx(&mem)) {
    info.total_ram_mb = mem.ullTotalPhys / (1024ull * 1024ull);
  }

  IDXGIFactory1* factory = nullptr;
  if (SUCCEEDED(CreateDXGIFactory1(__uuidof(IDXGIFactory1), reinterpret_cast<void**>(&factory))) &&
      factory != nullptr) {
    for (UINT idx = 0;; ++idx) {
      IDXGIAdapter1* adapter = nullptr;
      if (factory->EnumAdapters1(idx, &adapter) == DXGI_ERROR_NOT_FOUND) {
        break;
      }
      if (adapter != nullptr) {
        DXGI_ADAPTER_DESC1 desc{};
        if (SUCCEEDED(adapter->GetDesc1(&desc))) {
          if ((desc.Flags & DXGI_ADAPTER_FLAG_SOFTWARE) == 0) {
            GpuAdapterInfo gpu;
            gpu.dxgi_index = idx;
            gpu.name = PathToUtf8(std::filesystem::path(desc.Description));
            gpu.vendor_id = desc.VendorId;
            gpu.device_id = desc.DeviceId;
            gpu.vram_mb = static_cast<uint64_t>(desc.DedicatedVideoMemory) / (1024ull * 1024ull);
            info.gpus.push_back(std::move(gpu));
          }
        }
        adapter->Release();
      }
    }
    factory->Release();
  }

  auto vendor_rank = [](uint32_t vid) -> int {
    if (vid == 0x10DE || vid == 0x1002) {
      return 2;
    }
    if (vid == 0x8086) {
      return 1;
    }
    return 0;
  };
  std::sort(info.gpus.begin(), info.gpus.end(),
            [&](const GpuAdapterInfo& a, const GpuAdapterInfo& b) {
              if (a.vram_mb != b.vram_mb) {
                return a.vram_mb > b.vram_mb;
              }
              const int ra = vendor_rank(a.vendor_id);
              const int rb = vendor_rank(b.vendor_id);
              if (ra != rb) {
                return ra > rb;
              }
              return a.dxgi_index < b.dxgi_index;
            });
#elif defined(__linux__)
  {
    std::string pretty;
    std::ifstream osrel("/etc/os-release");
    std::string line;
    while (std::getline(osrel, line)) {
      if (line.rfind("PRETTY_NAME=", 0) == 0) {
        pretty = line.substr(12);
        if (pretty.size() >= 2 && pretty.front() == '"' && pretty.back() == '"') {
          pretty = pretty.substr(1, pretty.size() - 2);
        }
        break;
      }
    }
    struct utsname uts{};
    if (uname(&uts) == 0) {
      info.os_version = pretty.empty()
                            ? std::format("Linux {} ({})", uts.release, uts.machine)
                            : std::format("{} (Linux {} {})", pretty, uts.release, uts.machine);
    } else {
      info.os_version = pretty.empty() ? "Linux x64" : pretty;
    }
    info.logical_cores = std::thread::hardware_concurrency();
    const long pages = sysconf(_SC_PHYS_PAGES);
    const long page_size = sysconf(_SC_PAGE_SIZE);
    if (pages > 0 && page_size > 0) {
      info.total_ram_mb = (static_cast<uint64_t>(pages) * static_cast<uint64_t>(page_size)) /
                          (1024ull * 1024ull);
    }
    std::error_code drm_ec;
    uint32_t gpu_idx = 0;
    for (const auto& entry : std::filesystem::directory_iterator("/sys/class/drm", drm_ec)) {
      const std::string name = entry.path().filename().string();
      if (name.rfind("card", 0) != 0 || name.find('-') != std::string::npos) {
        continue;
      }
      std::ifstream vf(entry.path() / "device/vendor");
      std::ifstream df(entry.path() / "device/device");
      std::string vstr, dstr;
      if (vf >> vstr && df >> dstr) {
        GpuAdapterInfo gpu;
        gpu.dxgi_index = gpu_idx++;
        try {
          gpu.vendor_id = static_cast<uint32_t>(std::stoul(vstr, nullptr, 16));
          gpu.device_id = static_cast<uint32_t>(std::stoul(dstr, nullptr, 16));
        } catch (...) {}
        if (gpu.vendor_id == 0x10DE) gpu.name = "NVIDIA Vulkan GPU";
        else if (gpu.vendor_id == 0x1002) gpu.name = "AMD Radeon / RADV Vulkan GPU";
        else if (gpu.vendor_id == 0x8086) gpu.name = "Intel Vulkan GPU";
        else gpu.name = "Linux Vulkan GPU";
        std::ifstream vramf(entry.path() / "device/mem_info_vram_total");
        uint64_t vram_bytes = 0;
        if (vramf >> vram_bytes) {
          gpu.vram_mb = vram_bytes / (1024ull * 1024ull);
        }
        info.gpus.push_back(std::move(gpu));
      }
    }
  }
#else
  info.os_version = "Non-Windows";
#endif

  return info;
}

int SelectPreferredGpuAdapterIndex(const SystemInfo& sys, int requested_adapter) {
  if (requested_adapter >= 0) {
    return requested_adapter;
  }
  if (!sys.gpus.empty()) {
    return static_cast<int>(sys.gpus.front().dxgi_index);
  }
  return -1;
}

void InitializeGuestSymbolLookup() {
  size_t count = 0;
  while (kPPCFuncMappings[count].address != 0 || kPPCFuncMappings[count].host != nullptr) {
    ++count;
  }
  g_func_mapping_count = count;
}

void InstallCrashDiagnostics() {
  InitializeGuestSymbolLookup();
  rex::platform::SetCrashAddressDescriber(&DescribeCrashAddress);
}

void UninstallCrashDiagnostics() {
  rex::platform::SetCrashAddressDescriber(nullptr);
}

void LogStartupHeader(const SystemInfo& sys, const AppConfig& cfg, int active_gpu_adapter,
                      const std::filesystem::path& config_path,
                      const std::filesystem::path& resolved_game_root,
                      const std::filesystem::path& resolved_saves_dir,
                      const LogRotationResult& rotation) {
  int win_w = 1920;
  int win_h = 1080;
  ResolutionPresetToSize(cfg.resolution, win_w, win_h);

  REXLOG_INFO("======================================================================");
  REXLOG_INFO(" Ben 10 Ultimate Alien: Cosmic Destruction | Native Static Recompilation Runtime (Title 445007F7)");
  REXLOG_INFO("======================================================================");
  REXLOG_INFO(" Build       : v{} (commit {}) | Config: {} | ReXGlue SDK: {}",
              COSMIC_BUILD_VERSION, COSMIC_GIT_COMMIT, REXGLUE_BUILD_CONFIG,
              REXGLUE_VERSION_STRING);
  REXLOG_INFO(" System      : {} | CPU threads: {} | RAM: {} MB", sys.os_version,
              sys.logical_cores, sys.total_ram_mb);

  if (sys.gpus.empty()) {
    REXLOG_WARN(" GPU         : No hardware DXGI adapter detected");
  } else {
    for (size_t i = 0; i < sys.gpus.size(); ++i) {
      const auto& gpu = sys.gpus[i];
      const bool is_selected = (static_cast<int>(gpu.dxgi_index) == active_gpu_adapter);
      REXLOG_INFO(" GPU [DXGI#{}]: {} (VID:0x{:04X} DID:0x{:04X}, VRAM: {} MB){}",
                  gpu.dxgi_index, gpu.name, gpu.vendor_id, gpu.device_id, gpu.vram_mb,
                  is_selected ? "  <-- SELECTED" : "");
    }
  }

  REXLOG_INFO(" Config File : {}", PathToUtf8(config_path));
  REXLOG_INFO(" Game Root   : {}", PathToUtf8(resolved_game_root));
  REXLOG_INFO(" Saves Root  : {}", PathToUtf8(resolved_saves_dir));
  REXLOG_INFO(" Log File    : {}", PathToUtf8(rotation.latest_log_path));
  if (!rotation.rotated_to_path.empty()) {
    REXLOG_INFO(" Log Rotated : previous latest.log -> {} (pruned: {})",
                PathToUtf8(rotation.rotated_to_path.filename()), rotation.pruned_count);
  }
  if (!rotation.error.empty()) {
    REXLOG_WARN(" Log Rotate  : {}", rotation.error);
  }
  REXLOG_INFO(
      " Video/Perf  : driver={} | fast_gpu={} | resolution={} ({}x{}) | scale={}x | mode={} | "
      "vsync={} | unlock_fps={} | gpu_adapter={} (effective DXGI#{}) | log_level={}",
      cfg.gpu_driver, cfg.fast_gpu_mode ? "on" : "off", cfg.resolution, win_w, win_h,
      cfg.resolution_scale, cfg.window_mode, cfg.vsync ? "on" : "off",
      cfg.unlock_fps ? "on" : "off", cfg.gpu_adapter, active_gpu_adapter, cfg.log_level);
  REXLOG_INFO("======================================================================");
}

void LogGuestContextIfBound(std::string_view context_label) {
  rex::ppc::BoundThread bound = rex::ppc::GetBoundThread();
  if (bound.ctx == nullptr) {
    REXLOG_INFO("[DIAG] {} (no guest PPC thread bound)", context_label);
    return;
  }
  const uint32_t lr = static_cast<uint32_t>(bound.ctx->lr);
  const uint32_t ctr = bound.ctx->ctr.u32;
  const uint32_t r1 = bound.ctx->r1.u32;
  const uint32_t indirect = bound.ctx->last_indirect_target;
  const uint32_t lr_func = FindNearestGuestFuncNoAlloc(lr);
  const uint32_t ind_func = FindNearestGuestFuncNoAlloc(indirect);
  REXLOG_ERROR(
      "[DIAG] {} | PPC LR=0x{:08X} (sub_{:08X}+0x{:X}) CTR=0x{:08X} R1=0x{:08X} "
      "LAST_INDIRECT=0x{:08X} (sub_{:08X})",
      context_label, lr, lr_func, lr_func ? (lr - lr_func) : 0u, ctr, r1, indirect, ind_func);
}

void DiagnosticLogSink::Write(const rex::log::Message& message) {
  const bool is_stub = ContainsCaseInsensitive(message.text, "stub") ||
                       ContainsCaseInsensitive(message.text, "unimplemented");
  const bool is_warn_or_higher = message.level >= rex::log::Level::kWarn;
  if (!is_warn_or_higher && !is_stub) {
    return;
  }

  const std::string tag = ClassifyDiagnosticTag(message);

  uint32_t guest_lr = 0;
  uint32_t guest_func = 0;
  uint32_t guest_indirect = 0;
  rex::ppc::BoundThread bound = rex::ppc::GetBoundThread();
  if (bound.ctx != nullptr) {
    guest_lr = static_cast<uint32_t>(bound.ctx->lr);
    guest_func = FindNearestGuestFuncNoAlloc(guest_lr);
    guest_indirect = bound.ctx->last_indirect_target;
  }

  std::lock_guard<std::mutex> lock(mutex_);
  if (message.level >= rex::log::Level::kError) {
    ++total_errors_;
  } else if (message.level == rex::log::Level::kWarn) {
    ++total_warnings_;
  }
  if (tag == "STUB") {
    ++total_stubs_;
  } else if (tag == "SHADER") {
    ++total_shader_issues_;
  } else if (tag == "IO") {
    ++total_io_issues_;
  }

  for (auto& ev : events_) {
    if (ev.tag == tag && ev.category == message.category && ev.text == message.text) {
      ++ev.occurrences;
      return;
    }
  }
  if (events_.size() < kMaxRecordedEvents) {
    DiagnosticEvent ev;
    ev.level = message.level;
    ev.tag = tag;
    ev.category = std::string(message.category);
    ev.text = std::string(message.text);
    ev.guest_lr = guest_lr;
    ev.guest_func = guest_func;
    ev.guest_indirect = guest_indirect;
    events_.push_back(std::move(ev));
  }
}

void DiagnosticLogSink::LogSessionSummary() const {
  uint64_t warns = 0;
  uint64_t errs = 0;
  uint64_t stubs = 0;
  uint64_t shaders = 0;
  uint64_t ios = 0;
  std::vector<DiagnosticEvent> snapshot;
  {
    std::lock_guard<std::mutex> lock(mutex_);
    warns = total_warnings_;
    errs = total_errors_;
    stubs = total_stubs_;
    shaders = total_shader_issues_;
    ios = total_io_issues_;
    snapshot = events_;
  }

  REXLOG_INFO("================ SESSION DIAGNOSTIC SUMMARY ================");
  REXLOG_INFO(" Totals: errors={} | warnings={} | stubs={} | shader_issues={} | io_issues={}",
              errs, warns, stubs, shaders, ios);
  for (const auto& ev : snapshot) {
    if (ev.guest_lr != 0) {
      REXLOG_INFO("  [{}][{}][x{}] {} | guest LR=0x{:08X} (sub_{:08X}+0x{:X}) indirect=0x{:08X}",
                  ev.tag, ev.category, ev.occurrences, ev.text, ev.guest_lr, ev.guest_func,
                  ev.guest_func ? (ev.guest_lr - ev.guest_func) : 0u, ev.guest_indirect);
    } else {
      REXLOG_INFO("  [{}][{}][x{}] {}", ev.tag, ev.category, ev.occurrences, ev.text);
    }
  }
  REXLOG_INFO("============================================================");
}

}  // namespace cosmic
