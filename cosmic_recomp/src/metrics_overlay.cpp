#include "metrics_overlay.h"
#include "gameplay_tweaks.h"
#include "photo_mode.h"

#include <chrono>
#include <cstdint>
#include <memory>
#include <mutex>
#include <string>

#include <imgui.h>
#include <rex/input_keys.h>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <psapi.h>
#endif
#if defined(__linux__) || defined(__ANDROID__)
#include <fstream>
#include <sstream>
#endif

namespace cosmic {

namespace {

std::mutex g_overlay_cfg_mutex;
std::string g_gpu_name = "Unknown GPU";
bool g_top_right = false;

uint64_t QueryProcessRamMb() {
#ifdef _WIN32
  PROCESS_MEMORY_COUNTERS_EX pmc{};
  pmc.cb = sizeof(pmc);
  if (GetProcessMemoryInfo(GetCurrentProcess(),
                           reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&pmc), sizeof(pmc))) {
    return static_cast<uint64_t>(pmc.WorkingSetSize) / (1024ull * 1024ull);
  }
#elif defined(__linux__) || defined(__ANDROID__)
  std::ifstream status("/proc/self/status");
  std::string line;
  while (std::getline(status, line)) {
    if (line.rfind("VmRSS:", 0) == 0) {
      std::istringstream iss(line.substr(6));
      uint64_t kb = 0;
      if (iss >> kb) {
        return kb / 1024ull;
      }
      break;
    }
  }
#endif
  return 0;
}

class MetricsOverlay final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO& io) override {
    const auto now = std::chrono::steady_clock::now();
    if (now - last_ram_poll_ >= std::chrono::milliseconds(500) || cached_ram_mb_ == 0) {
      cached_ram_mb_ = QueryProcessRamMb();
      last_ram_poll_ = now;
    }

    std::string gpu;
    bool top_right = false;
    {
      std::lock_guard<std::mutex> lock(g_overlay_cfg_mutex);
      gpu = g_gpu_name;
      top_right = g_top_right;
    }

    const float fps = io.Framerate;
    const float frametime_ms = (fps > 0.001f) ? (1000.0f / fps) : 0.0f;

    constexpr float kPad = 14.0f;
    const ImVec2 display = io.DisplaySize;
    const ImVec2 pos = top_right ? ImVec2(display.x - kPad, kPad) : ImVec2(kPad, kPad);
    const ImVec2 pivot = top_right ? ImVec2(1.0f, 0.0f) : ImVec2(0.0f, 0.0f);

    ImGui::SetNextWindowPos(pos, ImGuiCond_Always, pivot);
    ImGui::SetNextWindowBgAlpha(0.72f);

    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 8.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(12.0f, 8.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_WindowBorderSize, 1.0f);
    ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.04f, 0.08f, 0.06f, 0.86f));
    ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.22f, 0.88f, 0.36f, 0.90f));

    constexpr ImGuiWindowFlags kHudFlags =
        ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_AlwaysAutoResize |
        ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
        ImGuiWindowFlags_NoNav | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoInputs;

    if (ImGui::Begin("##CosmicMetricsHud", nullptr, kHudFlags)) {
      ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "FPS: %.1f", fps);
      ImGui::SameLine();
      ImGui::TextColored(ImVec4(0.80f, 0.88f, 0.86f, 1.00f), " | %.2f ms", frametime_ms);
      ImGui::TextColored(ImVec4(0.70f, 0.84f, 0.92f, 1.00f), "GPU: %s", gpu.c_str());
      ImGui::TextColored(ImVec4(0.82f, 0.88f, 0.86f, 1.00f), "RAM: %llu MB",
                         static_cast<unsigned long long>(cached_ram_mb_));
      ImGui::SameLine();
      ImGui::TextDisabled("  [F10]");
    }
    ImGui::End();

    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar(3);
    return true;
  }

 private:
  std::chrono::steady_clock::time_point last_ram_poll_{};
  uint64_t cached_ram_mb_ = 0;
};

std::unique_ptr<rex::ui::IDialog> CreateMetricsOverlay(rex::ui::IUISystem&) {
  return std::make_unique<MetricsOverlay>();
}

class PhotoHotkeyListener final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO& io) override {
    if (ImGui::IsKeyPressed(ImGuiKey_F8, false)) cosmic::gameplay::ToggleHudVisible();
    cosmic::DrawPhotoModeOverlay(io);
    return true;
  }
};
std::unique_ptr<rex::ui::IDialog> CreatePhotoListener(rex::ui::IUISystem&) { return std::make_unique<PhotoHotkeyListener>(); }
constexpr rex::ui::OverlayConfig kMetricsOverlayConfig[] = {
    {"metrics", {rex::VirtualKey::kF10}, CreateMetricsOverlay},
    {"photo_hotkeys", {}, CreatePhotoListener},
};

}  // namespace

void ConfigureMetricsOverlay(std::string gpu_name, std::string position) {
  std::lock_guard<std::mutex> lock(g_overlay_cfg_mutex);
  g_gpu_name = gpu_name.empty() ? "Unknown GPU" : std::move(gpu_name);
  g_top_right = (position == "top_right");
}

rex::Result<void> RegisterMetricsOverlay(rex::ui::IUISystem& ui, bool initial_visible) {
  auto res = ui.AddOverlays(kMetricsOverlayConfig);
  if (!res) {
    return res;
  }
  ui.ShowOverlay("metrics", initial_visible);
  ui.ShowOverlay("photo_hotkeys", true);
  return rex::Ok();
}

}  // namespace cosmic
