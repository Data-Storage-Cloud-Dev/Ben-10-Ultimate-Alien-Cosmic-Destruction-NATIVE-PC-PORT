#pragma once

// Unified In-Game Quick Mod Menu (F2 - 100% conflict-free in ReXGlue SDK),
// Visible Visual Filters, Speedrun RTA Timer (F6), and Omnitrix Achievement Toasts.
// Note: ReXGlue SDK reserves F3 (Debug), F4 (Settings), F7 (Achievements).

#include <algorithm>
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
  int visual_filter = 0;  // 0=Original, 1=Noir, 2=Retro Sepia, 3=High Contrast, 4=Omnitrix Night
  bool speedrun_running = true;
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
  ImDrawList* dl = ImGui::GetBackgroundDrawList();
  const ImVec2 sz = io.DisplaySize;
  if (sz.x <= 1.0f || sz.y <= 1.0f) return;

  switch (filter_mode) {
    case 1: {  // Noir (Cinematografico): dark slate overlay + 2.35:1 cinema letterbox + vignette
      dl->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(8, 12, 22, 138));
      const float bar_h = sz.y * 0.095f;
      dl->AddRectFilled(ImVec2(0, 0), ImVec2(sz.x, bar_h), IM_COL32(0, 0, 0, 245));
      dl->AddRectFilled(ImVec2(0, sz.y - bar_h), sz, IM_COL32(0, 0, 0, 245));
      dl->AddLine(ImVec2(0, bar_h), ImVec2(sz.x, bar_h), IM_COL32(180, 195, 220, 70), 1.5f);
      dl->AddLine(ImVec2(0, sz.y - bar_h), ImVec2(sz.x, sz.y - bar_h), IM_COL32(180, 195, 220, 70), 1.5f);
      break;
    }
    case 2: {  // Retro Sepia: warm amber wash + vintage vignette + subtle CRT scanlines
      dl->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(138, 84, 18, 110));
      dl->AddRectFilledMultiColor(ImVec2(0, 0), ImVec2(sz.x, sz.y * 0.22f),
                                  IM_COL32(36, 18, 4, 165), IM_COL32(36, 18, 4, 165),
                                  IM_COL32(36, 18, 4, 0), IM_COL32(36, 18, 4, 0));
      dl->AddRectFilledMultiColor(ImVec2(0, sz.y * 0.78f), sz,
                                  IM_COL32(36, 18, 4, 0), IM_COL32(36, 18, 4, 0),
                                  IM_COL32(36, 18, 4, 165), IM_COL32(36, 18, 4, 165));
      for (float y = 0.0f; y < sz.y; y += 4.0f) {
        dl->AddLine(ImVec2(0, y), ImVec2(sz.x, y), IM_COL32(0, 0, 0, 32), 1.0f);
      }
      break;
    }
    case 3: {  // Alto Contraste: dramatic 4-edge cinema vignette
      const float vh = sz.y * 0.24f;
      const float vw = sz.x * 0.18f;
      dl->AddRectFilledMultiColor(ImVec2(0, 0), ImVec2(sz.x, vh),
                                  IM_COL32(0, 0, 0, 200), IM_COL32(0, 0, 0, 200),
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 0));
      dl->AddRectFilledMultiColor(ImVec2(0, sz.y - vh), sz,
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 0),
                                  IM_COL32(0, 0, 0, 200), IM_COL32(0, 0, 0, 200));
      dl->AddRectFilledMultiColor(ImVec2(0, 0), ImVec2(vw, sz.y),
                                  IM_COL32(0, 0, 0, 175), IM_COL32(0, 0, 0, 0),
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 175));
      dl->AddRectFilledMultiColor(ImVec2(sz.x - vw, 0), sz,
                                  IM_COL32(0, 0, 0, 0), IM_COL32(0, 0, 0, 175),
                                  IM_COL32(0, 0, 0, 175), IM_COL32(0, 0, 0, 0));
      break;
    }
    case 4: {  // Omnitrix Night Vision: emerald tint + scanlines + tactical corner brackets
      dl->AddRectFilled(ImVec2(0, 0), sz, IM_COL32(8, 125, 36, 96));
      for (float y = 0.0f; y < sz.y; y += 5.0f) {
        dl->AddLine(ImVec2(0, y), ImVec2(sz.x, y), IM_COL32(0, 40, 10, 42), 1.0f);
      }
      const ImU32 brk = IM_COL32(60, 255, 110, 190);
      const float m = 24.0f, l = 42.0f;
      dl->AddLine(ImVec2(m, m), ImVec2(m + l, m), brk, 2.5f);
      dl->AddLine(ImVec2(m, m), ImVec2(m, m + l), brk, 2.5f);
      dl->AddLine(ImVec2(sz.x - m, m), ImVec2(sz.x - m - l, m), brk, 2.5f);
      dl->AddLine(ImVec2(sz.x - m, m), ImVec2(sz.x - m, m + l), brk, 2.5f);
      dl->AddLine(ImVec2(m, sz.y - m), ImVec2(m + l, sz.y - m), brk, 2.5f);
      dl->AddLine(ImVec2(m, sz.y - m), ImVec2(m, sz.y - m - l), brk, 2.5f);
      dl->AddLine(ImVec2(sz.x - m, sz.y - m), ImVec2(sz.x - m - l, sz.y - m), brk, 2.5f);
      dl->AddLine(ImVec2(sz.x - m, sz.y - m), ImVec2(sz.x - m, sz.y - m - l), brk, 2.5f);
      break;
    }
    default:
      break;
  }
}

// Always-active background pass: visual filters + achievement toasts + timer tick
inline void DrawInGameModsOverlay(ImGuiIO& io, const char* /*game_label*/) {
  auto& s = State();
  const double now = ImGui::GetTime();
  const double dt = (s.last_time > 0.0 && now > s.last_time) ? std::min(now - s.last_time, 0.25) : 0.0;
  s.last_time = now;
  if (s.speedrun_running) {
    s.speedrun_elapsed += dt;
  }

  DrawVisualFilter(io, s.visual_filter);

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
      ImGui::SetNextWindowBgAlpha(0.90f);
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
}

// Native F6 overlay (registered in rex::ui::OverlayConfig with VirtualKey::kF6)
inline void DrawSpeedrunTimerOverlay(ImGuiIO& io) {
  auto& s = State();
  const int total_cs = static_cast<int>(s.speedrun_elapsed * 100.0);
  const int mins = total_cs / 6000;
  const int secs = (total_cs / 100) % 60;
  const int cs = total_cs % 100;
  char buf[48];
  std::snprintf(buf, sizeof(buf), "%02d:%02d.%02d", mins, secs, cs);

  ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x - 14.0f, io.DisplaySize.y - 14.0f),
                          ImGuiCond_Always, ImVec2(1.0f, 1.0f));
  ImGui::SetNextWindowBgAlpha(0.78f);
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

// Native F2 overlay (registered in rex::ui::OverlayConfig with VirtualKey::kF2 - 100% free!)
inline void DrawInGameMenuWindow(ImGuiIO& io, const char* game_label) {
  auto& s = State();
  ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x * 0.5f, io.DisplaySize.y * 0.5f),
                          ImGuiCond_Appearing, ImVec2(0.5f, 0.5f));
  ImGui::SetNextWindowSize(ImVec2(410.0f, 0.0f), ImGuiCond_Always);
  ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 10.0f);
  ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.05f, 0.09f, 0.07f, 0.95f));
  ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.96f, 0.44f, 0.95f));
  if (ImGui::Begin("Omnitrix In-Game Mod Menu [F2]", nullptr,
                   ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoResize)) {
    ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.0f), "%s", game_label);
    ImGui::Separator();

    static constexpr const char* kFilters[] = {
        "Original", "Noir (Cinema + Letterbox)", "Retro Sepia (CRT)", "Alto Contraste (Vignette)", "Omnitrix Night Vision"};
    ImGui::Combo("Filtro Visual", &s.visual_filter, kFilters, 5);

    ImGui::Spacing();
    if (ImGui::Button(s.speedrun_running ? "Pausar Cronometro" : "Iniciar Cronometro")) {
      s.speedrun_running = !s.speedrun_running;
    }
    ImGui::SameLine();
    if (ImGui::Button("Zerar Cronometro")) {
      s.speedrun_elapsed = 0.0;
      s.speedrun_running = false;
    }
    ImGui::TextDisabled("Use [F6] para mostrar/ocultar o cronometro RTA na tela.");

    ImGui::Spacing();
    ImGui::Checkbox("Pop-ups de Conquistas (Omnitrix Toast)", &s.achievements_enabled);
    ImGui::SameLine();
    if (ImGui::SmallButton("Testar Toast")) {
      PushAchievementToast("Hero Time!", "Menu In-Game [F2] ativo e funcionando!");
    }

    ImGui::Spacing();
    ImGui::Separator();
    ImGui::TextDisabled("Atalhos: [F2] Menu Mods | [F6] Timer | [F8] HUD | [F9] Foto | [F10] FPS");
  }
  ImGui::End();
  ImGui::PopStyleColor(2);
  ImGui::PopStyleVar();
}

}  // namespace ben10_ingame
