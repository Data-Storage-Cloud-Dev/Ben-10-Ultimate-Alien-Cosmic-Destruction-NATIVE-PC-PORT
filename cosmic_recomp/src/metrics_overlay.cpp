#include "metrics_overlay.h"

#include <chrono>
#include <cstdint>
#include <memory>
#include <mutex>
#include <string>

#include <imgui.h>
#include <rex/input_keys.h>

#include "gameplay_tweaks.h"
#include "ingame_mods_ui.h"
#include "photo_mode.h"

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
      ImGui::TextDisabled("  [F10]  HUD: %s [F8]",
                          cosmic::gameplay::IsHudVisible() ? "ON" : "OFF");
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

// Invisible always-active listener for live gameplay hotkeys (F8 toggles HUD).
class GameplayHotkeyListener final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO& io) override {
    if (ImGui::IsKeyPressed(ImGuiKey_F8, false)) {
      cosmic::gameplay::ToggleHudVisible();
    }
    cosmic::DrawPhotoModeOverlay(io);
    ben10_ingame::DrawInGameModsOverlay(io, "Ben 10 Ultimate Alien: Cosmic Destruction");
    return true;
  }
};

class InGameMenuOverlay final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO& io) override {
    ben10_ingame::DrawInGameMenuWindow(io, "Ben 10 Ultimate Alien: Cosmic Destruction");
    return true;
  }
};

class SpeedrunTimerOverlay final : public rex::ui::DialogBase {
 public:
  bool Draw(ImGuiIO& io) override {
    ben10_ingame::DrawSpeedrunTimerOverlay(io);
    return true;
  }
};

std::unique_ptr<rex::ui::IDialog> CreateMetricsOverlay(rex::ui::IUISystem&) {
  return std::make_unique<MetricsOverlay>();
}

std::unique_ptr<rex::ui::IDialog> CreateHotkeyListener(rex::ui::IUISystem&) {
  return std::make_unique<GameplayHotkeyListener>();
}

std::unique_ptr<rex::ui::IDialog> CreateInGameMenuOverlay(rex::ui::IUISystem&) {
  return std::make_unique<InGameMenuOverlay>();
}

std::unique_ptr<rex::ui::IDialog> CreateSpeedrunTimerOverlay(rex::ui::IUISystem&) {
  return std::make_unique<SpeedrunTimerOverlay>();
}

constexpr rex::ui::OverlayConfig kMetricsOverlayConfig[] = {
    {"metrics", {rex::VirtualKey::kF10}, CreateMetricsOverlay},
    {"mod_menu", {rex::VirtualKey::kF4}, CreateInGameMenuOverlay},
    {"speedrun_timer", {rex::VirtualKey::kF6}, CreateSpeedrunTimerOverlay},
    {"gameplay_hotkeys", {}, CreateHotkeyListener},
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
  ui.ShowOverlay("mod_menu", false);
  ui.ShowOverlay("speedrun_timer", ben10_ingame::State().speedrun_running);
  ui.ShowOverlay("gameplay_hotkeys", true);
  return rex::Ok();
}

}  // namespace cosmic
