#pragma once

#include <atomic>
#include <cstdint>
#include <filesystem>
#include <mutex>
#include <string>
#include <vector>

#include <rex/logging/logger.h>

#include "app_config.h"

namespace cosmic {

struct GpuAdapterInfo {
  uint32_t dxgi_index = 0;
  std::string name;
  uint32_t vendor_id = 0;
  uint32_t device_id = 0;
  uint64_t vram_mb = 0;
};

struct SystemInfo {
  std::string os_version;
  uint32_t logical_cores = 0;
  uint64_t total_ram_mb = 0;
  std::vector<GpuAdapterInfo> gpus;
};

struct DiagnosticEvent {
  rex::log::Level level = rex::log::Level::kWarn;
  std::string tag;
  std::string category;
  std::string text;
  uint32_t guest_lr = 0;
  uint32_t guest_func = 0;
  uint32_t guest_indirect = 0;
  uint32_t occurrences = 1;
};

struct LogRotationResult {
  std::filesystem::path latest_log_path;
  std::filesystem::path rotated_to_path;
  size_t pruned_count = 0;
  std::string error;
};

LogRotationResult RotateLogs(const std::filesystem::path& logs_dir, size_t max_history = 5);
SystemInfo CollectSystemInfo();
int SelectPreferredGpuAdapterIndex(const SystemInfo& sys, int requested_adapter);

void InitializeGuestSymbolLookup();
void InstallCrashDiagnostics();
void UninstallCrashDiagnostics();

void LogStartupHeader(const SystemInfo& sys, const AppConfig& cfg, int active_gpu_adapter,
                      const std::filesystem::path& config_path,
                      const std::filesystem::path& resolved_game_root,
                      const std::filesystem::path& resolved_saves_dir,
                      const LogRotationResult& rotation);

void LogGuestContextIfBound(std::string_view context_label);

class DiagnosticLogSink final : public rex::log::ILogSink {
 public:
  void Write(const rex::log::Message& message) override;
  void Flush() override {}

  void LogSessionSummary() const;

 private:
  static constexpr size_t kMaxRecordedEvents = 64;

  mutable std::mutex mutex_;
  uint64_t total_warnings_ = 0;
  uint64_t total_errors_ = 0;
  uint64_t total_stubs_ = 0;
  uint64_t total_shader_issues_ = 0;
  uint64_t total_io_issues_ = 0;
  std::vector<DiagnosticEvent> events_;
};

}  // namespace cosmic
