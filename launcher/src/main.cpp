// CosmicLauncher - Modern Win32 + Direct3D 11 + Dear ImGui Launcher
// Ben 10 Ultimate Alien: Cosmic Destruction (ReXGlue Static Recompilation, Title ID 445007F7)

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif

#include <d3d11.h>
#include <dwmapi.h>
#include <dxgi.h>
#include <shellapi.h>
#include <shobjidl.h>
#include <windows.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <format>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "app_config.h"
#include "imgui.h"
#include "imgui_impl_dx11.h"
#include "imgui_impl_win32.h"
#include "i18n.h"
#include "mod_devkit.h"
#include "save_profiles.h"
#include "updater.h"
#include "omnitrix_emblem.h"
#include "va_alien_importer.h"

#ifndef COSMIC_BUILD_VERSION
#define COSMIC_BUILD_VERSION "0.1.0"
#endif
#ifndef COSMIC_GIT_COMMIT
#define COSMIC_GIT_COMMIT "unknown"
#endif

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam,
                                                             LPARAM lParam);

// Force discrete high-performance GPU on hybrid NVIDIA Optimus / AMD PowerXpress laptops
extern "C" {
__declspec(dllexport) DWORD NvOptimusEnablement = 0x00000001;
__declspec(dllexport) int AmdPowerXpressRequestHighPerformance = 1;
}

namespace {

ID3D11Device* g_pd3dDevice = nullptr;
ID3D11DeviceContext* g_pd3dDeviceContext = nullptr;
IDXGISwapChain* g_pSwapChain = nullptr;
ID3D11RenderTargetView* g_mainRenderTargetView = nullptr;
UINT g_ResizeWidth = 0;
UINT g_ResizeHeight = 0;

void CreateRenderTarget() {
  ID3D11Texture2D* pBackBuffer = nullptr;
  if (SUCCEEDED(g_pSwapChain->GetBuffer(0, IID_PPV_ARGS(&pBackBuffer))) && pBackBuffer) {
    g_pd3dDevice->CreateRenderTargetView(pBackBuffer, nullptr, &g_mainRenderTargetView);
    pBackBuffer->Release();
  }
}

void CleanupRenderTarget() {
  if (g_mainRenderTargetView) {
    g_mainRenderTargetView->Release();
    g_mainRenderTargetView = nullptr;
  }
}

bool CreateDeviceD3D(HWND hWnd) {
  DXGI_SWAP_CHAIN_DESC sd{};
  sd.BufferCount = 2;
  sd.BufferDesc.Width = 0;
  sd.BufferDesc.Height = 0;
  sd.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
  sd.BufferDesc.RefreshRate.Numerator = 60;
  sd.BufferDesc.RefreshRate.Denominator = 1;
  sd.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;
  sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
  sd.OutputWindow = hWnd;
  sd.SampleDesc.Count = 1;
  sd.SampleDesc.Quality = 0;
  sd.Windowed = TRUE;
  sd.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;

  UINT createDeviceFlags = 0;
  D3D_FEATURE_LEVEL featureLevel{};
  const D3D_FEATURE_LEVEL featureLevelArray[2] = {
      D3D_FEATURE_LEVEL_11_0,
      D3D_FEATURE_LEVEL_10_0,
  };
  HRESULT res = D3D11CreateDeviceAndSwapChain(
      nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, createDeviceFlags, featureLevelArray, 2,
      D3D11_SDK_VERSION, &sd, &g_pSwapChain, &g_pd3dDevice, &featureLevel, &g_pd3dDeviceContext);
  if (res == DXGI_ERROR_UNSUPPORTED) {
    res = D3D11CreateDeviceAndSwapChain(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, createDeviceFlags,
                                        featureLevelArray, 2, D3D11_SDK_VERSION, &sd, &g_pSwapChain,
                                        &g_pd3dDevice, &featureLevel, &g_pd3dDeviceContext);
  }
  if (FAILED(res)) {
    return false;
  }
  CreateRenderTarget();
  return true;
}

void CleanupDeviceD3D() {
  CleanupRenderTarget();
  if (g_pSwapChain) {
    g_pSwapChain->Release();
    g_pSwapChain = nullptr;
  }
  if (g_pd3dDeviceContext) {
    g_pd3dDeviceContext->Release();
    g_pd3dDeviceContext = nullptr;
  }
  if (g_pd3dDevice) {
    g_pd3dDevice->Release();
    g_pd3dDevice = nullptr;
  }
}

LRESULT WINAPI WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
  if (ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam)) {
    return true;
  }
  switch (msg) {
    case WM_SIZE:
      if (wParam == SIZE_MINIMIZED) {
        return 0;
      }
      g_ResizeWidth = LOWORD(lParam);
      g_ResizeHeight = HIWORD(lParam);
      return 0;
    case WM_SYSCOMMAND:
      if ((wParam & 0xfff0) == SC_KEYMENU) {
        return 0;
      }
      break;
    case WM_DESTROY:
      PostQuitMessage(0);
      return 0;
    default:
      break;
  }
  return DefWindowProcW(hWnd, msg, wParam, lParam);
}

bool ContainsCI(std::string_view haystack, std::string_view needle) {
  if (needle.empty()) {
    return true;
  }
  if (haystack.size() < needle.size()) {
    return false;
  }
  auto it = std::search(haystack.begin(), haystack.end(), needle.begin(), needle.end(),
                        [](char a, char b) {
                          return std::tolower(static_cast<unsigned char>(a)) ==
                                 std::tolower(static_cast<unsigned char>(b));
                        });
  return it != haystack.end();
}

bool BrowseForFolder(HWND owner, const wchar_t* title, const std::filesystem::path& initial_dir,
                     std::filesystem::path& out_path) {
  IFileOpenDialog* dialog = nullptr;
  HRESULT hr = CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_INPROC_SERVER,
                                IID_PPV_ARGS(&dialog));
  if (FAILED(hr) || !dialog) {
    return false;
  }

  DWORD options = 0;
  if (SUCCEEDED(dialog->GetOptions(&options))) {
    dialog->SetOptions(options | FOS_PICKFOLDERS | FOS_FORCEFILESYSTEM | FOS_PATHMUSTEXIST);
  }
  dialog->SetTitle(title);

  std::error_code ec;
  if (!initial_dir.empty() && std::filesystem::exists(initial_dir, ec)) {
    IShellItem* start_item = nullptr;
    if (SUCCEEDED(SHCreateItemFromParsingName(initial_dir.c_str(), nullptr,
                                              IID_PPV_ARGS(&start_item))) &&
        start_item) {
      dialog->SetFolder(start_item);
      start_item->Release();
    }
  }

  bool ok = false;
  if (SUCCEEDED(dialog->Show(owner))) {
    IShellItem* result = nullptr;
    if (SUCCEEDED(dialog->GetResult(&result)) && result) {
      PWSTR path_str = nullptr;
      if (SUCCEEDED(result->GetDisplayName(SIGDN_FILESYSPATH, &path_str)) && path_str) {
        out_path = std::filesystem::path(path_str);
        CoTaskMemFree(path_str);
        ok = true;
      }
      result->Release();
    }
  }
  dialog->Release();
  return ok;
}

void OpenPathInExplorer(const std::filesystem::path& path) {
  std::error_code ec;
  if (!std::filesystem::exists(path, ec)) {
    std::filesystem::create_directories(path, ec);
  }
  ShellExecuteW(nullptr, L"open", path.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
}

std::string DescribeExitCode(DWORD code) {
  switch (code) {
    case 0:
      return "Saida normal";
    case 1:
      return "Erro de inicializacao ou encerramento fatal do jogo";
    case 64:
      return "Erro nos argumentos de linha de comando";
    case 75:
      return "Outra instancia ja esta em execucao";
    case 0xC0000005:
      return "Access Violation (acesso invalido a memoria)";
    case 0xC000001D:
      return "Illegal Instruction (instrucao invalida)";
    case 0xC00000FD:
      return "Stack Overflow (estouro de pilha)";
    case 0xC0000135:
      return "DLL obrigatoria nao encontrada (STATUS_DLL_NOT_FOUND)";
    case 0xC0000409:
      return "Stack Buffer Overrun / Fast Fail";
    default:
      return "Encerramento inesperado";
  }
}

struct DetectedGpu {
  uint32_t dxgi_index = 0;
  std::string name;
  uint32_t vendor_id = 0;
  uint32_t device_id = 0;
  uint64_t vram_mb = 0;
};

std::vector<DetectedGpu> EnumerateHardwareGpus() {
  std::vector<DetectedGpu> gpus;
  IDXGIFactory1* factory = nullptr;
  if (SUCCEEDED(CreateDXGIFactory1(__uuidof(IDXGIFactory1), reinterpret_cast<void**>(&factory))) &&
      factory) {
    for (UINT i = 0;; ++i) {
      IDXGIAdapter1* adapter = nullptr;
      if (factory->EnumAdapters1(i, &adapter) == DXGI_ERROR_NOT_FOUND) {
        break;
      }
      if (adapter) {
        DXGI_ADAPTER_DESC1 desc{};
        if (SUCCEEDED(adapter->GetDesc1(&desc)) && (desc.Flags & DXGI_ADAPTER_FLAG_SOFTWARE) == 0) {
          DetectedGpu gpu;
          gpu.dxgi_index = i;
          gpu.name = cosmic::PathToUtf8(std::filesystem::path(desc.Description));
          gpu.vendor_id = desc.VendorId;
          gpu.device_id = desc.DeviceId;
          gpu.vram_mb = static_cast<uint64_t>(desc.DedicatedVideoMemory) / (1024ull * 1024ull);
          gpus.push_back(std::move(gpu));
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

  std::sort(gpus.begin(), gpus.end(), [&](const DetectedGpu& a, const DetectedGpu& b) {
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
  return gpus;
}

std::string QueryHostSummary(const std::vector<DetectedGpu>& gpus) {
  std::string os_str = "Windows x64";
  using RtlGetVersionFn = LONG(WINAPI*)(OSVERSIONINFOW*);
  if (HMODULE ntdll = GetModuleHandleW(L"ntdll.dll")) {
    auto fn = reinterpret_cast<RtlGetVersionFn>(GetProcAddress(ntdll, "RtlGetVersion"));
    if (fn) {
      OSVERSIONINFOW osvi{};
      osvi.dwOSVersionInfoSize = sizeof(osvi);
      if (fn(&osvi) == 0) {
        const char* fam = (osvi.dwMajorVersion == 10 && osvi.dwBuildNumber >= 22000)
                              ? "Windows 11"
                              : "Windows 10";
        os_str = std::format("{} ({}.{}.{}) x64", fam, osvi.dwMajorVersion, osvi.dwMinorVersion,
                             osvi.dwBuildNumber);
      }
    }
  }

  SYSTEM_INFO si{};
  GetSystemInfo(&si);
  MEMORYSTATUSEX mem{};
  mem.dwLength = sizeof(mem);
  uint64_t ram_mb = 0;
  if (GlobalMemoryStatusEx(&mem)) {
    ram_mb = mem.ullTotalPhys / (1024ull * 1024ull);
  }

  std::string gpu_str = "Nenhuma GPU hardware detectada";
  if (!gpus.empty()) {
    const auto& primary = gpus.front();
    gpu_str = std::format("{} ({} MB VRAM) [DXGI #{}]", primary.name, primary.vram_mb,
                          primary.dxgi_index);
    if (gpus.size() > 1) {
      gpu_str += std::format(" (+{} outra{})", gpus.size() - 1, gpus.size() > 2 ? "s" : "");
    }
  }

  return std::format("OS: {} | CPU threads: {} | RAM: {} MB | GPU: {}", os_str,
                     si.dwNumberOfProcessors, ram_mb, gpu_str);
}

std::string CaptureNextRexKeyName() {
  if (ImGui::IsMouseClicked(ImGuiMouseButton_Left)) {
    return "LMB";
  }
  if (ImGui::IsMouseClicked(ImGuiMouseButton_Right)) {
    return "RMB";
  }
  if (ImGui::IsMouseClicked(ImGuiMouseButton_Middle)) {
    return "MMB";
  }
  if (ImGui::IsMouseClicked(3)) {
    return "Mouse4";
  }
  if (ImGui::IsMouseClicked(4)) {
    return "Mouse5";
  }

  struct KeyMap {
    ImGuiKey key;
    const char* name;
  };
  static constexpr KeyMap kMap[] = {
      {ImGuiKey_A, "A"},           {ImGuiKey_B, "B"},           {ImGuiKey_C, "C"},
      {ImGuiKey_D, "D"},           {ImGuiKey_E, "E"},           {ImGuiKey_F, "F"},
      {ImGuiKey_G, "G"},           {ImGuiKey_H, "H"},           {ImGuiKey_I, "I"},
      {ImGuiKey_J, "J"},           {ImGuiKey_K, "K"},           {ImGuiKey_L, "L"},
      {ImGuiKey_M, "M"},           {ImGuiKey_N, "N"},           {ImGuiKey_O, "O"},
      {ImGuiKey_P, "P"},           {ImGuiKey_Q, "Q"},           {ImGuiKey_R, "R"},
      {ImGuiKey_S, "S"},           {ImGuiKey_T, "T"},           {ImGuiKey_U, "U"},
      {ImGuiKey_V, "V"},           {ImGuiKey_W, "W"},           {ImGuiKey_X, "X"},
      {ImGuiKey_Y, "Y"},           {ImGuiKey_Z, "Z"},           {ImGuiKey_0, "0"},
      {ImGuiKey_1, "1"},           {ImGuiKey_2, "2"},           {ImGuiKey_3, "3"},
      {ImGuiKey_4, "4"},           {ImGuiKey_5, "5"},           {ImGuiKey_6, "6"},
      {ImGuiKey_7, "7"},           {ImGuiKey_8, "8"},           {ImGuiKey_9, "9"},
      {ImGuiKey_Space, "Space"},   {ImGuiKey_Enter, "Return"},  {ImGuiKey_Tab, "Tab"},
      {ImGuiKey_Backspace, "Backspace"},
      {ImGuiKey_Delete, "Delete"}, {ImGuiKey_Insert, "Insert"}, {ImGuiKey_Home, "Home"},
      {ImGuiKey_End, "End"},       {ImGuiKey_PageUp, "PageUp"}, {ImGuiKey_PageDown, "PageDown"},
      {ImGuiKey_UpArrow, "Up"},    {ImGuiKey_DownArrow, "Down"},
      {ImGuiKey_LeftArrow, "Left"},{ImGuiKey_RightArrow, "Right"},
      {ImGuiKey_LeftShift, "LShift"},   {ImGuiKey_RightShift, "RShift"},
      {ImGuiKey_LeftCtrl, "LCtrl"},     {ImGuiKey_RightCtrl, "RCtrl"},
      {ImGuiKey_LeftAlt, "LAlt"},       {ImGuiKey_RightAlt, "RAlt"},
      {ImGuiKey_Comma, "Comma"},        {ImGuiKey_Period, "Period"},
      {ImGuiKey_Semicolon, "Semicolon"},{ImGuiKey_Slash, "Slash"},
      {ImGuiKey_Minus, "Minus"},        {ImGuiKey_Equal, "Plus"},
      {ImGuiKey_LeftBracket, "LBracket"}, {ImGuiKey_RightBracket, "RBracket"},
      {ImGuiKey_Apostrophe, "Quote"},   {ImGuiKey_GraveAccent, "Backtick"},
      {ImGuiKey_Keypad0, "Numpad0"},    {ImGuiKey_Keypad1, "Numpad1"},
      {ImGuiKey_Keypad2, "Numpad2"},    {ImGuiKey_Keypad3, "Numpad3"},
      {ImGuiKey_Keypad4, "Numpad4"},    {ImGuiKey_Keypad5, "Numpad5"},
      {ImGuiKey_Keypad6, "Numpad6"},    {ImGuiKey_Keypad7, "Numpad7"},
      {ImGuiKey_Keypad8, "Numpad8"},    {ImGuiKey_Keypad9, "Numpad9"},
      {ImGuiKey_F1, "F1"},         {ImGuiKey_F2, "F2"},         {ImGuiKey_F5, "F5"},
      {ImGuiKey_F6, "F6"},         {ImGuiKey_F8, "F8"},         {ImGuiKey_F9, "F9"},
      {ImGuiKey_F11, "F11"},       {ImGuiKey_F12, "F12"},
  };

  for (const auto& entry : kMap) {
    if (ImGui::IsKeyPressed(entry.key, false)) {
      return entry.name;
    }
  }
  return {};
}

enum class LogSeverity : uint8_t { kInfo, kWarn, kError, kStub, kHeader };

struct LogLine {
  std::string text;
  LogSeverity severity = LogSeverity::kInfo;
};

bool ParseSessionTotalsLine(const std::string& line, size_t& out_err, size_t& out_warn,
                            size_t& out_stub) {
  const size_t pos = line.find("Totals: errors=");
  if (pos == std::string::npos) {
    return false;
  }
  unsigned long long e = 0, w = 0, s = 0;
  if (std::sscanf(line.c_str() + pos, "Totals: errors=%llu | warnings=%llu | stubs=%llu", &e, &w,
                  &s) == 3) {
    out_err = static_cast<size_t>(e);
    out_warn = static_cast<size_t>(w);
    out_stub = static_cast<size_t>(s);
    return true;
  }
  return false;
}

bool TryExtractRexLogLevel(const std::string& line, char& level_out) {
  // ReXGlue format: "YYYY-MM-DD HH:MM:SS.mmm <L> <category> ..."
  if (line.size() >= 26 && line[4] == '-' && line[7] == '-' && line[10] == ' ' &&
      line[13] == ':' && line[16] == ':' && line[23] == ' ' && line[25] == ' ') {
    level_out = line[24];
    return true;
  }
  return false;
}

LogSeverity ClassifyLogLine(const std::string& line) {
  if (line.find("====") != std::string::npos || line.find("Totals: errors=") != std::string::npos) {
    return LogSeverity::kHeader;
  }

  // Never misclassify XEX import patching lines (e.g. WSAGetLastError, XamShowDirtyDiscErrorUI)
  if (line.find("Patched function import") != std::string::npos ||
      line.find("Patched variable import") != std::string::npos ||
      line.find("GetProcAddressByOrdinal") != std::string::npos) {
    return LogSeverity::kInfo;
  }

  char lvl = 0;
  if (TryExtractRexLogLevel(line, lvl)) {
    if (line.find("[STUB]") != std::string::npos) {
      return LogSeverity::kStub;
    }
    if (lvl == 'C' || lvl == 'E') {
      return LogSeverity::kError;
    }
    if (lvl == 'W') {
      if (ContainsCI(line, "stub") || ContainsCI(line, "unimplemented")) {
        return LogSeverity::kStub;
      }
      return LogSeverity::kWarn;
    }
    if (lvl == 'I') {
      if (line.find("[DIAG]") != std::string::npos || line.find("[CRASH]") != std::string::npos ||
          ContainsCI(line, "terminated abnormally")) {
        return LogSeverity::kError;
      }
      if (line.find("[WARN]") != std::string::npos) {
        return LogSeverity::kWarn;
      }
      if (line.find("[SHADER]") != std::string::npos || line.find("[IO]") != std::string::npos) {
        return LogSeverity::kError;
      }
    }
    return LogSeverity::kInfo;
  }

  if (ContainsCI(line, "[CRASH]") || ContainsCI(line, "FATAL") || ContainsCI(line, "BUG_CHECK")) {
    return LogSeverity::kError;
  }
  return LogSeverity::kInfo;
}

struct ControlRowSpec {
  const char* label;
  std::string cosmic::ControlConfig::*member;
};

constexpr ControlRowSpec kControlRows[] = {
    {"A (Pular / Confirmar)", &cosmic::ControlConfig::key_a},
    {"B (Esquivar / Voltar)", &cosmic::ControlConfig::key_b},
    {"X (Ataque Leve)", &cosmic::ControlConfig::key_x},
    {"Y (Ataque Pesado)", &cosmic::ControlConfig::key_y},
    {"LB (Ombro Esquerdo / Ultimatrix)", &cosmic::ControlConfig::key_lb},
    {"RB (Ombro Direito)", &cosmic::ControlConfig::key_rb},
    {"LT (Gatilho Esquerdo)", &cosmic::ControlConfig::key_lt},
    {"RT (Gatilho Direito)", &cosmic::ControlConfig::key_rt},
    {"Start (Pausar / Menu)", &cosmic::ControlConfig::key_start},
    {"Select / Back", &cosmic::ControlConfig::key_back},
    {"Analogico Esq - Cima", &cosmic::ControlConfig::key_ls_up},
    {"Analogico Esq - Baixo", &cosmic::ControlConfig::key_ls_down},
    {"Analogico Esq - Esquerda", &cosmic::ControlConfig::key_ls_left},
    {"Analogico Esq - Direita", &cosmic::ControlConfig::key_ls_right},
    {"Analogico Esq - Clique (L3)", &cosmic::ControlConfig::key_ls_press},
    {"Analogico Dir - Cima", &cosmic::ControlConfig::key_rs_up},
    {"Analogico Dir - Baixo", &cosmic::ControlConfig::key_rs_down},
    {"Analogico Dir - Esquerda", &cosmic::ControlConfig::key_rs_left},
    {"Analogico Dir - Direita", &cosmic::ControlConfig::key_rs_right},
    {"Analogico Dir - Clique (R3)", &cosmic::ControlConfig::key_rs_press},
    {"D-Pad - Cima", &cosmic::ControlConfig::key_dpad_up},
    {"D-Pad - Baixo", &cosmic::ControlConfig::key_dpad_down},
    {"D-Pad - Esquerda", &cosmic::ControlConfig::key_dpad_left},
    {"D-Pad - Direita", &cosmic::ControlConfig::key_dpad_right},
};

struct LauncherState {
  std::filesystem::path exe_dir;
  std::filesystem::path config_path;
  std::filesystem::path logs_dir;
  std::filesystem::path latest_log_path;
  std::filesystem::path mods_dir;
  std::filesystem::path backups_dir;
  std::filesystem::path game_exe_path;

  cosmic::AppConfig config;
  std::array<char, 512> game_root_buf{};
  std::array<char, 512> saves_dir_buf{};

  std::vector<DetectedGpu> detected_gpus;
  std::string host_summary;
  std::string toast_msg;
  bool toast_is_error = false;
  double toast_until = 0.0;

  std::vector<cosmic::ModInfo> discovered_mods;

  int capturing_bind_idx = -1;
  bool capture_armed = false;

  HANDLE game_process = nullptr;
  DWORD game_pid = 0;
  bool game_running = false;
  bool show_crash_banner = false;
  DWORD last_exit_code = 0;
  int active_tab_request = -1;  // 0=Config, 1=Controls, 2=Mods, 3=Logs

  std::vector<LogLine> log_lines;
  size_t count_errors = 0;
  size_t count_warns = 0;
  size_t count_stubs = 0;
  int log_filter = 0;
  std::array<char, 128> log_search{};
  bool log_autoscroll = true;
  std::vector<std::string> log_files;

  void SyncBuffersFromConfig() {
    std::snprintf(game_root_buf.data(), game_root_buf.size(), "%s", config.game_root.c_str());
    std::snprintf(saves_dir_buf.data(), saves_dir_buf.size(), "%s", config.saves_dir.c_str());
  }

  void SyncConfigFromBuffers() {
    config.game_root = std::string(game_root_buf.data());
    config.saves_dir = std::string(saves_dir_buf.data());
    cosmic::NormalizeConfig(config);
    SyncBuffersFromConfig();
  }

  void SetToast(const std::string& msg, bool is_error, double now_sec) {
    toast_msg = msg;
    toast_is_error = is_error;
    toast_until = now_sec + 5.5;
  }

  void RefreshMods() {
    mods_dir = cosmic::ResolvePathRelativeTo(exe_dir, config.mods_dir);
    discovered_mods = cosmic::ScanModsDirectory(mods_dir);
  }

  bool IsModEnabled(const std::string& folder_name) const {
    return std::find(config.enabled_mods.begin(), config.enabled_mods.end(), folder_name) !=
           config.enabled_mods.end();
  }

  void SetModEnabled(const std::string& folder_name, bool enable) {
    auto it = std::find(config.enabled_mods.begin(), config.enabled_mods.end(), folder_name);
    if (enable && it == config.enabled_mods.end()) {
      config.enabled_mods.push_back(folder_name);
    } else if (!enable && it != config.enabled_mods.end()) {
      config.enabled_mods.erase(it);
    }
  }

  void MoveEnabledMod(size_t idx, int delta) {
    if (config.enabled_mods.empty()) {
      return;
    }
    const int target = static_cast<int>(idx) + delta;
    if (target < 0 || target >= static_cast<int>(config.enabled_mods.size())) {
      return;
    }
    std::swap(config.enabled_mods[idx], config.enabled_mods[static_cast<size_t>(target)]);
  }

  void RefreshLogs() {
    log_lines.clear();
    log_files.clear();
    count_errors = 0;
    count_warns = 0;
    count_stubs = 0;

    std::error_code ec;
    if (std::filesystem::exists(logs_dir, ec)) {
      for (const auto& entry : std::filesystem::directory_iterator(logs_dir, ec)) {
        if (entry.is_regular_file() && entry.path().extension() == ".log") {
          log_files.push_back(cosmic::PathToUtf8(entry.path().filename()));
        }
      }
      std::sort(log_files.begin(), log_files.end(), std::greater<std::string>());
    }

    std::ifstream in(latest_log_path, std::ios::binary);
    if (!in.is_open()) {
      return;
    }
    bool has_summary_totals = false;
    size_t summary_errors = 0;
    size_t summary_warns = 0;
    size_t summary_stubs = 0;
    std::string line;
    while (std::getline(in, line)) {
      if (!line.empty() && line.back() == '\r') {
        line.pop_back();
      }
      size_t se = 0, sw = 0, ss = 0;
      if (ParseSessionTotalsLine(line, se, sw, ss)) {
        has_summary_totals = true;
        summary_errors = se;
        summary_warns = sw;
        summary_stubs = ss;
      }
      LogLine item;
      item.severity = ClassifyLogLine(line);
      item.text = std::move(line);
      if (item.severity == LogSeverity::kError) {
        ++count_errors;
      } else if (item.severity == LogSeverity::kWarn) {
        ++count_warns;
      } else if (item.severity == LogSeverity::kStub) {
        ++count_stubs;
      }
      log_lines.push_back(std::move(item));
    }
    if (has_summary_totals) {
      count_errors = summary_errors;
      count_warns = summary_warns;
      count_stubs = summary_stubs;
    }
  }

  std::string BuildDiagnosticReport() const {
    std::ostringstream ss;
    ss << "### Ben 10 Ultimate Alien: Cosmic Destruction — Relatorio de Diagnostico\n";
    ss << "- **Launcher Build:** v" << COSMIC_BUILD_VERSION << " (commit `"
       << COSMIC_GIT_COMMIT << "`)\n";
    ss << "- **Title ID:** `445007F7`\n";
    ss << "- **Host:** " << host_summary << "\n";
    if (!detected_gpus.empty()) {
      ss << "- **GPUs DXGI detectadas:** ";
      for (size_t i = 0; i < detected_gpus.size(); ++i) {
        const auto& g = detected_gpus[i];
        if (i > 0) {
          ss << "; ";
        }
        ss << g.name << " (" << g.vram_mb << " MB, DXGI #" << g.dxgi_index << ")";
      }
      ss << "\n";
    }
    ss << "- **Config:** driver=`" << config.gpu_driver << "` fast_gpu=`"
       << (config.fast_gpu_mode ? "true" : "false") << "` resolution=`" << config.resolution
       << "` scale=`" << config.resolution_scale << "x` mode=`" << config.window_mode
       << "` vsync=`" << (config.vsync ? "true" : "false") << "` unlock_fps=`"
       << (config.unlock_fps ? "true" : "false") << "` gpu_adapter=`" << config.gpu_adapter
       << "` skip_intro=`" << (config.skip_intro ? "true" : "false") << "` overlay=`"
       << (config.show_overlay ? config.overlay_position : "off") << "` mods=`"
       << config.enabled_mods.size() << "` log_level=`" << config.log_level << "`\n";
    if (show_crash_banner) {
      ss << "- **Ultimo Exit Code:** `" << last_exit_code << "` (`0x" << std::hex << std::uppercase
         << last_exit_code << std::dec << "` — " << DescribeExitCode(last_exit_code) << ")\n";
    }
    ss << "- **Contadores (`latest.log`):** linhas=" << log_lines.size()
       << " | errors=" << count_errors << " | warnings=" << count_warns
       << " | stubs=" << count_stubs << "\n\n";

    ss << "#### Ultimos Erros / Stubs Detectados\n```text\n";
    size_t notable_written = 0;
    for (auto it = log_lines.rbegin(); it != log_lines.rend() && notable_written < 25; ++it) {
      if (it->severity == LogSeverity::kError || it->severity == LogSeverity::kStub) {
        ss << it->text << "\n";
        ++notable_written;
      }
    }
    if (notable_written == 0) {
      ss << "(nenhum erro ou stub encontrado em latest.log)\n";
    }
    ss << "```\n\n";

    ss << "#### Ultimas 40 Linhas de `logs/latest.log`\n```text\n";
    const size_t start = log_lines.size() > 40 ? log_lines.size() - 40 : 0;
    for (size_t i = start; i < log_lines.size(); ++i) {
      ss << log_lines[i].text << "\n";
    }
    if (log_lines.empty()) {
      ss << "(logs/latest.log vazio ou inexistente)\n";
    }
    ss << "```\n";
    return ss.str();
  }
};

void ApplyOmnitrixTheme() {
  ImGuiStyle& style = ImGui::GetStyle();
  ImGui::StyleColorsDark(&style);

  style.WindowRounding = 0.0f;
  style.ChildRounding = 8.0f;
  style.FrameRounding = 6.0f;
  style.PopupRounding = 6.0f;
  style.ScrollbarRounding = 6.0f;
  style.GrabRounding = 6.0f;
  style.TabRounding = 6.0f;

  style.WindowPadding = ImVec2(18.0f, 14.0f);
  style.FramePadding = ImVec2(10.0f, 7.0f);
  style.ItemSpacing = ImVec2(10.0f, 9.0f);
  style.ChildBorderSize = 1.0f;
  style.FrameBorderSize = 1.0f;

  // Ben 10 Ultimate Alien: Cosmic Destruction dark carbon + vibrant Omnitrix green identity
  ImVec4* c = style.Colors;
  c[ImGuiCol_WindowBg] = ImVec4(0.05f, 0.07f, 0.06f, 1.00f);
  c[ImGuiCol_ChildBg] = ImVec4(0.08f, 0.11f, 0.09f, 1.00f);
  c[ImGuiCol_PopupBg] = ImVec4(0.09f, 0.13f, 0.10f, 0.98f);
  c[ImGuiCol_Border] = ImVec4(0.16f, 0.34f, 0.21f, 0.78f);
  c[ImGuiCol_FrameBg] = ImVec4(0.11f, 0.16f, 0.13f, 1.00f);
  c[ImGuiCol_FrameBgHovered] = ImVec4(0.14f, 0.22f, 0.17f, 1.00f);
  c[ImGuiCol_FrameBgActive] = ImVec4(0.17f, 0.27f, 0.20f, 1.00f);

  c[ImGuiCol_CheckMark] = ImVec4(0.24f, 0.95f, 0.42f, 1.00f);
  c[ImGuiCol_SliderGrab] = ImVec4(0.18f, 0.84f, 0.36f, 1.00f);
  c[ImGuiCol_SliderGrabActive] = ImVec4(0.28f, 0.98f, 0.46f, 1.00f);
  c[ImGuiCol_Button] = ImVec4(0.12f, 0.20f, 0.15f, 1.00f);
  c[ImGuiCol_ButtonHovered] = ImVec4(0.16f, 0.29f, 0.20f, 1.00f);
  c[ImGuiCol_ButtonActive] = ImVec4(0.14f, 0.62f, 0.27f, 1.00f);
  c[ImGuiCol_Header] = ImVec4(0.12f, 0.48f, 0.22f, 0.75f);
  c[ImGuiCol_HeaderHovered] = ImVec4(0.16f, 0.66f, 0.30f, 0.88f);
  c[ImGuiCol_HeaderActive] = ImVec4(0.20f, 0.80f, 0.36f, 1.00f);

  c[ImGuiCol_Tab] = ImVec4(0.09f, 0.15f, 0.11f, 1.00f);
  c[ImGuiCol_TabHovered] = ImVec4(0.16f, 0.58f, 0.28f, 0.92f);
  c[ImGuiCol_TabSelected] = ImVec4(0.13f, 0.52f, 0.24f, 1.00f);
  c[ImGuiCol_Text] = ImVec4(0.93f, 0.97f, 0.94f, 1.00f);
  c[ImGuiCol_TextDisabled] = ImVec4(0.55f, 0.64f, 0.58f, 1.00f);
}

bool LaunchGame(LauncherState& state, HWND hwnd, double now_sec) {
  state.SyncConfigFromBuffers();

  std::string err;
  if (!cosmic::SaveAppConfig(state.config_path, state.config, err)) {
    state.SetToast("Erro ao salvar config.json: " + err, true, now_sec);
    return false;
  }

  std::error_code ec;
  const std::filesystem::path resolved_game_root =
      cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
  const std::filesystem::path xex_path = resolved_game_root / "default.xex";
  if (!std::filesystem::exists(xex_path, ec)) {
    state.SetToast("default.xex nao encontrado em: " + cosmic::PathToUtf8(resolved_game_root),
                   true, now_sec);
    return false;
  }
  if (!std::filesystem::exists(state.game_exe_path, ec)) {
    state.SetToast("cosmic_recomp.exe nao encontrado na pasta do launcher!", true, now_sec);
    return false;
  }

  std::filesystem::create_directories(
      cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.saves_dir), ec);
  std::filesystem::create_directories(state.logs_dir, ec);
  std::filesystem::create_directories(state.mods_dir, ec);

  std::wstring cmdline = L"\"" + state.game_exe_path.native() + L"\"";
  STARTUPINFOW si{};
  si.cb = sizeof(si);
  PROCESS_INFORMATION pi{};

  if (!CreateProcessW(state.game_exe_path.c_str(), cmdline.data(), nullptr, nullptr, FALSE, 0,
                      nullptr, state.exe_dir.c_str(), &si, &pi)) {
    DWORD win_err = GetLastError();
    state.SetToast(std::format("Falha ao iniciar cosmic_recomp.exe (Win32 erro {})", win_err),
                   true, now_sec);
    return false;
  }

  CloseHandle(pi.hThread);
  state.game_process = pi.hProcess;
  state.game_pid = pi.dwProcessId;
  state.game_running = true;
  state.show_crash_banner = false;
  state.last_exit_code = 0;

  ShowWindow(hwnd, SW_MINIMIZE);
  return true;
}

void PollGameProcess(LauncherState& state, HWND hwnd, double now_sec) {
  if (!state.game_running || !state.game_process) {
    return;
  }
  DWORD wait_res = WaitForSingleObject(state.game_process, 0);
  if (wait_res == WAIT_OBJECT_0) {
    DWORD exit_code = 0;
    GetExitCodeProcess(state.game_process, &exit_code);
    CloseHandle(state.game_process);
    state.game_process = nullptr;
    state.game_pid = 0;
    state.game_running = false;
    state.last_exit_code = exit_code;

    state.RefreshLogs();

    ShowWindow(hwnd, SW_RESTORE);
    SetForegroundWindow(hwnd);

    if (exit_code != 0) {
      state.show_crash_banner = true;
      state.active_tab_request = 3;
      state.SetToast(std::format("O jogo encerrou com erro (codigo {} / 0x{:08X})", exit_code,
                                 exit_code),
                     true, now_sec);
    } else {
      state.show_crash_banner = false;
      state.SetToast("Sessao encerrada normalmente.", false, now_sec);
    }
  }
}

}  // namespace

int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE, PWSTR, int) {
  SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
  CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);

  WNDCLASSEXW wc{};
  wc.cbSize = sizeof(wc);
  wc.style = CS_CLASSDC;
  wc.lpfnWndProc = WndProc;
  wc.hInstance = hInstance;
  wc.lpszClassName = L"Ben10CosmicLauncherClass";
  wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
  RegisterClassExW(&wc);

  const int init_w = 1020;
  const int init_h = 780;
  const int screen_w = GetSystemMetrics(SM_CXSCREEN);
  const int screen_h = GetSystemMetrics(SM_CYSCREEN);
  const int pos_x = std::max(30, (screen_w - init_w) / 2);
  const int pos_y = std::max(30, (screen_h - init_h) / 2);

  HWND hwnd = CreateWindowExW(0, wc.lpszClassName, L"Ben 10 Ultimate Alien: Cosmic Destruction | Native PC Launcher",
                              WS_OVERLAPPEDWINDOW, pos_x, pos_y, init_w, init_h, nullptr, nullptr,
                              wc.hInstance, nullptr);

  if (!hwnd) {
    CoUninitialize();
    return 1;
  }

  BOOL dark_mode = TRUE;
  DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark_mode,
                        sizeof(dark_mode));

  HICON icon_big = omnitrix_ui::CreateOmnitrixWindowIcon(omnitrix_ui::OmnitrixEra::kUltimatrix, 48);
  HICON icon_small =
      omnitrix_ui::CreateOmnitrixWindowIcon(omnitrix_ui::OmnitrixEra::kUltimatrix, 16);
  if (icon_big) {
    SendMessageW(hwnd, WM_SETICON, ICON_BIG, reinterpret_cast<LPARAM>(icon_big));
  }
  if (icon_small) {
    SendMessageW(hwnd, WM_SETICON, ICON_SMALL, reinterpret_cast<LPARAM>(icon_small));
  }

  if (!CreateDeviceD3D(hwnd)) {
    CleanupDeviceD3D();
    DestroyWindow(hwnd);
    UnregisterClassW(wc.lpszClassName, wc.hInstance);
    CoUninitialize();
    return 1;
  }

  ShowWindow(hwnd, SW_SHOWDEFAULT);
  UpdateWindow(hwnd);

  IMGUI_CHECKVERSION();
  ImGui::CreateContext();
  ImGuiIO& io = ImGui::GetIO();
  io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;
  io.IniFilename = nullptr;

  ApplyOmnitrixTheme();

  ImFont* ui_font = nullptr;
  ImFont* title_font = nullptr;
  ImFont* mono_font = nullptr;
  const ImWchar* latin_ranges = io.Fonts->GetGlyphRangesDefault();

  std::error_code fs_ec;
  if (std::filesystem::exists("C:\\Windows\\Fonts\\segoeui.ttf", fs_ec)) {
    ui_font = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\segoeui.ttf", 18.0f, nullptr,
                                           latin_ranges);
  }
  if (std::filesystem::exists("C:\\Windows\\Fonts\\segoeuib.ttf", fs_ec)) {
    title_font = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\segoeuib.ttf", 24.0f, nullptr,
                                              latin_ranges);
  }
  if (std::filesystem::exists("C:\\Windows\\Fonts\\consola.ttf", fs_ec)) {
    mono_font = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\consola.ttf", 15.0f, nullptr,
                                             latin_ranges);
  }
  if (!ui_font) {
    io.Fonts->AddFontDefault();
  }

  ImGui_ImplWin32_Init(hwnd);
  ImGui_ImplDX11_Init(g_pd3dDevice, g_pd3dDeviceContext);

  LauncherState state;
  state.exe_dir = cosmic::GetExecutableDir();
  state.config_path = state.exe_dir / "config.json";
  state.logs_dir = state.exe_dir / "logs";
  state.latest_log_path = state.logs_dir / "latest.log";
  state.backups_dir = state.exe_dir / "saves_backup";
  state.game_exe_path = state.exe_dir / "cosmic_recomp.exe";
  state.detected_gpus = EnumerateHardwareGpus();
  state.host_summary = QueryHostSummary(state.detected_gpus);

  std::string load_err;
  if (!cosmic::LoadAppConfig(state.config_path, state.config, load_err)) {
    cosmic::NormalizeConfig(state.config);
    if (!std::filesystem::exists(state.config_path, fs_ec)) {
      std::string save_err;
      (void)cosmic::SaveAppConfig(state.config_path, state.config, save_err);
    }
  }
  state.SyncBuffersFromConfig();
  state.RefreshMods();
  state.RefreshLogs();
  auto update_state = std::make_shared<launcher_updater::UpdateState>();
  launcher_updater::StartAsyncUpdateCheck("Data-Storage-Cloud-Dev/Ben-10-Ultimate-Alien-Cosmic-Destruction-NATIVE-PC-PORT", COSMIC_BUILD_VERSION, update_state);

  bool done = false;
  while (!done) {
    MSG msg;
    while (PeekMessageW(&msg, nullptr, 0U, 0U, PM_REMOVE)) {
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
      if (msg.message == WM_QUIT) {
        done = true;
      }
    }
    if (done) {
      break;
    }

    const double now_sec = ImGui::GetTime();
    PollGameProcess(state, hwnd, now_sec);

    if (IsIconic(hwnd)) {
      Sleep(100);
      continue;
    }

    if (g_ResizeWidth != 0 && g_ResizeHeight != 0) {
      CleanupRenderTarget();
      g_pSwapChain->ResizeBuffers(0, g_ResizeWidth, g_ResizeHeight, DXGI_FORMAT_UNKNOWN, 0);
      g_ResizeWidth = g_ResizeHeight = 0;
      CreateRenderTarget();
    }

    ImGui_ImplDX11_NewFrame();
    ImGui_ImplWin32_NewFrame();
    ImGui::NewFrame();

    if (state.capturing_bind_idx >= 0) {
      if (!state.capture_armed) {
        state.capture_armed = true;
      } else if (ImGui::IsKeyPressed(ImGuiKey_Escape, false)) {
        state.capturing_bind_idx = -1;
        state.capture_armed = false;
        state.SetToast("Captura cancelada.", false, now_sec);
      } else {
        std::string captured = CaptureNextRexKeyName();
        if (!captured.empty()) {
          const auto& spec = kControlRows[state.capturing_bind_idx];
          state.config.controls.*(spec.member) = captured;
          state.SetToast(std::format("'{}' mapeado para [{}]", spec.label, captured), false,
                         now_sec);
          state.capturing_bind_idx = -1;
          state.capture_armed = false;
        }
      }
    }

    const ImGuiViewport* viewport = ImGui::GetMainViewport();
    ImGui::SetNextWindowPos(viewport->Pos);
    ImGui::SetNextWindowSize(viewport->Size);
    constexpr ImGuiWindowFlags kRootFlags =
        ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoMove |
        ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoBringToFrontOnFocus |
        ImGuiWindowFlags_NoSavedSettings;

    ImGui::Begin("##CosmicLauncherRoot", nullptr, kRootFlags);

    const std::filesystem::path resolved_game_root =
        cosmic::ResolvePathRelativeTo(state.exe_dir, std::string(state.game_root_buf.data()));
    const std::filesystem::path xex_path = resolved_game_root / "default.xex";
    std::error_code check_ec;
    const bool has_xex = std::filesystem::exists(xex_path, check_ec) && !check_ec;
    const uint64_t xex_size = has_xex ? std::filesystem::file_size(xex_path, check_ec) : 0;
    const bool has_game_exe =
        std::filesystem::exists(state.game_exe_path, check_ec) && !check_ec;

    // ===================== HEADER BANNER =====================
    ImGui::BeginChild("##HeaderCard", ImVec2(0, 0),
                      ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
    {
      const ImVec2 header_origin = ImGui::GetCursorScreenPos();
      constexpr float kEmblemRadius = 24.0f;
      const ImVec2 emblem_center(header_origin.x + kEmblemRadius + 4.0f,
                                 header_origin.y + kEmblemRadius + 3.0f);
      omnitrix_ui::DrawOmnitrixEmblem(ImGui::GetWindowDrawList(), emblem_center, kEmblemRadius,
                                      omnitrix_ui::OmnitrixEra::kUltimatrix);
      ImGui::Dummy(ImVec2(kEmblemRadius * 2.0f + 14.0f, kEmblemRadius * 2.0f + 6.0f));
      ImGui::SameLine();
      ImGui::BeginGroup();
      if (title_font) {
        ImGui::PushFont(title_font);
      }
      ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                         "BEN 10 ULTIMATE ALIEN: COSMIC DESTRUCTION  |  NATIVE PC PORT");
      if (title_font) {
        ImGui::PopFont();
      }
      ImGui::SameLine();
      ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 4.0f);
      ImGui::TextDisabled("v%s (%s)  |  Title 445007F7", COSMIC_BUILD_VERSION,
                          COSMIC_GIT_COMMIT);

      if (has_xex) {
        ImGui::TextColored(ImVec4(0.24f, 0.92f, 0.45f, 1.00f),
                           "[OK] default.xex encontrado (%.2f MB)",
                           static_cast<double>(xex_size) / (1024.0 * 1024.0));
      } else {
        ImGui::TextColored(ImVec4(0.95f, 0.30f, 0.30f, 1.00f),
                           "[ERRO] default.xex nao encontrado em %s",
                           cosmic::PathToUtf8(resolved_game_root).c_str());
      }
      ImGui::SameLine();
      ImGui::TextDisabled(" | ");
      ImGui::SameLine();
      if (!has_game_exe) {
        ImGui::TextColored(ImVec4(0.95f, 0.30f, 0.30f, 1.00f),
                           "[ERRO] cosmic_recomp.exe ausente");
      } else if (state.game_running) {
        ImGui::TextColored(ImVec4(0.30f, 0.80f, 1.00f, 1.00f), "[EM EXECUCAO] PID %lu",
                           static_cast<unsigned long>(state.game_pid));
      } else {
        ImGui::TextColored(ImVec4(0.24f, 0.92f, 0.45f, 1.00f), "[PRONTO] cosmic_recomp.exe");
      }
      if (!state.config.enabled_mods.empty()) {
        ImGui::SameLine();
        ImGui::TextDisabled(" | ");
        ImGui::SameLine();
        ImGui::TextColored(ImVec4(0.42f, 0.85f, 1.00f, 1.00f), "[MODS] %zu ativo(s)",
                           state.config.enabled_mods.size());
      }
      ImGui::SameLine();
      ImGui::TextDisabled(" | ");
      ImGui::SameLine();
      if (ImGui::SmallButton(state.config.language == "pt" ? "[PT]" : "PT")) { state.config.language = "pt"; }
      ImGui::SameLine();
      if (ImGui::SmallButton(state.config.language == "en" ? "[EN]" : "EN")) { state.config.language = "en"; }
      ImGui::SameLine();
      if (ImGui::SmallButton(state.config.language == "es" ? "[ES]" : "ES")) { state.config.language = "es"; }
      ImGui::EndGroup();
    }
    ImGui::EndChild();

    if (update_state && update_state->has_update.load(std::memory_order_relaxed)) {
      std::string upd_tag, upd_url;
      {
        std::lock_guard<std::mutex> lk(update_state->mtx);
        upd_tag = update_state->latest_tag;
        upd_url = update_state->release_url;
      }
      ImGui::PushStyleColor(ImGuiCol_ChildBg, ImVec4(0.08f, 0.24f, 0.14f, 1.00f));
      ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.92f, 0.45f, 1.00f));
      ImGui::BeginChild("##UpdateBanner", ImVec2(0, 0),
                        ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
      ImGui::TextColored(ImVec4(0.35f, 1.00f, 0.55f, 1.00f), "%s %s",
                         launcher_i18n::Tr(state.config.language,
                                           "Nova atualizacao disponivel no GitHub:",
                                           "New release available on GitHub:",
                                           "Nueva actualizacion disponible en GitHub:"),
                         upd_tag.c_str());
      ImGui::SameLine();
      if (ImGui::SmallButton(launcher_i18n::Tr(state.config.language,
                                               "Baixar / Abrir Release",
                                               "Download / Open Release",
                                               "Descargar / Abrir Release"))) {
        ShellExecuteA(nullptr, "open", upd_url.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
      }
      ImGui::SameLine();
      if (ImGui::SmallButton("X##DismissUpd")) {
        update_state->has_update.store(false, std::memory_order_relaxed);
      }
      ImGui::EndChild();
      ImGui::PopStyleColor(2);
    }

    // ===================== CRASH ALERT BANNER =====================
    if (state.show_crash_banner) {
      ImGui::PushStyleColor(ImGuiCol_ChildBg, ImVec4(0.28f, 0.08f, 0.08f, 1.00f));
      ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.90f, 0.25f, 0.25f, 1.00f));
      ImGui::BeginChild("##CrashBanner", ImVec2(0, 0),
                        ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
      ImGui::TextColored(ImVec4(1.0f, 0.45f, 0.45f, 1.0f),
                         "ATENCAO: O jogo fechou com erro! Exit code: %lu (0x%08lX) - %s",
                         static_cast<unsigned long>(state.last_exit_code),
                         static_cast<unsigned long>(state.last_exit_code),
                         DescribeExitCode(state.last_exit_code).c_str());
      if (ImGui::Button("Copiar Diagnostico Completo")) {
        ImGui::SetClipboardText(state.BuildDiagnosticReport().c_str());
        state.SetToast("Resumo de diagnostico copiado para a area de transferencia!", false,
                       now_sec);
      }
      ImGui::SameLine();
      if (ImGui::Button("Abrir latest.log")) {
        OpenPathInExplorer(state.latest_log_path);
      }
      ImGui::SameLine();
      if (ImGui::Button("Dispensar")) {
        state.show_crash_banner = false;
      }
      ImGui::EndChild();
      ImGui::PopStyleColor(2);
    }

    const float footer_height = 68.0f;
    const float content_height =
        std::max(220.0f, ImGui::GetContentRegionAvail().y - footer_height);

    ImGui::BeginChild("##MainTabsArea", ImVec2(0, content_height), ImGuiChildFlags_None);
    if (ImGui::BeginTabBar("##LauncherTabs")) {
      ImGuiTabItemFlags tab0_flags =
          (state.active_tab_request == 0) ? ImGuiTabItemFlags_SetSelected : 0;
      ImGuiTabItemFlags tab1_flags =
          (state.active_tab_request == 1) ? ImGuiTabItemFlags_SetSelected : 0;
      ImGuiTabItemFlags tab2_flags =
          (state.active_tab_request == 2) ? ImGuiTabItemFlags_SetSelected : 0;
      ImGuiTabItemFlags tab3_flags =
          (state.active_tab_request == 3) ? ImGuiTabItemFlags_SetSelected : 0;
      state.active_tab_request = -1;

      // ==================== TAB 1: JOGAR & CONFIGURACOES ====================
      if (ImGui::BeginTabItem(launcher_i18n::Tr(state.config.language, "Jogar & Configuracoes", "Play & Settings", "Jugar y Configuracion"), nullptr, tab0_flags)) {
        ImGui::Spacing();

        ImGui::BeginChild("##PathsCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "Arquivos do Jogo & Saves");
        ImGui::Separator();

        ImGui::AlignTextToFramePadding();
        ImGui::Text("Pasta do Jogo (extracted/):");
        ImGui::SetNextItemWidth(ImGui::GetContentRegionAvail().x - 196.0f);
        ImGui::InputText("##GameRootInput", state.game_root_buf.data(), state.game_root_buf.size());
        ImGui::SameLine();
        if (ImGui::Button("Procurar...##Game", ImVec2(105, 0))) {
          std::filesystem::path chosen;
          if (BrowseForFolder(hwnd, L"Selecione a pasta extraida do jogo (com default.xex)",
                              resolved_game_root, chosen)) {
            std::string chosen_utf8 = cosmic::PathToUtf8(chosen);
            std::snprintf(state.game_root_buf.data(), state.game_root_buf.size(), "%s",
                          chosen_utf8.c_str());
          }
        }
        ImGui::SameLine();
        if (ImGui::Button("Abrir##Game", ImVec2(72, 0))) {
          OpenPathInExplorer(resolved_game_root);
        }

        ImGui::AlignTextToFramePadding();
        ImGui::Text("Pasta de Saves (saves/):");
        const std::filesystem::path resolved_saves_dir =
            cosmic::ResolvePathRelativeTo(state.exe_dir, std::string(state.saves_dir_buf.data()));
        ImGui::SetNextItemWidth(ImGui::GetContentRegionAvail().x - 368.0f);
        ImGui::InputText("##SavesDirInput", state.saves_dir_buf.data(), state.saves_dir_buf.size());
        ImGui::SameLine();
        if (ImGui::Button("Procurar...##Saves", ImVec2(105, 0))) {
          std::filesystem::path chosen;
          if (BrowseForFolder(hwnd, L"Selecione a pasta de saves", resolved_saves_dir, chosen)) {
            std::string chosen_utf8 = cosmic::PathToUtf8(chosen);
            std::snprintf(state.saves_dir_buf.data(), state.saves_dir_buf.size(), "%s",
                          chosen_utf8.c_str());
          }
        }
        ImGui::SameLine();
        if (ImGui::Button("Abrir##Saves", ImVec2(72, 0))) {
          OpenPathInExplorer(resolved_saves_dir);
        }
        ImGui::SameLine();
        ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.12f, 0.36f, 0.52f, 1.00f));
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.16f, 0.46f, 0.68f, 1.00f));
        if (ImGui::Button("Backup dos Saves", ImVec2(162, 0))) {
          std::filesystem::path zip_out;
          size_t count = 0;
          std::string zip_err;
          if (cosmic::BackupSavesToZip(resolved_saves_dir, state.backups_dir, zip_out, count,
                                          zip_err)) {
            state.SetToast(std::format("Backup criado: saves_backup/{} ({} arquivo(s))",
                                       cosmic::PathToUtf8(zip_out.filename()), count),
                           false, now_sec);
          } else {
            state.SetToast(zip_err, true, now_sec);
          }
        }
        ImGui::PopStyleColor(2);

        ImGui::Spacing();
        {
          static std::array<char, 64> prof_name_buf{"campanha"};
          static std::vector<std::string> save_profiles;
          static int prof_idx = 0;
          static bool prof_loaded = false;
          const auto profiles_dir = state.exe_dir / "saves_profiles";
          if (!prof_loaded) {
            save_profiles = launcher_saves::ListSaveProfiles(profiles_dir);
            prof_loaded = true;
          }
          ImGui::AlignTextToFramePadding();
          ImGui::TextUnformatted(launcher_i18n::Tr(state.config.language,
                                                   "Perfis de Save:",
                                                   "Save Profiles:",
                                                   "Perfiles de Save:"));
          ImGui::SameLine();
          ImGui::SetNextItemWidth(140.0f);
          ImGui::InputTextWithHint("##ProfName", "nome", prof_name_buf.data(),
                                   prof_name_buf.size());
          ImGui::SameLine();
          if (ImGui::Button(launcher_i18n::Tr(state.config.language,
                                              "Salvar Perfil",
                                              "Save Profile",
                                              "Guardar Perfil"))) {
            std::string perr;
            if (launcher_saves::SaveCurrentToProfile(resolved_saves_dir, profiles_dir,
                                                     prof_name_buf.data(), perr)) {
              save_profiles = launcher_saves::ListSaveProfiles(profiles_dir);
              state.SetToast("Perfil de save salvo!", false, now_sec);
            } else {
              state.SetToast(perr, true, now_sec);
            }
          }
          ImGui::SameLine();
          ImGui::SetNextItemWidth(150.0f);
          const char* p_prev =
              (!save_profiles.empty() && prof_idx < static_cast<int>(save_profiles.size()))
                  ? save_profiles[prof_idx].c_str()
                  : "(nenhum)";
          if (ImGui::BeginCombo("##ProfCombo", p_prev)) {
            save_profiles = launcher_saves::ListSaveProfiles(profiles_dir);
            for (int pi = 0; pi < static_cast<int>(save_profiles.size()); ++pi) {
              const bool sel = (pi == prof_idx);
              if (ImGui::Selectable(save_profiles[pi].c_str(), sel)) {
                prof_idx = pi;
              }
              if (sel) ImGui::SetItemDefaultFocus();
            }
            ImGui::EndCombo();
          }
          ImGui::SameLine();
          ImGui::BeginDisabled(save_profiles.empty() ||
                               prof_idx >= static_cast<int>(save_profiles.size()));
          if (ImGui::Button(launcher_i18n::Tr(state.config.language,
                                              "Carregar Perfil",
                                              "Load Profile",
                                              "Cargar Perfil"))) {
            std::string perr;
            if (launcher_saves::LoadProfileToSaves(resolved_saves_dir, profiles_dir,
                                                   save_profiles[prof_idx], perr)) {
              state.SetToast("Perfil carregado: " + save_profiles[prof_idx], false, now_sec);
            } else {
              state.SetToast(perr, true, now_sec);
            }
          }
          ImGui::EndDisabled();
        }
        ImGui::EndChild();

        ImGui::Spacing();

        ImGui::BeginChild("##VideoCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Video, Desempenho, Overlay e Qualidade de Vida");
        ImGui::Separator();

        ImGui::AlignTextToFramePadding();
        ImGui::Text("Presets Rapidos:");
        ImGui::SameLine();
        ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.13f, 0.48f, 0.24f, 1.00f));
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.17f, 0.62f, 0.30f, 1.00f));
        if (ImGui::Button("Desempenho (1080p + 1x)")) {
          state.config.resolution = "1080p";
          state.config.resolution_scale = 1;
          state.config.window_mode = "borderless";
          state.config.fullscreen = true;
          state.config.vsync = true;
          state.config.unlock_fps = false;
          state.config.fast_gpu_mode = true;
          state.config.log_level = "normal";
          state.SetToast("Preset 'Desempenho (1080p + 1x + VSync + Log Normal)' aplicado.", false,
                         now_sec);
        }
        ImGui::PopStyleColor(2);
        ImGui::SameLine();
        if (ImGui::Button("Qualidade (1080p + 2x)")) {
          state.config.resolution = "1080p";
          state.config.resolution_scale = 2;
          state.config.window_mode = "borderless";
          state.config.fullscreen = true;
          state.config.vsync = true;
          state.config.unlock_fps = false;
          state.config.fast_gpu_mode = true;
          state.config.log_level = "normal";
          state.SetToast("Preset 'Qualidade (1080p + 2x)' aplicado.", false, now_sec);
        }
        ImGui::SameLine();
        if (ImGui::Button("Ultra (1440p / 4K + 2x)")) {
          state.config.resolution = "4K";
          state.config.resolution_scale = 2;
          state.config.window_mode = "borderless";
          state.config.fullscreen = true;
          state.config.vsync = true;
          state.config.unlock_fps = false;
          state.config.fast_gpu_mode = true;
          state.config.log_level = "normal";
          state.SetToast("Preset 'Ultra (4K + 2x)' aplicado.", false, now_sec);
        }

        ImGui::Spacing();

        if (ImGui::BeginTable("##SettingsGrid", 2, ImGuiTableFlags_SizingStretchProp)) {
          ImGui::TableSetupColumn("Label", ImGuiTableColumnFlags_WidthFixed, 230.0f);
          ImGui::TableSetupColumn("Control", ImGuiTableColumnFlags_WidthStretch);

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Adaptador Grafico (GPU):");
          ImGui::TableSetColumnIndex(1);
          std::string gpu_preview = "Automatico (Priorizar GPU Dedicada)";
          if (state.config.gpu_adapter == -1 && !state.detected_gpus.empty()) {
            const auto& top = state.detected_gpus.front();
            gpu_preview = std::format("Automatico -> {} ({} MB)", top.name, top.vram_mb);
          } else if (state.config.gpu_adapter >= 0) {
            bool found = false;
            for (const auto& g : state.detected_gpus) {
              if (static_cast<int>(g.dxgi_index) == state.config.gpu_adapter) {
                gpu_preview =
                    std::format("{} ({} MB) [DXGI #{}]", g.name, g.vram_mb, g.dxgi_index);
                found = true;
                break;
              }
            }
            if (!found) {
              gpu_preview = std::format("DXGI Adapter #{}", state.config.gpu_adapter);
            }
          }
          ImGui::SetNextItemWidth(std::min(480.0f, ImGui::GetContentRegionAvail().x));
          if (ImGui::BeginCombo("##GpuAdapterCombo", gpu_preview.c_str())) {
            const bool auto_selected = (state.config.gpu_adapter == -1);
            std::string auto_label = "Automatico (Priorizar GPU Dedicada)";
            if (!state.detected_gpus.empty()) {
              const auto& top = state.detected_gpus.front();
              auto_label = std::format("Automatico -> {} ({} MB)", top.name, top.vram_mb);
            }
            if (ImGui::Selectable(auto_label.c_str(), auto_selected)) {
              state.config.gpu_adapter = -1;
            }
            if (auto_selected) {
              ImGui::SetItemDefaultFocus();
            }
            for (const auto& g : state.detected_gpus) {
              const bool is_sel = (state.config.gpu_adapter == static_cast<int>(g.dxgi_index));
              std::string label =
                  std::format("{} ({} MB VRAM) [DXGI #{}]", g.name, g.vram_mb, g.dxgi_index);
              if (ImGui::Selectable(label.c_str(), is_sel)) {
                state.config.gpu_adapter = static_cast<int>(g.dxgi_index);
              }
              if (is_sel) {
                ImGui::SetItemDefaultFocus();
              }
            }
            ImGui::EndCombo();
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Backend Grafico (API):");
          ImGui::TableSetColumnIndex(1);
          const char* drv_labels[] = {"Direct3D 12 (Padrao Windows)",
                                      "Vulkan (Recomendado p/ GTX / maior FPS)"};
          int drv_idx = (state.config.gpu_driver == "vulkan") ? 1 : 0;
          ImGui::SetNextItemWidth(300.0f);
          if (ImGui::Combo("##GpuDriverCombo", &drv_idx, drv_labels, 2)) {
            state.config.gpu_driver = (drv_idx == 1) ? "vulkan" : "d3d12";
          }
          ImGui::SameLine(0.0f, 14.0f);
          ImGui::Checkbox("Otimizar GPU (sem MemExport stall)", &state.config.fast_gpu_mode);

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Resolucao Alvo:");
          ImGui::TableSetColumnIndex(1);
          const char* res_labels[] = {"720p (1280x720)", "1080p (1920x1080)", "1440p (2560x1440)",
                                      "4K (3840x2160)"};
          const char* res_values[] = {"720p", "1080p", "1440p", "4K"};
          int res_idx = 1;
          for (int i = 0; i < 4; ++i) {
            if (state.config.resolution == res_values[i]) {
              res_idx = i;
              break;
            }
          }
          ImGui::SetNextItemWidth(260.0f);
          if (ImGui::Combo("##ResolutionCombo", &res_idx, res_labels, 4)) {
            state.config.resolution = res_values[res_idx];
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Escala Interna 3D:");
          ImGui::TableSetColumnIndex(1);
          const char* scale_labels[] = {"1x (720p Nativo + 4x MSAA - Mais Rapido)",
                                        "2x (1440p Nitido - Pesado em 4 GB VRAM)",
                                        "3x (4K Ultra)", "4x (Extremo)"};
          int scale_idx = std::clamp(state.config.resolution_scale - 1, 0, 3);
          ImGui::SetNextItemWidth(340.0f);
          if (ImGui::Combo("##ScaleCombo", &scale_idx, scale_labels, 4)) {
            state.config.resolution_scale = scale_idx + 1;
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Modo de Exibicao:");
          ImGui::TableSetColumnIndex(1);
          const char* wm_labels[] = {"Tela Cheia sem Bordas (Borderless)", "Janela (Windowed)",
                                     "Tela Cheia Exclusiva"};
          const char* wm_values[] = {"borderless", "windowed", "fullscreen"};
          int wm_idx = 0;
          for (int i = 0; i < 3; ++i) {
            if (state.config.window_mode == wm_values[i]) {
              wm_idx = i;
              break;
            }
          }
          ImGui::SetNextItemWidth(260.0f);
          if (ImGui::Combo("##WindowModeCombo", &wm_idx, wm_labels, 3)) {
            state.config.window_mode = wm_values[wm_idx];
            state.config.fullscreen = (wm_idx != 1);
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Sincronizacao / FPS:");
          ImGui::TableSetColumnIndex(1);
          ImGui::BeginDisabled(state.config.unlock_fps);
          ImGui::Checkbox("VSync 60 Hz (Recomendado - evita 1kHz VBlank na CPU)",
                          &state.config.vsync);
          ImGui::EndDisabled();
          ImGui::SameLine(0.0f, 18.0f);
          if (ImGui::Checkbox("Destravar FPS (Experimental)", &state.config.unlock_fps)) {
            if (state.config.unlock_fps) {
              state.config.vsync = false;
            }
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Inicializacao Rapida:");
          ImGui::TableSetColumnIndex(1);
          ImGui::Checkbox("Pular videos de logos iniciais (Cartoon Network, D3P, Havok, Namco, Papaya)",
                          &state.config.skip_intro);

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Overlay de Metricas:");
          ImGui::TableSetColumnIndex(1);
          ImGui::Checkbox("Exibir FPS / Frametime / GPU / RAM (atalho F10)",
                          &state.config.show_overlay);
          ImGui::SameLine(0.0f, 14.0f);
          const char* pos_labels[] = {"Superior Esquerdo", "Superior Direito"};
          int pos_idx = (state.config.overlay_position == "top_right") ? 1 : 0;
          ImGui::SetNextItemWidth(175.0f);
          if (ImGui::Combo("##OverlayPosCombo", &pos_idx, pos_labels, 2)) {
            state.config.overlay_position = (pos_idx == 1) ? "top_right" : "top_left";
          }

          ImGui::TableNextRow();
          ImGui::TableSetColumnIndex(0);
          ImGui::AlignTextToFramePadding();
          ImGui::Text("Nivel de Log:");
          ImGui::TableSetColumnIndex(1);
          const char* log_labels[] = {"Normal (Recomendado - Melhor FPS)",
                                      "Verbose (Debug completo - Reduz FPS)"};
          int log_idx = (state.config.log_level == "verbose") ? 1 : 0;
          ImGui::SetNextItemWidth(300.0f);
          if (ImGui::Combo("##LogLevelCombo", &log_idx, log_labels, 2)) {
            state.config.log_level = (log_idx == 1) ? "verbose" : "normal";
          }

          ImGui::EndTable();
        }

        if (state.config.resolution_scale >= 2 || state.config.unlock_fps ||
            state.config.log_level == "verbose") {
          ImGui::Spacing();
          ImGui::TextColored(
              ImVec4(0.98f, 0.78f, 0.28f, 1.00f),
              "Dica de FPS: para maior fluidez em GPUs de 4 GB (ex.: GTX 1650), use Escala 1x, "
              "VSync ON, Log Normal e teste o backend Vulkan.");
        }

        ImGui::Spacing();
        ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
        ImGui::TextWrapped("%s", state.host_summary.c_str());
        ImGui::PopStyleColor();
        ImGui::EndChild();

        ImGui::EndTabItem();
      }

      // ==================== TAB 2: CONTROLES ====================
      if (ImGui::BeginTabItem(launcher_i18n::Tr(state.config.language, "Controles", "Controls", "Controles"), nullptr, tab1_flags)) {
        ImGui::Spacing();

        ImGui::BeginChild("##ControlsTopCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Mapeamento de Teclado & Mouse (Controle Virtual Xbox 360)");
        ImGui::Separator();

        ImGui::Checkbox("Ativar Teclado e Mouse (M&K)", &state.config.controls.mnk_mode);
        ImGui::SameLine(0.0f, 20.0f);
        ImGui::Checkbox("Camera com o Mouse (Analogico Direito)",
                        &state.config.controls.mnk_mouse);
        ImGui::SameLine(0.0f, 20.0f);
        if (ImGui::Button("Restaurar Controles Padrao")) {
          state.config.controls = cosmic::ControlConfig{};
          state.capturing_bind_idx = -1;
          state.capture_armed = false;
          state.SetToast("Controles restaurados para o padrao.", false, now_sec);
        }

        ImGui::SetNextItemWidth(260.0f);
        ImGui::SliderInt("Sensibilidade do Mouse (%)", &state.config.controls.mnk_sensitivity_pct,
                         25, 300, "%d%%");
        ImGui::SameLine(0.0f, 16.0f);
        ImGui::TextDisabled("Controles Xbox / DualSense / USB tambem funcionam automaticamente.");
        ImGui::EndChild();

        ImGui::Spacing();

        ImGui::BeginChild("##ControlsTableArea", ImVec2(0, 0), ImGuiChildFlags_Borders);
        if (ImGui::BeginTable("##KeybindTable", 3,
                              ImGuiTableFlags_RowBg | ImGuiTableFlags_BordersInnerH |
                                  ImGuiTableFlags_SizingStretchProp)) {
          ImGui::TableSetupColumn("Botao Xbox 360", ImGuiTableColumnFlags_WidthFixed, 250.0f);
          ImGui::TableSetupColumn("Tecla / Mouse (separar alternativas por virgula)",
                                  ImGuiTableColumnFlags_WidthStretch);
          ImGui::TableSetupColumn("Capturar", ImGuiTableColumnFlags_WidthFixed, 210.0f);
          ImGui::TableHeadersRow();

          for (int i = 0; i < static_cast<int>(std::size(kControlRows)); ++i) {
            const auto& row = kControlRows[i];
            std::string& binding_ref = state.config.controls.*(row.member);

            ImGui::TableNextRow();
            ImGui::PushID(i);

            ImGui::TableSetColumnIndex(0);
            ImGui::AlignTextToFramePadding();
            ImGui::TextUnformatted(row.label);

            ImGui::TableSetColumnIndex(1);
            std::array<char, 96> key_buf{};
            std::snprintf(key_buf.data(), key_buf.size(), "%s", binding_ref.c_str());
            ImGui::SetNextItemWidth(-1.0f);
            if (ImGui::InputText("##BindInput", key_buf.data(), key_buf.size())) {
              binding_ref = std::string(key_buf.data());
            }

            ImGui::TableSetColumnIndex(2);
            const bool is_capturing = (state.capturing_bind_idx == i);
            if (is_capturing) {
              ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.14f, 0.68f, 0.30f, 1.00f));
              ImGui::Button("Pressione tecla/mouse...", ImVec2(-1.0f, 0));
              ImGui::PopStyleColor();
            } else {
              if (ImGui::Button("Remapear", ImVec2(110.0f, 0))) {
                state.capturing_bind_idx = i;
                state.capture_armed = false;
              }
              ImGui::SameLine();
              if (ImGui::Button("Limpar", ImVec2(80.0f, 0))) {
                binding_ref.clear();
              }
            }

            ImGui::PopID();
          }

          ImGui::EndTable();
        }
        ImGui::EndChild();

        ImGui::EndTabItem();
      }

      // ==================== TAB 3: MODS ====================
      if (ImGui::BeginTabItem("Mods", nullptr, tab2_flags)) {
        ImGui::Spacing();

        if (ImGui::Button("Atualizar Lista")) {
          state.RefreshMods();
          state.SetToast(std::format("{} mod(s) encontrado(s) em ./mods/.",
                                     state.discovered_mods.size()),
                         false, now_sec);
        }
        ImGui::SameLine();
        if (ImGui::Button("Abrir Pasta Mods")) {
          OpenPathInExplorer(state.mods_dir);
        }
        ImGui::SameLine();
        ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.13f, 0.50f, 0.24f, 1.00f));
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.17f, 0.64f, 0.32f, 1.00f));
        if (ImGui::Button("Criar Template de Mod")) {
          std::filesystem::path created;
          std::string mod_err;
          if (cosmic::CreateExampleModTemplate(state.mods_dir, created, mod_err)) {
            state.RefreshMods();
            state.SetToast("Template criado em: mods/" + cosmic::PathToUtf8(created.filename()),
                           false, now_sec);
          } else {
            state.SetToast(mod_err, true, now_sec);
          }
        }
        ImGui::PopStyleColor(2);
        ImGui::SameLine();
        if (ImGui::Button("Exportar Texturas (PNG)")) {
          state.SyncConfigFromBuffers();
          const auto game_root =
              cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
          const auto out_dir = state.exe_dir / "mods_workspace" / "exported_textures";
          size_t count = 0;
          std::string err;
          if (mod_devkit::ExportSampleTexturesToPng(game_root, out_dir, false, count, err)) {
            state.SetToast("Exportadas " + std::to_string(count) + " texturas PNG!", false,
                           now_sec);
            OpenPathInExplorer(out_dir);
          } else {
            state.SetToast("Erro ao exportar texturas: " + err, true, now_sec);
          }
        }
        ImGui::SameLine();
        if (ImGui::Button("Exportar Scripts (.ds)")) {
          state.SyncConfigFromBuffers();
          const auto game_root =
              cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
          const auto out_txt = state.exe_dir / "mods_workspace" / "globals_ds_map.txt";
          size_t count = 0;
          std::string err;
          if (mod_devkit::ExportGlobalsDsFunctionMap(game_root, out_txt, count, err)) {
            state.SetToast("Mapa de " + std::to_string(count) + " funcoes salvo!", false, now_sec);
            OpenPathInExplorer(out_txt.parent_path());
          } else {
            state.SetToast("Erro ao exportar scripts: " + err, true, now_sec);
          }
        }
        ImGui::SameLine();
        if (ImGui::Button("Inspecionar .xbx (Cross-Game)")) {
          state.SyncConfigFromBuffers();
          const auto game_root = cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
          const auto out_txt = state.exe_dir / "mods_workspace" / "xbx_crossgame_report.txt";
          size_t count = 0;
          std::string err;
          if (mod_devkit::ExportXbxCrossGameReport(game_root, out_txt, count, err)) {
            state.SetToast("Relatorio .xbx gerado (" + std::to_string(count) + " arquivos)!", false, now_sec);
            OpenPathInExplorer(out_txt.parent_path());
          } else {
            state.SetToast("Erro: " + err, true, now_sec);
          }
        }

        ImGui::SameLine();
        if (ImGui::Button("Exportar Audio (.fsb)")) {
          state.SyncConfigFromBuffers();
          const auto game_root = cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
          const auto out_txt = state.exe_dir / "mods_workspace" / "audio_fsb_catalog.txt";
          size_t count = 0;
          std::string err;
          if (mod_devkit::ExportAudioCatalog(game_root, out_txt, count, err)) {
            state.SetToast("Catalogo de " + std::to_string(count) + " bancos de audio (.fsb) salvo!", false, now_sec);
            OpenPathInExplorer(out_txt.parent_path());
          } else {
            state.SetToast("Erro audio: " + err, true, now_sec);
          }
        }
        ImGui::SameLine();
        if (ImGui::Button("Reempacotar Texturas")) {
          const auto ws = state.exe_dir / "mods_workspace" / "exported_textures";
          size_t count = 0;
          std::string err;
          if (mod_devkit::PackageTextureWorkspaceToMod(ws, state.mods_dir, count, err)) {
            state.RefreshMods();
            state.SetToast("Mod custom_textures_pack criado (" + std::to_string(count) + " arquivos)!", false, now_sec);
          } else {
            state.SetToast(err, true, now_sec);
          }
        }

        ImGui::Spacing();
        ImGui::BeginChild("##VaAlienImporterCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Importador Cross-Game de Aliens (Vilgax Attacks -> Cosmic Destruction)");
        ImGui::Separator();
        {
          static std::array<char, 512> va_extracted_buf{};
          static bool va_path_init = false;
          static int selected_va_alien = 0;
          static int selected_cd_slot = 0;
          static bool import_va_skel = false;
          static bool import_va_anims = false;

          if (!va_path_init) {
            va_path_init = true;
            // Auto-detect sibling Vilgax Attacks extracted/ folder if available
            const auto candidate = state.exe_dir.parent_path() /
                                   "Ben 10 - Alien Force - Vilgax Attacks" / "extracted";
            std::error_code ec;
            if (std::filesystem::exists(candidate / "l_bell" / "l_bell_d.xbx", ec)) {
              const auto s = cosmic::PathToUtf8(candidate);
              std::snprintf(va_extracted_buf.data(), va_extracted_buf.size(), "%s", s.c_str());
            }
          }

          ImGui::TextDisabled("Pasta extracted/ do Vilgax Attacks (100%% local, nao altera arquivos originais):");
          ImGui::SetNextItemWidth(std::max(260.0f, ImGui::GetContentRegionAvail().x - 110.0f));
          ImGui::InputTextWithHint("##VaExtractedPath",
                                   "C:\\...\\Ben 10 - Alien Force - Vilgax Attacks\\extracted",
                                   va_extracted_buf.data(), va_extracted_buf.size());
          ImGui::SameLine();
          if (ImGui::Button("Procurar...##VaDir")) {
            std::filesystem::path picked;
            if (BrowseForFolder(hwnd, L"Selecione a pasta extracted/ do Vilgax Attacks",
                                state.exe_dir.parent_path(), picked)) {
              const auto s = cosmic::PathToUtf8(picked);
              std::snprintf(va_extracted_buf.data(), va_extracted_buf.size(), "%s", s.c_str());
            }
          }

          const auto& va_catalog = cosmic::GetVaAlienCatalog();
          const auto& cd_slots = cosmic::GetCdSlotCatalog();

          ImGui::SetNextItemWidth(175.0f);
          if (ImGui::BeginCombo("Alien (VA)##VaAlien", va_catalog[selected_va_alien].display_name)) {
            for (int ai = 0; ai < static_cast<int>(va_catalog.size()); ++ai) {
              const bool sel = (ai == selected_va_alien);
              if (ImGui::Selectable(va_catalog[ai].display_name, sel)) {
                selected_va_alien = ai;
                // Auto-select recommended CD slot
                for (int si = 0; si < static_cast<int>(cd_slots.size()); ++si) {
                  if (std::strcmp(cd_slots[si].filename, va_catalog[ai].default_cd_slot) == 0) {
                    selected_cd_slot = si;
                    break;
                  }
                }
              }
              if (sel) ImGui::SetItemDefaultFocus();
            }
            ImGui::EndCombo();
          }
          ImGui::SameLine();
          ImGui::SetNextItemWidth(195.0f);
          if (ImGui::BeginCombo("Slot Alvo (CD)##CdSlot", cd_slots[selected_cd_slot].display_name)) {
            for (int si = 0; si < static_cast<int>(cd_slots.size()); ++si) {
              const bool sel = (si == selected_cd_slot);
              if (ImGui::Selectable(cd_slots[si].display_name, sel)) {
                selected_cd_slot = si;
              }
              if (sel) ImGui::SetItemDefaultFocus();
            }
            ImGui::EndCombo();
          }
          ImGui::SameLine();
          ImGui::Checkbox("Esqueleto VA", &import_va_skel);
          ImGui::SameLine();
          ImGui::Checkbox("Animacoes VA", &import_va_anims);

          if (ImGui::Button("Importar Alien Selecionado")) {
            state.SyncConfigFromBuffers();
            const auto cd_root = cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
            const auto va_root = std::filesystem::path(va_extracted_buf.data());
            const auto r = cosmic::ImportVaAlienToCdMod(
                va_root, cd_root, state.mods_dir,
                va_catalog[selected_va_alien], cd_slots[selected_cd_slot], import_va_skel,
                import_va_anims);
            if (r.ok) {
              const std::string mod_folder =
                  "va_" + std::string(va_catalog[selected_va_alien].id);
              state.RefreshMods();
              if (!state.IsModEnabled(mod_folder)) {
                state.config.enabled_mods.insert(state.config.enabled_mods.begin(), mod_folder);
              }
              std::string save_err;
              cosmic::SaveAppConfig(state.config_path, state.config, save_err);
              state.SetToast(r.message + " (ativado automaticamente -> slot " +
                                 cd_slots[selected_cd_slot].display_name + ")",
                             false, now_sec);
            } else {
              state.SetToast(r.message, true, now_sec);
            }
          }
          ImGui::SameLine();
          ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.13f, 0.50f, 0.24f, 1.00f));
          ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.17f, 0.64f, 0.32f, 1.00f));
          if (ImGui::Button("Importar Todos os 5 Aliens (VA)")) {
            state.SyncConfigFromBuffers();
            const auto cd_root = cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
            const auto va_root = std::filesystem::path(va_extracted_buf.data());
            int ok_cnt = 0;
            std::string last_err;
            std::vector<std::string> imported_folders;
            std::string slot_summary;
            for (const auto& al : va_catalog) {
              const cosmic::CdSlotDef* tgt = &cd_slots[0];
              for (const auto& sl : cd_slots) {
                if (std::strcmp(sl.filename, al.default_cd_slot) == 0) {
                  tgt = &sl;
                  break;
                }
              }
              const auto r = cosmic::ImportVaAlienToCdMod(va_root, cd_root, state.mods_dir,
                                                          al, *tgt, import_va_skel, import_va_anims);
              if (r.ok) {
                ++ok_cnt;
                imported_folders.push_back("va_" + std::string(al.id));
                if (!slot_summary.empty()) slot_summary += ", ";
                slot_summary += std::string(al.display_name) + "->" + tgt->display_name;
              } else {
                last_err = r.message;
              }
            }
            state.RefreshMods();
            for (auto it = imported_folders.rbegin(); it != imported_folders.rend(); ++it) {
              auto pos = std::find(state.config.enabled_mods.begin(),
                                   state.config.enabled_mods.end(), *it);
              if (pos != state.config.enabled_mods.end()) {
                state.config.enabled_mods.erase(pos);
              }
              state.config.enabled_mods.insert(state.config.enabled_mods.begin(), *it);
            }
            if (ok_cnt > 0) {
              std::string save_err;
              cosmic::SaveAppConfig(state.config_path, state.config, save_err);
            }
            if (ok_cnt == static_cast<int>(va_catalog.size())) {
              state.SetToast("5/5 aliens VA importados e ativados! Slots: " + slot_summary,
                             false, now_sec);
            } else if (ok_cnt > 0) {
              state.SetToast("Importados " + std::to_string(ok_cnt) + "/5 aliens (" +
                                 slot_summary + "). Erro: " + last_err,
                             true, now_sec);
            } else {
              state.SetToast("Erro na importacao: " + last_err, true, now_sec);
            }
          }
          ImGui::PopStyleColor(2);
        }
        ImGui::EndChild();

        ImGui::Spacing();
        ImGui::BeginChild("##ExpansionBundleCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Pacote de Expansao (bundled-assets/): Four Arms, Alien Force, UCB, UWB & Ultimatrix HD");
        ImGui::TextWrapped(
            "Coloque a pasta 'bundled-assets/' ao lado do CosmicLauncher (ou selecione abaixo) e "
            "clique em Instalar. Tudo e instalado em mods/cosmic_expansion/ sem alterar extracted/.");
        {
          static std::array<char, 512> bundle_dir_buf{};
          static bool bundle_init = false;
          if (!bundle_init) {
            std::filesystem::path guess = state.exe_dir / "bundled-assets";
            if (!std::filesystem::exists(guess / "MANIFEST.json")) {
              std::filesystem::path alt =
                  state.exe_dir.parent_path() / "Cosmic-Recomp-work-main" / "Cosmic-Recomp-work-main" /
                  "bundled-assets";
              if (std::filesystem::exists(alt / "MANIFEST.json")) guess = alt;
            }
            const std::string gs = cosmic::PathToUtf8(guess);
            std::snprintf(bundle_dir_buf.data(), bundle_dir_buf.size(), "%s", gs.c_str());
            bundle_init = true;
          }

          const std::filesystem::path bpath = cosmic::Utf8ToPath(bundle_dir_buf.data());
          const bool has_manifest = std::filesystem::exists(bpath / "MANIFEST.json");
          const bool exp_installed =
              std::filesystem::exists(state.mods_dir / "cosmic_expansion" / "mod.json");

          if (has_manifest) {
            ImGui::TextColored(ImVec4(0.24f, 0.95f, 0.44f, 1.00f),
                               "[OK] bundled-assets/MANIFEST.json detectado!%s",
                               exp_installed ? "  |  [INSTALADO em mods/cosmic_expansion/]" : "");
          } else {
            ImGui::TextColored(ImVec4(1.00f, 0.72f, 0.28f, 1.00f),
                               "[!] bundled-assets/ nao encontrado neste caminho (veja o README.md).");
          }

          ImGui::SetNextItemWidth(420.0f);
          ImGui::InputTextWithHint("##BundleDirInput", "Pasta bundled-assets/ ...",
                                   bundle_dir_buf.data(), bundle_dir_buf.size());
          ImGui::SameLine();
          if (ImGui::Button("Escolher...##PickBundleDir")) {
            std::filesystem::path picked;
            if (BrowseForFolder(hwnd, L"Selecione a pasta bundled-assets/", bpath, picked)) {
              const std::string ps = cosmic::PathToUtf8(picked);
              std::snprintf(bundle_dir_buf.data(), bundle_dir_buf.size(), "%s", ps.c_str());
            }
          }
          ImGui::SameLine();
          ImGui::BeginDisabled(!has_manifest);
          ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.13f, 0.50f, 0.24f, 1.00f));
          ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.17f, 0.64f, 0.32f, 1.00f));
          if (ImGui::Button("Instalar Expansao em mods/")) {
            state.SyncConfigFromBuffers();
            const auto cd_root = cosmic::ResolvePathRelativeTo(state.exe_dir, state.config.game_root);
            std::filesystem::path script = state.exe_dir / "tools" / "install_cosmic_expansion.py";
            if (!std::filesystem::exists(script)) {
              script = state.exe_dir.parent_path() / "tools" / "install_cosmic_expansion.py";
            }
            if (!std::filesystem::exists(script)) {
              state.SetToast("Script tools/install_cosmic_expansion.py nao encontrado.", true, now_sec);
            } else {
              auto run_py = [&](const std::wstring& exe_name, std::string& captured) -> DWORD {
                SECURITY_ATTRIBUTES sa{};
                sa.nLength = sizeof(sa);
                sa.bInheritHandle = TRUE;
                HANDLE read_pipe = nullptr;
                HANDLE write_pipe = nullptr;
                if (!CreatePipe(&read_pipe, &write_pipe, &sa, 0)) {
                  return 9999;
                }
                SetHandleInformation(read_pipe, HANDLE_FLAG_INHERIT, 0);

                std::wstring args = exe_name + L" \"" + script.wstring() + L"\" --extracted \"" +
                                    cd_root.wstring() + L"\" --bundle \"" + bpath.wstring() +
                                    L"\" --mods \"" + state.mods_dir.wstring() + L"\"";
                std::vector<wchar_t> cmd_buf(args.begin(), args.end());
                cmd_buf.push_back(L'\0');

                STARTUPINFOW si{};
                si.cb = sizeof(si);
                si.dwFlags = STARTF_USESTDHANDLES | STARTF_USESHOWWINDOW;
                si.wShowWindow = SW_HIDE;
                si.hStdOutput = write_pipe;
                si.hStdError = write_pipe;

                PROCESS_INFORMATION pi{};
                const BOOL ok = CreateProcessW(nullptr, cmd_buf.data(), nullptr, nullptr, TRUE,
                                               CREATE_NO_WINDOW, nullptr,
                                               state.exe_dir.c_str(), &si, &pi);
                CloseHandle(write_pipe);
                if (!ok) {
                  CloseHandle(read_pipe);
                  return 9998;
                }
                char tmp[512];
                DWORD nread = 0;
                while (ReadFile(read_pipe, tmp, sizeof(tmp), &nread, nullptr) && nread > 0) {
                  captured.append(tmp, nread);
                  if (captured.size() > 2048) captured.resize(2048);
                }
                CloseHandle(read_pipe);
                WaitForSingleObject(pi.hProcess, 120000);
                DWORD exit_code = 1;
                GetExitCodeProcess(pi.hProcess, &exit_code);
                CloseHandle(pi.hProcess);
                CloseHandle(pi.hThread);
                return exit_code;
              };

              std::string py_out;
              DWORD rc = run_py(L"python", py_out);
              if (rc == 9998) {
                py_out.clear();
                rc = run_py(L"py -3", py_out);
              }
              state.RefreshMods();
              if (rc == 0) {
                auto pos = std::find(state.config.enabled_mods.begin(),
                                     state.config.enabled_mods.end(), "cosmic_expansion");
                if (pos != state.config.enabled_mods.end()) {
                  state.config.enabled_mods.erase(pos);
                }
                state.config.enabled_mods.insert(state.config.enabled_mods.begin(),
                                                 "cosmic_expansion");
                state.config.master_control = true;
                state.config.ultimate_anytime = true;
                std::string save_err;
                cosmic::SaveAppConfig(state.config_path, state.config, save_err);
                state.SetToast(
                    "Expansao v1.1.1 instalada e ativada! Master Control (LT+RT) e Supremo "
                    "Livre (L3/F) ligados.",
                    false, now_sec);
              } else {
                while (!py_out.empty() && (py_out.back() == '\r' || py_out.back() == '\n')) {
                  py_out.pop_back();
                }
                const std::string detail = py_out.empty()
                                               ? "verifique Python 3 no PATH."
                                               : py_out.substr(py_out.size() > 140 ? py_out.size() - 140 : 0);
                state.SetToast("Falha ao instalar expansao (" + std::to_string(rc) + "): " + detail,
                               true, now_sec);
              }
            }
          }
          ImGui::PopStyleColor(2);
          ImGui::EndDisabled();
        }
        ImGui::EndChild();

        ImGui::TextDisabled("Ativos: %zu / Encontrados: %zu  (ordem de cima tem maior prioridade)",
                            state.config.enabled_mods.size(), state.discovered_mods.size());

        ImGui::Spacing();

        ImGui::BeginChild("##ModsListArea", ImVec2(0, 0), ImGuiChildFlags_Borders);
        if (state.discovered_mods.empty()) {
          ImGui::TextWrapped(
              "Nenhum mod encontrado em ./mods/. Clique em 'Criar Template de Mod' para gerar um "
              "exemplo com mod.json e estrutura de pastas nao-destrutiva.");
        } else {
          struct DisplayMod {
            const cosmic::ModInfo* info = nullptr;
            bool enabled = false;
            size_t priority_index = 0;
          };
          std::vector<DisplayMod> display_list;
          for (size_t p = 0; p < state.config.enabled_mods.size(); ++p) {
            const auto& fname = state.config.enabled_mods[p];
            for (const auto& m : state.discovered_mods) {
              if (m.folder_name == fname) {
                display_list.push_back({&m, true, p});
                break;
              }
            }
          }
          for (const auto& m : state.discovered_mods) {
            if (!state.IsModEnabled(m.folder_name)) {
              display_list.push_back({&m, false, 0});
            }
          }

          int move_idx = -1;
          int move_delta = 0;
          std::string toggle_folder;
          bool toggle_target = false;

          for (size_t i = 0; i < display_list.size(); ++i) {
            const auto& dm = display_list[i];
            const auto& m = *dm.info;
            ImGui::PushID(static_cast<int>(i));

            ImGui::BeginChild("##ModCard", ImVec2(0, 0),
                              ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
            bool checked = dm.enabled;
            if (ImGui::Checkbox("##ModEnable", &checked)) {
              toggle_folder = m.folder_name;
              toggle_target = checked;
            }
            ImGui::SameLine();
            if (dm.enabled) {
              ImGui::TextColored(ImVec4(0.24f, 0.95f, 0.44f, 1.00f), "[#%zu] %s",
                                 dm.priority_index + 1, m.name.c_str());
            } else {
              ImGui::Text("%s", m.name.c_str());
            }
            ImGui::SameLine();
            ImGui::TextDisabled("v%s  |  por %s  |  pasta: %s (%zu arquivo(s))", m.version.c_str(),
                                m.author.c_str(), m.folder_name.c_str(), m.file_count);

            if (dm.enabled) {
              ImGui::SameLine(std::max(ImGui::GetCursorPosX() + 12.0f,
                                       ImGui::GetContentRegionMax().x - 148.0f));
              ImGui::BeginDisabled(dm.priority_index == 0);
              if (ImGui::SmallButton("Subir")) {
                move_idx = static_cast<int>(dm.priority_index);
                move_delta = -1;
              }
              ImGui::EndDisabled();
              ImGui::SameLine();
              ImGui::BeginDisabled(dm.priority_index + 1 >= state.config.enabled_mods.size());
              if (ImGui::SmallButton("Descer")) {
                move_idx = static_cast<int>(dm.priority_index);
                move_delta = +1;
              }
              ImGui::EndDisabled();
            }

            if (!m.description.empty()) {
              ImGui::PushStyleColor(ImGuiCol_Text, ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled));
              ImGui::TextWrapped("%s", m.description.c_str());
              ImGui::PopStyleColor();
            }
            ImGui::EndChild();
            ImGui::PopID();
          }

          if (!toggle_folder.empty()) {
            state.SetModEnabled(toggle_folder, toggle_target);
          }
          if (move_idx >= 0) {
            state.MoveEnabledMod(static_cast<size_t>(move_idx), move_delta);
          }
        }
        ImGui::EndChild();

        ImGui::EndTabItem();
      }

      // ==================== TAB: PERSONALIZACAO (CORES, FOV & HUD) ====================
      if (ImGui::BeginTabItem(launcher_i18n::Tr(state.config.language, "Personalizacao", "Customization", "Personalizacion"))) {
        ImGui::Spacing();

        ImGui::BeginChild("##ColorCustomCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Customizador de Cores (Ben & Omnitrix)");
        ImGui::Separator();
        ImGui::TextWrapped(
            "Recolorizacao em tempo real na memoria (0 MB extras em disco, nao altera extracted/). "
            "Escolha presets prontos ou qualquer cor RGB para a jaqueta do Ben e o nucleo do "
            "Omnitrix/Ultimatrix.");
        ImGui::Spacing();

        ImGui::Checkbox("Ativar Cores Personalizadas", &state.config.colors.enabled);

        ImGui::Spacing();
        ImGui::TextDisabled("Presets Rapidos:");
        auto apply_color_preset = [&](bool en, int jr, int jg, int jb, int or_, int og, int ob,
                                      const char* label) {
          state.config.colors.enabled = en;
          state.config.colors.jacket_r = jr;
          state.config.colors.jacket_g = jg;
          state.config.colors.jacket_b = jb;
          state.config.colors.omnitrix_r = or_;
          state.config.colors.omnitrix_g = og;
          state.config.colors.omnitrix_b = ob;
          state.SetToast(std::string("Preset de cor aplicado: ") + label, false, now_sec);
        };

        if (ImGui::Button("Original")) {
          apply_color_preset(false, 50, 200, 80, 57, 255, 20, "Original (Verde Classico)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Albedo")) {
          apply_color_preset(true, 200, 32, 32, 255, 24, 24, "Albedo (Vermelho)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Ben 23")) {
          apply_color_preset(true, 30, 120, 230, 0, 216, 255, "Ben 23 (Azul/Ciano)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Bad Ben")) {
          apply_color_preset(true, 34, 48, 42, 46, 210, 145, "Bad Ben (Menta Escuro)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Nega Ben")) {
          apply_color_preset(true, 55, 55, 62, 185, 195, 210, "Nega Ben (Cinza/Prata)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Ben 10.000")) {
          apply_color_preset(true, 235, 238, 240, 57, 255, 20, "Ben 10.000 (Branco/Verde)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Eon")) {
          apply_color_preset(true, 120, 40, 200, 200, 60, 255, "Eon (Roxo)");
        }
        ImGui::SameLine();
        if (ImGui::Button("Dourado")) {
          apply_color_preset(true, 42, 42, 42, 255, 210, 40, "Dourado Supremo");
        }

        ImGui::Spacing();
        {
          static std::array<char, 64> preset_name_buf{"meu_preset"};
          static std::vector<std::string> saved_presets;
          static int selected_preset_idx = 0;
          static bool presets_loaded = false;
          const auto presets_dir = state.mods_dir / "color_presets";
          if (!presets_loaded) {
            saved_presets = cosmic::ListColorPresets(presets_dir);
            presets_loaded = true;
          }

          ImGui::TextDisabled("Presets Compartilhaveis (mods/color_presets/*.json):");
          ImGui::SetNextItemWidth(170.0f);
          ImGui::InputTextWithHint("##PresetName", "nome_do_preset", preset_name_buf.data(),
                                   preset_name_buf.size());
          ImGui::SameLine();
          if (ImGui::Button("Salvar (.json)")) {
            std::string pname = preset_name_buf.data();
            std::string clean;
            for (char ch : pname) {
              if (std::isalnum(static_cast<unsigned char>(ch)) || ch == '_' || ch == '-') {
                clean.push_back(ch);
              }
            }
            if (clean.empty()) {
              clean = "meu_preset";
            }
            std::string err;
            const auto out_path = presets_dir / (clean + ".json");
            if (cosmic::SaveColorPresetJson(out_path, state.config.colors, err)) {
              saved_presets = cosmic::ListColorPresets(presets_dir);
              state.SetToast("Preset salvo: mods/color_presets/" + clean + ".json", false, now_sec);
            } else {
              state.SetToast("Erro ao salvar preset: " + err, true, now_sec);
            }
          }
          ImGui::SameLine();
          ImGui::SetNextItemWidth(170.0f);
          const char* preview =
              (!saved_presets.empty() && selected_preset_idx < static_cast<int>(saved_presets.size()))
                  ? saved_presets[selected_preset_idx].c_str()
                  : "(nenhum salvo)";
          if (ImGui::BeginCombo("##LoadPresetCombo", preview)) {
            saved_presets = cosmic::ListColorPresets(presets_dir);
            for (int pi = 0; pi < static_cast<int>(saved_presets.size()); ++pi) {
              const bool sel = (pi == selected_preset_idx);
              if (ImGui::Selectable(saved_presets[pi].c_str(), sel)) {
                selected_preset_idx = pi;
              }
              if (sel) {
                ImGui::SetItemDefaultFocus();
              }
            }
            ImGui::EndCombo();
          }
          ImGui::SameLine();
          ImGui::BeginDisabled(saved_presets.empty() ||
                               selected_preset_idx >= static_cast<int>(saved_presets.size()));
          if (ImGui::Button("Carregar")) {
            std::string err;
            const auto in_path = presets_dir / (saved_presets[selected_preset_idx] + ".json");
            if (cosmic::LoadColorPresetJson(in_path, state.config.colors, err)) {
              state.SetToast("Preset carregado: " + saved_presets[selected_preset_idx], false,
                             now_sec);
            } else {
              state.SetToast("Erro ao carregar preset: " + err, true, now_sec);
            }
          }
          ImGui::EndDisabled();
          ImGui::SameLine();
          if (ImGui::Button("Abrir Pasta##PresetsDir")) {
            std::error_code ec;
            std::filesystem::create_directories(presets_dir, ec);
            OpenPathInExplorer(presets_dir);
          }
        }

        ImGui::Spacing();
        ImGui::BeginDisabled(!state.config.colors.enabled);
        float jacket_col[3] = {
            state.config.colors.jacket_r / 255.0f,
            state.config.colors.jacket_g / 255.0f,
            state.config.colors.jacket_b / 255.0f,
        };
        if (ImGui::ColorEdit3("Cor da Jaqueta / Roupa do Ben", jacket_col)) {
          state.config.colors.jacket_r = std::clamp(static_cast<int>(jacket_col[0] * 255.0f + 0.5f), 0, 255);
          state.config.colors.jacket_g = std::clamp(static_cast<int>(jacket_col[1] * 255.0f + 0.5f), 0, 255);
          state.config.colors.jacket_b = std::clamp(static_cast<int>(jacket_col[2] * 255.0f + 0.5f), 0, 255);
        }

        float omni_col[3] = {
            state.config.colors.omnitrix_r / 255.0f,
            state.config.colors.omnitrix_g / 255.0f,
            state.config.colors.omnitrix_b / 255.0f,
        };
        if (ImGui::ColorEdit3("Cor do Omnitrix / Ultimatrix", omni_col)) {
          state.config.colors.omnitrix_r = std::clamp(static_cast<int>(omni_col[0] * 255.0f + 0.5f), 0, 255);
          state.config.colors.omnitrix_g = std::clamp(static_cast<int>(omni_col[1] * 255.0f + 0.5f), 0, 255);
          state.config.colors.omnitrix_b = std::clamp(static_cast<int>(omni_col[2] * 255.0f + 0.5f), 0, 255);
        }

        ImGui::Checkbox("Aplicar cor do Omnitrix na HUD, Roda de Aliens e Flash de Transformacao",
                        &state.config.colors.recolor_hud_fx);
        ImGui::Checkbox("Aplicar cor do Omnitrix nos simbolos dos Aliens",
                        &state.config.colors.recolor_alien_omnitrix);
        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();
        ImGui::Checkbox("Colorir Pele/Armadura de Aliens (Customizador por Alien)",
                        &state.config.colors.alien_tint_enabled);
        ImGui::BeginDisabled(!state.config.colors.alien_tint_enabled);
        static constexpr std::pair<const char*, const char*> kAlienTargets[] = {
            {"all", "Todos os Aliens"},
            {"g_sf.xbx", "Swampfire"},
            {"g_usf.xbx", "Ultimate Swampfire"},
            {"g_hm.xbx", "Humungousaur"},
            {"g_uhm.xbx", "Ultimate Humungousaur"},
            {"g_bc.xbx", "Big Chill"},
            {"g_ubc.xbx", "Ultimate Big Chill"},
            {"g_ec.xbx", "Echo Echo"},
            {"g_uec.xbx", "Ultimate Echo Echo"},
            {"g_sm.xbx", "Spider Monkey"},
            {"g_usm.xbx", "Ultimate Spider Monkey"},
            {"g_ad.xbx", "Armodrillo"},
            {"g_nr.xbx", "NRG"},
            {"g_ts.xbx", "Terraspin"},
            {"g_wh.xbx", "Water Hazard"},
            {"g_af.xbx", "Ampfibian"},
            {"g_ra.xbx", "Rath"},
        };
        const char* current_alien_label = "Todos os Aliens";
        for (const auto& [k, lbl] : kAlienTargets) {
          if (state.config.colors.alien_tint_target == k) {
            current_alien_label = lbl;
            break;
          }
        }
        ImGui::SetNextItemWidth(260.0f);
        if (ImGui::BeginCombo("Alien Alvo", current_alien_label)) {
          for (const auto& [k, lbl] : kAlienTargets) {
            const bool sel = (state.config.colors.alien_tint_target == k);
            if (ImGui::Selectable(lbl, sel)) {
              state.config.colors.alien_tint_target = k;
            }
            if (sel) {
              ImGui::SetItemDefaultFocus();
            }
          }
          ImGui::EndCombo();
        }
        float alien_col[3] = {
            state.config.colors.alien_tint_r / 255.0f,
            state.config.colors.alien_tint_g / 255.0f,
            state.config.colors.alien_tint_b / 255.0f,
        };
        if (ImGui::ColorEdit3("Cor do Alien", alien_col)) {
          state.config.colors.alien_tint_r =
              std::clamp(static_cast<int>(alien_col[0] * 255.0f + 0.5f), 0, 255);
          state.config.colors.alien_tint_g =
              std::clamp(static_cast<int>(alien_col[1] * 255.0f + 0.5f), 0, 255);
          state.config.colors.alien_tint_b =
              std::clamp(static_cast<int>(alien_col[2] * 255.0f + 0.5f), 0, 255);
        }
        ImGui::EndDisabled();
        ImGui::EndDisabled();
        ImGui::EndChild();

        ImGui::Spacing();

        ImGui::BeginChild("##CameraHudCard", ImVec2(0, 0),
                          ImGuiChildFlags_Borders | ImGuiChildFlags_AutoResizeY);
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "Camera, HUD & Estabilidade");
        ImGui::Separator();

        ImGui::SetNextItemWidth(320.0f);
        ImGui::SliderInt("Campo de Visao (FOV)", &state.config.fov_offset, -20, 30, "%+d graus");
        ImGui::SameLine();
        if (ImGui::Button("Padrao (0)##ResetFov")) {
          state.config.fov_offset = 0;
        }
        ImGui::Checkbox("Exibir HUD durante Gameplay (tecla F8 alterna no jogo)",
                        &state.config.show_hud);
        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Supremo a Qualquer Momento (L3 / F)");
        ImGui::Checkbox("Ativar Transformacao Suprema Livre (L3 no controle / F no teclado)",
                        &state.config.ultimate_anytime);
        ImGui::BeginDisabled(!state.config.ultimate_anytime);
        ImGui::Indent(18.0f);
        ImGui::Checkbox("Tempo Infinito na Forma Suprema (nao volta automaticamente apos 60s)",
                        &state.config.ultimate_infinite_time);
        ImGui::Checkbox("Recarga Instantanea (sem esperar 20s para virar Supremo novamente)",
                        &state.config.ultimate_no_cooldown);
        ImGui::Unindent(18.0f);
        ImGui::EndDisabled();
        ImGui::TextWrapped(
            "Transforme-se em Spider Monkey, Humungousaur, Echo Echo, Swampfire ou Big Chill e "
            "aperte L3 / F para evoluir para a forma Suprema (aperte novamente para voltar).");
        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "Modos de Gameplay & Desafio");
        ImGui::Checkbox("Master Control (LT + RT pagina a roda por todos os aliens + expansao)",
                        &state.config.master_control);
        ImGui::Checkbox("Ultimate Way Big (L3 na Batalha Final: 1.5x dano + feixe ciano)",
                        &state.config.ultimate_way_big);
        ImGui::Checkbox("Energia Infinita (barra de habilidades sempre cheia)",
                        &state.config.infinite_energy);
        if (ImGui::Checkbox("Modo Treino / Vida Infinita", &state.config.god_mode) &&
            state.config.god_mode) {
          state.config.hardcore_mode = false;
        }
        if (ImGui::Checkbox("Modo Hardcore (vida maxima limitada a 50%)",
                            &state.config.hardcore_mode) &&
            state.config.hardcore_mode) {
          state.config.god_mode = false;
        }
        {
          static constexpr int kDmgVals[] = {1, 2, 5, 100};
          static constexpr const char* kDmgLabels[] = {
              "1x (Normal)", "2x (Dano Dobrado)", "5x (Super Forca)", "100x (OHKO / 1 Golpe)"};
          int dmg_idx = 0;
          for (int i = 0; i < 4; ++i) {
            if (state.config.damage_multiplier == kDmgVals[i]) dmg_idx = i;
          }
          ImGui::SetNextItemWidth(220.0f);
          if (ImGui::Combo("Multiplicador de Dano", &dmg_idx, kDmgLabels, 4)) {
            state.config.damage_multiplier = kDmgVals[dmg_idx];
          }
        }
        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Cosmeticos do Ultimatrix, Idioma In-Game & Performance");
        {
          static constexpr const char* kUltModels[] = {"green", "realistic"};
          static constexpr const char* kUltLabels[] = {
              "Ultimatrix Verde (Padrao)", "Ultimatrix Realista (requer bundled-assets)"};
          int um_idx = (state.config.ultimatrix_model == "realistic") ? 1 : 0;
          ImGui::SetNextItemWidth(280.0f);
          if (ImGui::Combo("Modelo no Pulso do Ben", &um_idx, kUltLabels, 2)) {
            state.config.ultimatrix_model = kUltModels[um_idx];
          }
          ImGui::SameLine();
          ImGui::Checkbox("Potis Altiare", &state.config.potis_altiare);
        }
        {
          static constexpr const char* kLangKeys[] = {"original", "pt", "es", "fr", "de", "it"};
          static constexpr const char* kLangLabels[] = {
              "Original (Ingles)", "Portugues (PT-BR + mods/translations/pt_br.tsv)",
              "Espanhol (oficial)", "Frances (oficial)", "Alemao (oficial)", "Italiano (oficial)"};
          int gl_idx = 0;
          for (int i = 0; i < 6; ++i) {
            if (state.config.game_language == kLangKeys[i]) gl_idx = i;
          }
          ImGui::SetNextItemWidth(340.0f);
          if (ImGui::Combo("Idioma dos Textos do Jogo", &gl_idx, kLangLabels, 6)) {
            state.config.game_language = kLangKeys[gl_idx];
          }
        }
        ImGui::Checkbox("Adaptive Guest Spin (reduz uso de CPU e stutter em espera de GPU)",
                        &state.config.adaptive_spin);
        ImGui::Checkbox("Ativar Discord Rich Presence (exibe jogo e modo ativo no Discord)",
                        &state.config.discord_rpc);
        ImGui::Spacing();
        ImGui::Separator();
        ImGui::Spacing();
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f),
                           "Avancado: Filtros Visuais, Speedrun (F6) & Menu In-Game (F2)");
        if (ImGui::Button("Modo Albedo 1-Clique")) {
          state.config.colors.enabled = true;
          state.config.colors.jacket_r = 200; state.config.colors.jacket_g = 32; state.config.colors.jacket_b = 32;
          state.config.colors.omnitrix_r = 255; state.config.colors.omnitrix_g = 24; state.config.colors.omnitrix_b = 24;
          state.config.colors.recolor_hud_fx = true;
          state.config.ultimate_anytime = true;
          state.SetToast("Modo Albedo Completo ativado!", false, now_sec);
        }
        static constexpr const char* kPhotoFilters[] = {
            "Original", "Noir (Cinematografico)", "Retro Sepia", "Alto Contraste", "Omnitrix Night"};
        ImGui::SetNextItemWidth(220.0f);
        ImGui::Combo("Filtro Visual (F2)", &state.config.photo_filter, kPhotoFilters, 5);
        ImGui::Checkbox("Exibir Cronometro Speedrun RTA (F6)", &state.config.speedrun_timer);
        ImGui::SameLine();
        ImGui::Checkbox("Pop-ups de Conquistas (Omnitrix Toast)", &state.config.achievements_toast);
        ImGui::TextDisabled("Dica: aperte F2 dentro do jogo para abrir o Menu Rapido de Mods!");
        ImGui::Spacing();
        ImGui::TextDisabled(
            "Protecoes de estabilidade ativas automaticamente: guarda contra ponteiro invalido na "
            "VM de scripts (Ampfibian) e guarda contra efeito nulo (Ultimate Swampfire).");
        ImGui::EndChild();

        ImGui::EndTabItem();
      }

      // ==================== TAB 4: DIAGNOSTICO E LOGS ====================
      if (ImGui::BeginTabItem(launcher_i18n::Tr(state.config.language, "Diagnostico & Logs", "Diagnostics & Logs", "Diagnostico y Logs"), nullptr, tab3_flags)) {
        ImGui::Spacing();

        if (ImGui::Button("Atualizar Logs")) {
          state.RefreshLogs();
          state.SetToast("logs/latest.log recarregado.", false, now_sec);
        }
        ImGui::SameLine();
        if (ImGui::Button("Abrir Pasta logs/")) {
          OpenPathInExplorer(state.logs_dir);
        }
        ImGui::SameLine();
        if (ImGui::Button("Abrir latest.log")) {
          OpenPathInExplorer(state.latest_log_path);
        }
        ImGui::SameLine();
        ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.13f, 0.50f, 0.24f, 1.00f));
        ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.17f, 0.64f, 0.32f, 1.00f));
        if (ImGui::Button("Copiar Resumo de Diagnostico")) {
          ImGui::SetClipboardText(state.BuildDiagnosticReport().c_str());
          state.SetToast("Pacote de diagnostico copiado para a area de transferencia!", false,
                         now_sec);
        }
        ImGui::PopStyleColor(2);

        ImGui::Text("Total: %zu  |", state.log_lines.size());
        ImGui::SameLine();
        ImGui::TextColored(ImVec4(1.00f, 0.38f, 0.38f, 1.00f), "ERROR: %zu", state.count_errors);
        ImGui::SameLine();
        ImGui::Text(" |");
        ImGui::SameLine();
        ImGui::TextColored(ImVec4(1.00f, 0.78f, 0.28f, 1.00f), "WARN: %zu", state.count_warns);
        ImGui::SameLine();
        ImGui::Text(" |");
        ImGui::SameLine();
        ImGui::TextColored(ImVec4(0.35f, 0.85f, 1.00f, 1.00f), "STUB: %zu", state.count_stubs);
        ImGui::SameLine();
        ImGui::TextDisabled(" | Historico: %zu arquivo(s)", state.log_files.size());

        const char* filters[] = {"Todos", "Erros / Crash", "Warnings", "STUB"};
        ImGui::SetNextItemWidth(160.0f);
        ImGui::Combo("Filtro", &state.log_filter, filters, 4);
        ImGui::SameLine();
        ImGui::SetNextItemWidth(220.0f);
        ImGui::InputTextWithHint("##LogSearch", "Buscar texto ou endereco (0x82...)",
                                 state.log_search.data(), state.log_search.size());
        ImGui::SameLine();
        ImGui::Checkbox("Auto-scroll", &state.log_autoscroll);

        ImGui::BeginChild("##LogScrollRegion", ImVec2(0, 0), ImGuiChildFlags_Borders,
                          ImGuiWindowFlags_HorizontalScrollbar);
        if (mono_font) {
          ImGui::PushFont(mono_font);
        }
        if (state.log_lines.empty()) {
          ImGui::TextDisabled(
              "Nenhum log encontrado em ./logs/latest.log. Inicie o jogo para gerar o log.");
        } else {
          const std::string_view search_term(state.log_search.data());
          for (const auto& item : state.log_lines) {
            if (state.log_filter == 1 && item.severity != LogSeverity::kError) {
              continue;
            }
            if (state.log_filter == 2 && item.severity != LogSeverity::kWarn) {
              continue;
            }
            if (state.log_filter == 3 && item.severity != LogSeverity::kStub) {
              continue;
            }
            if (!search_term.empty() && !ContainsCI(item.text, search_term)) {
              continue;
            }

            ImVec4 color(0.86f, 0.90f, 0.92f, 1.00f);
            switch (item.severity) {
              case LogSeverity::kError:
                color = ImVec4(1.00f, 0.40f, 0.40f, 1.00f);
                break;
              case LogSeverity::kWarn:
                color = ImVec4(1.00f, 0.80f, 0.30f, 1.00f);
                break;
              case LogSeverity::kStub:
                color = ImVec4(0.38f, 0.86f, 1.00f, 1.00f);
                break;
              case LogSeverity::kHeader:
                color = ImVec4(0.24f, 0.95f, 0.44f, 1.00f);
                break;
              default:
                break;
            }
            ImGui::PushStyleColor(ImGuiCol_Text, color);
            ImGui::TextUnformatted(item.text.c_str());
            ImGui::PopStyleColor();
          }
          if (state.log_autoscroll && ImGui::GetScrollY() >= ImGui::GetScrollMaxY() - 20.0f) {
            ImGui::SetScrollHereY(1.0f);
          }
        }
        if (mono_font) {
          ImGui::PopFont();
        }
        ImGui::EndChild();

        ImGui::EndTabItem();
      }

      ImGui::EndTabBar();
    }
    ImGui::EndChild();

    // ===================== FOOTER ACTION BAR =====================
    ImGui::Separator();
    ImGui::Spacing();

    const bool can_play = has_xex && has_game_exe && !state.game_running;
    ImGui::BeginDisabled(!can_play);
    ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.10f, 0.62f, 0.27f, 1.00f));
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, ImVec4(0.15f, 0.78f, 0.36f, 1.00f));
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, ImVec4(0.08f, 0.50f, 0.22f, 1.00f));
    if (ImGui::Button(state.game_running ? "JOGO EM EXECUCAO..." : "  JOGAR  ",
                      ImVec2(190.0f, 44.0f))) {
      LaunchGame(state, hwnd, now_sec);
    }
    ImGui::PopStyleColor(3);
    ImGui::EndDisabled();

    ImGui::SameLine();
    if (ImGui::Button("Salvar Configuracoes", ImVec2(175.0f, 44.0f))) {
      state.SyncConfigFromBuffers();
      std::string err;
      if (cosmic::SaveAppConfig(state.config_path, state.config, err)) {
        state.SetToast("Configuracoes salvas em config.json!", false, now_sec);
      } else {
        state.SetToast("Erro ao salvar: " + err, true, now_sec);
      }
    }

    ImGui::SameLine();
    if (ImGui::Button("Restaurar Padrao", ImVec2(150.0f, 44.0f))) {
      state.config = cosmic::AppConfig{};
      state.SyncBuffersFromConfig();
      state.SetToast("Padroes restaurados (clique em Salvar ou Jogar para gravar).", false,
                     now_sec);
    }

    if (!state.toast_msg.empty() && now_sec < state.toast_until) {
      ImGui::SameLine(0.0f, 16.0f);
      ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 10.0f);
      ImVec4 tc = state.toast_is_error ? ImVec4(1.00f, 0.42f, 0.42f, 1.00f)
                                       : ImVec4(0.24f, 0.95f, 0.44f, 1.00f);
      ImGui::TextColored(tc, "%s", state.toast_msg.c_str());
    }

    ImGui::End();

    ImGui::Render();
    const float clear_color[4] = {0.05f, 0.07f, 0.06f, 1.00f};
    g_pd3dDeviceContext->OMSetRenderTargets(1, &g_mainRenderTargetView, nullptr);
    g_pd3dDeviceContext->ClearRenderTargetView(g_mainRenderTargetView, clear_color);
    ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
    g_pSwapChain->Present(1, 0);
  }

  if (state.game_process) {
    CloseHandle(state.game_process);
    state.game_process = nullptr;
  }

  if (icon_big) {
    DestroyIcon(icon_big);
  }
  if (icon_small) {
    DestroyIcon(icon_small);
  }
  ImGui_ImplDX11_Shutdown();
  ImGui_ImplWin32_Shutdown();
  ImGui::DestroyContext();
  CleanupDeviceD3D();
  DestroyWindow(hwnd);
  UnregisterClassW(wc.lpszClassName, wc.hInstance);
  CoUninitialize();
  return 0;
}
