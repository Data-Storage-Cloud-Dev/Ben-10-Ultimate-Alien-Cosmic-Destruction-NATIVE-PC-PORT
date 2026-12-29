#pragma once

// Phases 17, 18 & 19: Unified In-Game Quick Mod Menu (F7), Visual Filters,
// Speedrun RTA Timer (F6), and Xbox 360 / Omnitrix Achievement Toast Notifications.

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <deque>
#include <mutex>
#include <string>

#include <imgui.h>

namespace ben10_ingame {

struct AchievementToast {
  std::string title;
  std::string subtitle;
  double created_sec = 0.0;
};

struct InGameState {
  bool menu_open = false;
  int visual_filter = 0;       // 0=Original, 1=Noir, 2=Retro Sepia, 3=High Contrast, 4=Omnitrix Night
  bool speedrun_visible = false;
  bool speedrun_running = false;
  double speedrun_elapsed = 0.0;
  bool achievements_enabled = true;
  double last_time = 0.0;
  std::mutex toast_mtx;
  std::deque<AchievementToast> toasts;
};

inline InGameState& State() {
  static InGameState s;
  return s;
}

inline void ConfigureInitial(int photo_filter, bool speedrun_timer, bool achievements_toast) {
  auto& s = State();
  s.visual_filter = std::clamp(photo_filter, 0, 4);
  s.speedrun_visible = speedrun_timer;
  s.speedrun_running = speedrun_timer;
  s.achievements_enabled = achievements_toast;
}

inline void PushAchievementToast(std::string title, std::string subtitle) {
  auto& s = State();
  if (!s.achievements_enabled) return;
  std::lock_guard<std::mutex> lk(s.toast_mtx);
  s.toasts.push_back({std::move(title), std::move(subtitle), -1.0});
}

inline void DrawVisualFilter(ImGuiIO& io, int filter_mode) {
  if (filter_mode <= 0) return;
  ImDrawList* bg = ImGui::GetBackgroundDrawList();
  const ImVec2 sz = io.DisplaySize;
  switch (filter_mode) {
    case 1:  // Noir / Cinematic Dark
      bg->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(14, 16, 22, 92));
      break;
    case 2:  // Retro Sepia
      bg->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(112, 74, 28, 72));
      break;
    case 3:  // High Contrast Vignette
      bg->AddRectFilledMultiColor(ImVec2(0, 0), ImVec2(sz.x, sz.y * 0.16f),
                                  IM_COL32(0, 0, 0, 130), IM_COL32(0, 0, 0, 130),
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 0));
      bg->AddRectFilledMultiColor(ImVec2(0, sz.y * 0.84f), sz,
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 0),
                                  IM_COL32(0, 0, 0, 130), IM_COL32(0, 0, 0, 130));
      break;
    case 4:  // Omnitrix Night Vision
      bg->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(12, 68, 28, 64));
      break;
    default:
      break;
  }
}

inline void DrawInGameModsOverlay(ImGuiIO& io, const char* game_label) {
  auto& s = State();
  const double now = ImGui::GetTime();
  const double dt = (s.last_time > 0.0 && now > s.last_time) ? std::min(now - s.last_time, 0.25) : 0.0;
  s.last_time = now;

  // Hotkeys: F7 = In-Game Mod Menu, F6 = Speedrun Timer Start/Pause, Shift+F6 = Reset
  if (ImGui::IsKeyPressed(ImGuiKey_F7, false)) {
    s.menu_open = !s.menu_open;
  }
  if (ImGui::IsKeyPressed(ImGuiKey_F6, false)) {
    if (io.KeyShift) {
      s.speedrun_elapsed = 0.0;
      s.speedrun_running = false;
      s.speedrun_visible = true;
    } else {
      s.speedrun_visible = true;
      s.speedrun_running = !s.speedrun_running;
    }
  }
  if (s.speedrun_running) {
    s.speedrun_elapsed += dt;
  }

  // 1. Visual Filter
  DrawVisualFilter(io, s.visual_filter);

  // 2. Speedrun RTA Timer Badge (bottom-right)
  if (s.speedrun_visible) {
    const int total_cs = static_cast<int>(s.speedrun_elapsed * 100.0);
    const int mins = total_cs / 6000;
    const int secs = (total_cs / 100) % 60;
    const int cs = total_cs % 100;
    char buf[48];
    std::snprintf(buf, sizeof(buf), "%02d:%02d.%02d", mins, secs, cs);

    ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x - 14.0f, io.DisplaySize.y - 14.0f),
                            ImGuiCond_Always, ImVec2(1.0f, 1.0f));
    ImGui::SetNextWindowBgAlpha(0.76f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 8.0f);
    ImGui::PushStyleColor(ImGuiCol_Border,
                          s.speedrun_running ? ImVec4(0.24f, 0.96f, 0.44f, 0.95f)
                                             : ImVec4(0.95f, 0.72f, 0.20f, 0.90f));
    constexpr ImGuiWindowFlags kTimerFlags =
        ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_AlwaysAutoResize |
        ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
        ImGuiWindowFlags_NoNav | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoInputs;
    if (ImGui::Begin("##Ben10SpeedrunTimer", nullptr, kTimerFlags)) {
      ImGui::TextColored(s.speedrun_running ? ImVec4(0.24f, 0.96f, 0.44f, 1.0f)
                                            : ImVec4(0.95f, 0.78f, 0.28f, 1.0f),
                         "RTA %s", buf);
      ImGui::SameLine();
      ImGui::TextDisabled("[F6]");
    }
    ImGui::End();
    ImGui::PopStyleColor();
    ImGui::PopStyleVar();
  }

  // 3. Achievement Toast Pop-up (top-center)
  if (s.achievements_enabled) {
    AchievementToast active{};
    bool has_toast = false;
    {
      std::lock_guard<std::mutex> lk(s.toast_mtx);
      if (!s.toasts.empty()) {
        if (s.toasts.front().created_sec < 0.0) {
          s.toasts.front().created_sec = now;
        }
        if (now - s.toasts.front().created_sec > 4.5) {
          s.toasts.pop_front();
        }
        if (!s.toasts.empty()) {
          active = s.toasts.front();
          has_toast = true;
        }
      }
    }
    if (has_toast) {
      ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x * 0.5f, 22.0f),
                              ImGuiCond_Always, ImVec2(0.5f, 0.0f));
      ImGui::SetNextWindowBgAlpha(0.88f);
      ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 14.0f);
      ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(18.0f, 10.0f));
      ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.05f, 0.11f, 0.07f, 0.94f));
      ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.96f, 0.44f, 0.95f));
      constexpr ImGuiWindowFlags kToastFlags =
          ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_AlwaysAutoResize |
          ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
          ImGuiWindowFlags_NoNav | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoInputs;
      if (ImGui::Begin("##Ben10AchievementToast", nullptr, kToastFlags)) {
        ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.0f), "[OMNITRIX] %s",
                           active.title.c_str());
        if (!active.subtitle.empty()) {
          ImGui::TextDisabled("%s", active.subtitle.c_str());
        }
      }
      ImGui::End();
      ImGui::PopStyleColor(2);
      ImGui::PopStyleVar(2);
    }
  }

  // 4. Unified In-Game Quick Mod Menu (F7)
  if (s.menu_open) {
    ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x * 0.5f, io.DisplaySize.y * 0.5f),
                            ImGuiCond_Appearing, ImVec2(0.5f, 0.5f));
    ImGui::SetNextWindowSize(ImVec2(390.0f, 0.0f), ImGuiCond_Always);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 10.0f);
    ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.05f, 0.09f, 0.07f, 0.93f));
    ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.96f, 0.44f, 0.95f));
    if (ImGui::Begin("Omnitrix In-Game Mod Menu [F7]", &s.menu_open,
                     ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoResize)) {
      ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.0f), "%s", game_label);
      ImGui::Separator();

      static constexpr const char* kFilters[] = {
          "Original", "Noir (Cinematografico)", "Retro Sepia", "Alto Contraste", "Omnitrix Night"};
      ImGui::Combo("Filtro Visual", &s.visual_filter, kFilters, 5);

      ImGui::Spacing();
      ImGui::Checkbox("Exibir Cronometro Speedrun (RTA)", &s.speedrun_visible);
      if (ImGui::Button(s.speedrun_running ? "Pausar Timer [F6]" : "Iniciar Timer [F6]")) {
        s.speedrun_visible = true;
        s.speedrun_running = !s.speedrun_running;
      }
      ImGui::SameLine();
      if (ImGui::Button("Zerar [Shift+F6]")) {
        s.speedrun_elapsed = 0.0;
        s.speedrun_running = false;
      }

      ImGui::Spacing();
      ImGui::Checkbox("Pop-ups de Conquistas (Omnitrix Toast)", &s.achievements_enabled);
      ImGui::SameLine();
      if (ImGui::SmallButton("Testar Toast")) {
        PushAchievementToast("Hero Time!", "Menu In-Game [F7] ativo e funcionando!");
      }

      ImGui::Spacing();
      ImGui::Separator();
      ImGui::TextDisabled("Atalhos: [F7] Menu | [F8] HUD | [F9] Foto | [F10] FPS | [F6] Timer");
    }
    ImGui::End();
    ImGui::PopStyleColor(2);
    ImGui::PopStyleVar();
  }
}

}  // namespace ben10_ingame
