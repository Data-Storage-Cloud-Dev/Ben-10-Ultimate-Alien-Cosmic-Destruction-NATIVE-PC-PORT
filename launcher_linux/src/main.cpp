#include <SDL.h>
#include <SDL_opengl.h>
#include <unistd.h>
#include <sys/types.h>

#include <algorithm>
#include <filesystem>
#include <string>
#include <vector>

#include "app_config.h"
#include "imgui.h"
#include "imgui_impl_opengl3.h"
#include "imgui_impl_sdl2.h"

namespace {

const char* Tr(const std::string& lang, const char* pt, const char* en, const char* es) {
  if (lang == "en") return en;
  if (lang == "es") return es;
  return pt;
}

void ApplyOmnitrixTheme() {
  ImGui::StyleColorsDark();
  ImGuiStyle& s = ImGui::GetStyle();
  s.WindowRounding = 6.0f;
  s.FrameRounding = 5.0f;
  s.TabRounding = 5.0f;
  s.Colors[ImGuiCol_WindowBg] = ImVec4(0.05f, 0.08f, 0.06f, 1.00f);
  s.Colors[ImGuiCol_Header] = ImVec4(0.11f, 0.36f, 0.19f, 0.85f);
  s.Colors[ImGuiCol_Button] = ImVec4(0.12f, 0.32f, 0.18f, 1.00f);
  s.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.18f, 0.50f, 0.28f, 1.00f);
  s.Colors[ImGuiCol_CheckMark] = ImVec4(0.24f, 0.96f, 0.44f, 1.00f);
  s.Colors[ImGuiCol_TabActive] = ImVec4(0.14f, 0.48f, 0.24f, 1.00f);
}

void LaunchGameProcess(const std::filesystem::path& exe_dir) {
  const auto script_path = exe_dir / "launch.sh";
  const auto bin_path = exe_dir / "cosmic_recomp";
  pid_t pid = fork();
  if (pid == 0) {
    if (chdir(exe_dir.c_str()) != 0) {}
    if (std::filesystem::exists(script_path)) {
      execl("/usr/bin/env", "env", "bash", script_path.c_str(), static_cast<char*>(nullptr));
    } else {
      execl(bin_path.c_str(), bin_path.c_str(), static_cast<char*>(nullptr));
    }
    _exit(127);
  }
}

}  // namespace

int main(int, char**) {
  if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_GAMECONTROLLER) != 0) {
    return 1;
  }

  SDL_GL_SetAttribute(SDL_GL_CONTEXT_FLAGS, 0);
  SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
  SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
  SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
  SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

  SDL_Window* window = SDL_CreateWindow(
      "Ben 10 Ultimate Alien: Cosmic Destruction | Linux / Steam Deck Launcher",
      SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 680,
      SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE | SDL_WINDOW_ALLOW_HIGHDPI);
  if (!window) {
    SDL_Quit();
    return 1;
  }

  SDL_GLContext gl_ctx = SDL_GL_CreateContext(window);
  SDL_GL_MakeCurrent(window, gl_ctx);
  SDL_GL_SetSwapInterval(1);

  IMGUI_CHECKVERSION();
  ImGui::CreateContext();
  ImGui::GetIO().IniFilename = nullptr;
  ApplyOmnitrixTheme();
  ImGui_ImplSDL2_InitForOpenGL(window, gl_ctx);
  ImGui_ImplOpenGL3_Init("#version 130");

  const auto exe_dir = cosmic::GetExecutableDir();
  const auto cfg_path = exe_dir / "config.json";
  cosmic::AppConfig cfg;
  std::string err;
  if (!cosmic::LoadAppConfig(cfg_path, cfg, err)) {
    cosmic::NormalizeConfig(cfg);
    cfg.gpu_driver = "vulkan";
  }
  auto discovered_mods = cosmic::ScanModsDirectory(exe_dir / "mods");
  std::string status_msg;

  bool running = true;
  while (running) {
    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
      ImGui_ImplSDL2_ProcessEvent(&ev);
      if (ev.type == SDL_QUIT) running = false;
    }

    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplSDL2_NewFrame();
    ImGui::NewFrame();

    const ImGuiViewport* vp = ImGui::GetMainViewport();
    ImGui::SetNextWindowPos(vp->Pos);
    ImGui::SetNextWindowSize(vp->Size);
    ImGui::Begin("##LinuxLauncherRoot", nullptr,
                 ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize |
                     ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoCollapse);

    const auto game_root = cosmic::ResolvePathRelativeTo(exe_dir, cfg.game_root);
    const bool has_xex = std::filesystem::exists(game_root / "default.xex");

    ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "Ben 10 Ultimate Alien: Cosmic Destruction  (v%s - Linux / Steam Deck)", COSMIC_BUILD_VERSION);
    ImGui::SameLine();
    if (ImGui::SmallButton(cfg.language == "pt" ? "[PT]" : "PT")) cfg.language = "pt";
    ImGui::SameLine();
    if (ImGui::SmallButton(cfg.language == "en" ? "[EN]" : "EN")) cfg.language = "en";
    ImGui::SameLine();
    if (ImGui::SmallButton(cfg.language == "es" ? "[ES]" : "ES")) cfg.language = "es";

    if (has_xex) {
      ImGui::TextColored(ImVec4(0.24f, 0.92f, 0.45f, 1.00f), "[OK] extracted/default.xex");
    } else {
      ImGui::TextColored(ImVec4(0.95f, 0.30f, 0.30f, 1.00f), "[MISSING] Place game files in ./extracted/default.xex");
    }
    ImGui::Separator();

    if (ImGui::BeginTabBar("##LinuxTabs")) {
      if (ImGui::BeginTabItem(Tr(cfg.language, "Video & Configuracoes", "Video & Settings", "Video y Configuracion"))) {
        const char* res_vals[] = {"720p", "1080p", "1440p", "4K"};
        int ridx = 1;
        for (int i = 0; i < 4; ++i) if (cfg.resolution == res_vals[i]) ridx = i;
        if (ImGui::Combo("Resolution", &ridx, res_vals, 4)) cfg.resolution = res_vals[ridx];
        ImGui::SliderInt("Internal Scale", &cfg.resolution_scale, 1, 4, "%dx");
        ImGui::Checkbox("Fullscreen / Borderless", &cfg.fullscreen);
        cfg.window_mode = cfg.fullscreen ? "borderless" : "windowed";
        ImGui::Checkbox("VSync (60 Hz)", &cfg.vsync);
        ImGui::Checkbox("Skip Intro Logos", &cfg.skip_intro);
        ImGui::Checkbox("Metrics Overlay (F10)", &cfg.show_overlay);
        ImGui::Checkbox("Discord Rich Presence", &cfg.discord_rpc);
        ImGui::EndTabItem();
      }
      
      if (ImGui::BeginTabItem(Tr(cfg.language, "Personalizacao & Mods", "Customization & Mods", "Personalizacion y Mods"))) {
        ImGui::Checkbox(Tr(cfg.language, "Ativar Cores Personalizadas", "Enable Custom Colors", "Activar Colores Personalizados"), &cfg.colors.enabled);
        if (ImGui::Button("Original")) { cfg.colors.enabled = false; }
        ImGui::SameLine();
        if (ImGui::Button("Albedo")) { cfg.colors.enabled = true; cfg.colors.jacket_r = 200; cfg.colors.jacket_g = 32; cfg.colors.jacket_b = 32; cfg.colors.omnitrix_r = 255; cfg.colors.omnitrix_g = 24; cfg.colors.omnitrix_b = 24; }
        ImGui::SameLine();
        if (ImGui::Button("Ben 23")) { cfg.colors.enabled = true; cfg.colors.jacket_r = 30; cfg.colors.jacket_g = 120; cfg.colors.jacket_b = 230; cfg.colors.omnitrix_r = 0; cfg.colors.omnitrix_g = 216; cfg.colors.omnitrix_b = 255; }
        ImGui::SameLine();
        if (ImGui::Button("Ben 10.000")) { cfg.colors.enabled = true; cfg.colors.jacket_r = 235; cfg.colors.jacket_g = 238; cfg.colors.jacket_b = 240; cfg.colors.omnitrix_r = 57; cfg.colors.omnitrix_g = 255; cfg.colors.omnitrix_b = 20; }

        ImGui::BeginDisabled(!cfg.colors.enabled);
        float jc[3] = {cfg.colors.jacket_r / 255.f, cfg.colors.jacket_g / 255.f, cfg.colors.jacket_b / 255.f};
        if (ImGui::ColorEdit3("Ben Jacket", jc)) {
          cfg.colors.jacket_r = static_cast<int>(jc[0] * 255.f + 0.5f);
          cfg.colors.jacket_g = static_cast<int>(jc[1] * 255.f + 0.5f);
          cfg.colors.jacket_b = static_cast<int>(jc[2] * 255.f + 0.5f);
        }
        float oc[3] = {cfg.colors.omnitrix_r / 255.f, cfg.colors.omnitrix_g / 255.f, cfg.colors.omnitrix_b / 255.f};
        if (ImGui::ColorEdit3("Omnitrix / HUD", oc)) {
          cfg.colors.omnitrix_r = static_cast<int>(oc[0] * 255.f + 0.5f);
          cfg.colors.omnitrix_g = static_cast<int>(oc[1] * 255.f + 0.5f);
          cfg.colors.omnitrix_b = static_cast<int>(oc[2] * 255.f + 0.5f);
        }
        ImGui::Checkbox("Recolor HUD & Transform Flash", &cfg.colors.recolor_hud_fx);
        ImGui::Checkbox("Recolor Alien Symbols", &cfg.colors.recolor_alien_omnitrix);
        ImGui::EndDisabled();

        ImGui::Separator();
        ImGui::SliderInt("FOV Offset", &cfg.fov_offset, -20, 30, "%+d deg");
        ImGui::Checkbox("Infinite Energy", &cfg.infinite_energy);
        if (ImGui::Checkbox("God Mode (Training)", &cfg.god_mode) && cfg.god_mode) cfg.hardcore_mode = false;
        if (ImGui::Checkbox("Hardcore Mode (50% HP)", &cfg.hardcore_mode) && cfg.hardcore_mode) cfg.god_mode = false;
        
            ImGui::Separator();
            ImGui::Checkbox("Ultimate Anytime (L3 / F)", &cfg.ultimate_anytime);
            ImGui::BeginDisabled(!cfg.ultimate_anytime);
            ImGui::Checkbox("Infinite Ultimate Time", &cfg.ultimate_infinite_time);
            ImGui::Checkbox("Instant Ultimate Recharge", &cfg.ultimate_no_cooldown);
            ImGui::EndDisabled();
            ImGui::Checkbox("Show Gameplay HUD (F8)", &cfg.show_hud);

        ImGui::EndTabItem();
      }

      if (ImGui::BeginTabItem("Mods")) {
        if (ImGui::Button("Refresh")) discovered_mods = cosmic::ScanModsDirectory(exe_dir / "mods");
        for (const auto& m : discovered_mods) {
          auto it = std::find(cfg.enabled_mods.begin(), cfg.enabled_mods.end(), m.folder_name);
          bool en = (it != cfg.enabled_mods.end());
          if (ImGui::Checkbox((m.name + "##" + m.folder_name).c_str(), &en)) {
            if (en && it == cfg.enabled_mods.end()) cfg.enabled_mods.push_back(m.folder_name);
            else if (!en && it != cfg.enabled_mods.end()) cfg.enabled_mods.erase(it);
          }
        }
        ImGui::EndTabItem();
      }
      ImGui::EndTabBar();
    }

    ImGui::Separator();
    if (!status_msg.empty()) {
      ImGui::TextColored(ImVec4(0.35f, 0.90f, 1.00f, 1.00f), "%s", status_msg.c_str());
    }
    if (ImGui::Button(Tr(cfg.language, "Salvar Configuracoes", "Save Settings", "Guardar"), ImVec2(190, 38))) {
      std::string serr;
      if (cosmic::SaveAppConfig(cfg_path, cfg, serr)) status_msg = "config.json saved!";
      else status_msg = "Error: " + serr;
    }
    ImGui::SameLine();
    ImGui::BeginDisabled(!has_xex);
    if (ImGui::Button(Tr(cfg.language, "JOGAR", "PLAY", "JUGAR"), ImVec2(220, 38))) {
      std::string serr;
      cosmic::SaveAppConfig(cfg_path, cfg, serr);
      LaunchGameProcess(exe_dir);
      running = false;
    }
    ImGui::EndDisabled();

    ImGui::End();
    ImGui::Render();
    int dw = 0, dh = 0;
    SDL_GL_GetDrawableSize(window, &dw, &dh);
    glViewport(0, 0, dw, dh);
    glClearColor(0.05f, 0.08f, 0.06f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    SDL_GL_SwapWindow(window);
  }

  ImGui_ImplOpenGL3_Shutdown();
  ImGui_ImplSDL2_Shutdown();
  ImGui::DestroyContext();
  SDL_GL_DeleteContext(gl_ctx);
  SDL_DestroyWindow(window);
  SDL_Quit();
  return 0;
}
