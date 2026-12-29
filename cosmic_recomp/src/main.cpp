// cosmic_recomp - ReXGlue Recompiled Project (Ben 10 Ultimate Alien: Cosmic Destruction, Title ID 445007F7)

#include <algorithm>
#include <filesystem>
#include <format>
#include <optional>
#include <string>

#include <rex/app/title_app.h>
#include <rex/kernel/title_exit.h>
#include <rex/logging/log_category.h>
#include <rex/logging/logger.h>
#include <rex/platform/process.h>
#include <rex/settings_registry.h>

#include "app_config.h"
#include "diagnostics.h"
#include "discord_rpc.h"
#include "gameplay_tweaks.h"
#include "generated/default/cosmic_recomp_init.h"
#include "metrics_overlay.h"
#include "ingame_mods_ui.h"
#include "photo_mode.h"
#include "vfs_mods.h"

namespace {

void ApplyTitleSetting(rex::SettingsRegistry& settings, std::string_view key,
                       std::string_view value) {
  auto res = settings.SetText(rex::SettingLayer::kTitle, key, value);
  if (!res) {
    REXLOG_WARN("Failed to apply title setting '{}' = '{}': {}", key, value,
                res.error().GetDescription());
  }
}

void ApplyControlBindings(rex::SettingsRegistry& settings, const cosmic::ControlConfig& c) {
#ifdef _WIN32
  ApplyTitleSetting(settings, "hid.drivers", "sdl3,xinput");
#endif
  ApplyTitleSetting(settings, "hid.mnk_mode", c.mnk_mode ? "true" : "false");
  ApplyTitleSetting(settings, "hid.mnk_mouse", c.mnk_mouse ? "true" : "false");
  const double sens = static_cast<double>(c.mnk_sensitivity_pct) / 100.0;
  ApplyTitleSetting(settings, "hid.mnk_sensitivity", std::format("{:.2f}", sens));

  ApplyTitleSetting(settings, "hid.keybind_a", c.key_a);
  ApplyTitleSetting(settings, "hid.keybind_b", c.key_b);
  ApplyTitleSetting(settings, "hid.keybind_x", c.key_x);
  ApplyTitleSetting(settings, "hid.keybind_y", c.key_y);
  ApplyTitleSetting(settings, "hid.keybind_left_shoulder", c.key_lb);
  ApplyTitleSetting(settings, "hid.keybind_right_shoulder", c.key_rb);
  ApplyTitleSetting(settings, "hid.keybind_left_trigger", c.key_lt);
  ApplyTitleSetting(settings, "hid.keybind_right_trigger", c.key_rt);
  ApplyTitleSetting(settings, "hid.keybind_start", c.key_start);
  ApplyTitleSetting(settings, "hid.keybind_back", c.key_back);

  ApplyTitleSetting(settings, "hid.keybind_lstick_up", c.key_ls_up);
  ApplyTitleSetting(settings, "hid.keybind_lstick_down", c.key_ls_down);
  ApplyTitleSetting(settings, "hid.keybind_lstick_left", c.key_ls_left);
  ApplyTitleSetting(settings, "hid.keybind_lstick_right", c.key_ls_right);
  ApplyTitleSetting(settings, "hid.keybind_lstick_press", c.key_ls_press);

  ApplyTitleSetting(settings, "hid.keybind_rstick_up", c.key_rs_up);
  ApplyTitleSetting(settings, "hid.keybind_rstick_down", c.key_rs_down);
  ApplyTitleSetting(settings, "hid.keybind_rstick_left", c.key_rs_left);
  ApplyTitleSetting(settings, "hid.keybind_rstick_right", c.key_rs_right);
  ApplyTitleSetting(settings, "hid.keybind_rstick_press", c.key_rs_press);

  ApplyTitleSetting(settings, "hid.keybind_dpad_up", c.key_dpad_up);
  ApplyTitleSetting(settings, "hid.keybind_dpad_down", c.key_dpad_down);
  ApplyTitleSetting(settings, "hid.keybind_dpad_left", c.key_dpad_left);
  ApplyTitleSetting(settings, "hid.keybind_dpad_right", c.key_dpad_right);
}

}  // namespace

class CosmicRecompApp : public rex::app::TitleApp {
 public:
  CosmicRecompApp() : TitleApp("cosmic_recomp", GetRecompiledModule()) {}

 protected:
  rex::Result<void> OnConfigure(rex::SettingsRegistry& settings) override {
    const std::filesystem::path exe_dir = cosmic::GetExecutableDir();
    const std::filesystem::path logs_dir = exe_dir / "logs";
    const std::filesystem::path config_path = exe_dir / "config.json";

    const cosmic::LogRotationResult rotation = cosmic::RotateLogs(logs_dir, 5);

    std::string cfg_err;
    bool loaded = cosmic::LoadAppConfig(config_path, config_, cfg_err);
    if (!loaded) {
      cosmic::NormalizeConfig(config_);
      if (!std::filesystem::exists(config_path)) {
        std::string save_err;
        (void)cosmic::SaveAppConfig(config_path, config_, save_err);
      }
    }

    resolved_game_root_ = cosmic::ResolvePathRelativeTo(exe_dir, config_.game_root);
    resolved_saves_dir_ = cosmic::ResolvePathRelativeTo(exe_dir, config_.saves_dir);
    resolved_mods_dir_ = cosmic::ResolvePathRelativeTo(exe_dir, config_.mods_dir);
    const std::filesystem::path resolved_update_dir = exe_dir / "update";

    std::error_code ec;
    std::filesystem::create_directories(resolved_saves_dir_, ec);
    std::filesystem::create_directories(resolved_mods_dir_, ec);
    std::filesystem::create_directories(resolved_update_dir, ec);

    ApplyTitleSetting(settings, "app.root", cosmic::PathToUtf8(exe_dir));
    ApplyTitleSetting(settings, "app.log_root", cosmic::PathToUtf8(logs_dir));
    ApplyTitleSetting(settings, "log.file", "true");
    ApplyTitleSetting(settings, "log.file_name", cosmic::PathToUtf8(rotation.latest_log_path));
    ApplyTitleSetting(settings, "log.flush_level", "error");
    ApplyTitleSetting(settings, "log.flush_interval", "5");

    ApplyTitleSetting(settings, "app.user_root", cosmic::PathToUtf8(resolved_saves_dir_));
    ApplyTitleSetting(settings, "title.game_root", cosmic::PathToUtf8(resolved_game_root_));
    // Mount an empty (or user-populated) update/ directory so Vicious Engine's UPDATE:\ probes
    // resolve cleanly instead of logging 100+ filesystem ERRORs and flushing disk logs mid-frame.
    ApplyTitleSetting(settings, "title.update_root", cosmic::PathToUtf8(resolved_update_dir));

    const cosmic::SystemInfo sys = cosmic::CollectSystemInfo();
    const int active_gpu_adapter =
        cosmic::SelectPreferredGpuAdapterIndex(sys, config_.gpu_adapter);

    ApplyTitleSetting(settings, "gpu.driver", config_.gpu_driver);
    ApplyTitleSetting(settings, "gpu.xenos.async_shader_compilation", "true");
    ApplyTitleSetting(settings, "gpu.xenos.store_shaders", "true");
    ApplyTitleSetting(settings, "gpu.xenos.readback_resolve", "none");

    if (config_.fast_gpu_mode) {
      ApplyTitleSetting(settings, "gpu.xenos.readback_memexport", "false");
      ApplyTitleSetting(settings, "gpu.anisotropic_override", "2");
    }

    if (config_.gpu_driver == "vulkan") {
      if (config_.gpu_adapter >= 0) {
        ApplyTitleSetting(settings, "gpu.vulkan.device", std::to_string(config_.gpu_adapter));
      }
      ApplyTitleSetting(settings, "gpu.vulkan.dynamic_rendering", "true");
      ApplyTitleSetting(settings, "gpu.vulkan.async_skip_incomplete_frames", "true");
      if (config_.fast_gpu_mode) {
        ApplyTitleSetting(settings, "gpu.vulkan.readback_memexport", "false");
        ApplyTitleSetting(settings, "gpu.vulkan.readback_resolve", "false");
      }
    } else {
      if (active_gpu_adapter >= 0) {
        ApplyTitleSetting(settings, "gpu.d3d12.adapter", std::to_string(active_gpu_adapter));
      }
      ApplyTitleSetting(settings, "gpu.d3d12.allow_tearing", "true");
      ApplyTitleSetting(settings, "gpu.d3d12.queue_priority", "1");
      if (config_.fast_gpu_mode) {
        ApplyTitleSetting(settings, "gpu.d3d12.readback_memexport", "false");
        ApplyTitleSetting(settings, "gpu.d3d12.readback_resolve", "false");
      }
    }

    selected_gpu_name_ = "Default GPU";
    for (const auto& g : sys.gpus) {
      if (static_cast<int>(g.dxgi_index) == active_gpu_adapter) {
        selected_gpu_name_ = g.name;
        break;
      }
    }
    if (selected_gpu_name_ == "Default GPU" && !sys.gpus.empty()) {
      selected_gpu_name_ = sys.gpus.front().name;
    }
    selected_gpu_name_ += (config_.gpu_driver == "vulkan") ? " [Vulkan]" : " [D3D12]";

    int win_w = 1920;
    int win_h = 1080;
    cosmic::ResolutionPresetToSize(config_.resolution, win_w, win_h);

    ApplyTitleSetting(settings, "ui.title", "Ben 10 Ultimate Alien: Cosmic Destruction");
    ApplyTitleSetting(settings, "ui.window_width", std::to_string(win_w));
    ApplyTitleSetting(settings, "ui.window_height", std::to_string(win_h));
    ApplyTitleSetting(settings, "gpu.resolution_scale_x",
                      std::to_string(config_.resolution_scale));
    ApplyTitleSetting(settings, "gpu.resolution_scale_y",
                      std::to_string(config_.resolution_scale));

    if (config_.window_mode == "windowed") {
      ApplyTitleSetting(settings, "ui.fullscreen", "false");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "false");
    } else if (config_.window_mode == "fullscreen") {
      ApplyTitleSetting(settings, "ui.fullscreen", "true");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "true");
    } else {
      ApplyTitleSetting(settings, "ui.fullscreen", "true");
      ApplyTitleSetting(settings, "ui.fullscreen_exclusive", "false");
    }

    if (config_.unlock_fps) {
      ApplyTitleSetting(settings, "gpu.vsync", "false");
      ApplyTitleSetting(settings, "gpu.frame_limit", "0.0");
      ApplyTitleSetting(settings, "gpu.vblank_rate", "0.0");
    } else {
      ApplyTitleSetting(settings, "gpu.vsync", config_.vsync ? "true" : "false");
      ApplyTitleSetting(settings, "gpu.frame_limit", "0.0");
      ApplyTitleSetting(settings, "gpu.vblank_rate", "60.0");
    }

    ApplyControlBindings(settings, config_.controls);

    if (config_.log_level == "verbose") {
      ApplyTitleSetting(settings, "log.level", "debug");
      ApplyTitleSetting(settings, "log.categories.kernel", "dev");
      ApplyTitleSetting(settings, "log.categories.xam", "dev");
      ApplyTitleSetting(settings, "log.categories.gpu", "debug");
      ApplyTitleSetting(settings, "log.categories.filesystem", "debug");
      ApplyTitleSetting(settings, "log.categories.cpu", "debug");
    } else {
      ApplyTitleSetting(settings, "log.level", "info");
      ApplyTitleSetting(settings, "log.categories.kernel", "warn");
      ApplyTitleSetting(settings, "log.categories.xam", "warn");
      ApplyTitleSetting(settings, "log.categories.gpu", "info");
      ApplyTitleSetting(settings, "log.categories.filesystem", "info");
    }

    cosmic::InstallCrashDiagnostics();
    diag_sink_guard_.emplace(REX_LOGGER().AddSink(diag_sink_));

    cosmic::gameplay::SetFovOffset(config_.fov_offset);
    cosmic::gameplay::SetHudVisible(config_.show_hud);
    cosmic::gameplay::SetUltimateAnytime(config_.ultimate_anytime);
    cosmic::gameplay::SetGameplayMods(config_.ultimate_infinite_time, config_.ultimate_no_cooldown,
                                      config_.infinite_energy, config_.god_mode,
                                      config_.hardcore_mode);
    // Compute total wheel pages: 3 stock pages (4 + 7 aliens) + extra pages when expansion pack is active
    const bool has_expansion =
        std::filesystem::exists(resolved_mods_dir_ / "cosmic_expansion" / "global" / "g_cs.xbx") ||
        std::filesystem::exists(resolved_mods_dir_ / "cosmic_expansion" / "global" / "g_fa.xbx");
    const bool is_albedo_palette =
        config_.colors.enabled && config_.colors.omnitrix_r >= 200 && config_.colors.omnitrix_g <= 80;
    cosmic::gameplay::SetExpansionMods(
        config_.master_control, has_expansion ? 5 : 3, config_.ultimate_way_big,
        config_.ultimatrix_model == "realistic", config_.potis_altiare, config_.adaptive_spin,
        config_.damage_multiplier, is_albedo_palette);

    cosmic::LogStartupHeader(sys, config_, active_gpu_adapter, config_path, resolved_game_root_,
                                resolved_saves_dir_, rotation);
    REXLOG_INFO(
        " QoL/Mods    : skip_intro={} | overlay={} ({}) | fov={:+} | hud={} | custom_colors={} | "
        "ultimate_anytime={} | mnk_mode={} | active_mods={}",
        config_.skip_intro ? "on" : "off", config_.show_overlay ? "on" : "off",
        config_.overlay_position, config_.fov_offset, config_.show_hud ? "on" : "off",
        config_.colors.enabled ? "on" : "off", config_.ultimate_anytime ? "on" : "off",
        config_.controls.mnk_mode ? "on" : "off", config_.enabled_mods.size());
    if (!loaded && std::filesystem::exists(config_path)) {
      REXLOG_WARN("Failed to parse config.json ({}); using defaults", cfg_err);
    }

    return rex::Ok();
  }

  rex::Result<void> OnInit() override {
    cosmic::ConfigurePhotoMode(resolved_saves_dir_ / "screenshots");
    cosmic::ConfigureMetricsOverlay(selected_gpu_name_, config_.overlay_position);
    ben10_ingame::ConfigureInitial(config_.photo_filter, config_.speedrun_timer,
                                   config_.achievements_toast);
    if (config_.discord_rpc) {
      std::string rpc_state = "Jogando no PC (ReXGlue Native)";
      if (config_.ultimate_anytime && config_.colors.enabled) {
        rpc_state = "Supremo Livre + Cores Custom";
      } else if (config_.ultimate_anytime) {
        rpc_state = "Modo Supremo Livre (L3/F)";
      } else if (config_.colors.enabled) {
        rpc_state = "Visual Personalizado";
      }
      cosmic::StartDiscordRichPresence("Ben 10 Ultimate Alien: Cosmic Destruction", rpc_state);
    }
    auto overlay_res = cosmic::RegisterMetricsOverlay(GetUI(), config_.show_overlay);
    if (!overlay_res) {
      REXLOG_WARN("Failed to register metrics overlay: {}", overlay_res.error().GetDescription());
    }
    return TitleApp::OnInit();
  }

  rex::Result<std::shared_ptr<rex::filesystem::IFileSystemProvider>> CreateGameSource() override {
    const bool has_expansion_enabled =
        std::find(config_.enabled_mods.begin(), config_.enabled_mods.end(), "cosmic_expansion") !=
        config_.enabled_mods.end();
    const bool need_script_patch = config_.ultimate_anytime || config_.infinite_energy ||
                                   config_.god_mode || config_.hardcore_mode ||
                                   config_.master_control || has_expansion_enabled;
    const bool need_lang_patch =
        !config_.game_language.empty() && config_.game_language != "original";
    if (config_.skip_intro || config_.colors.enabled || need_script_patch || need_lang_patch ||
        !config_.enabled_mods.empty()) {
      std::filesystem::path target_root = resolved_game_root_;
      if (auto cli_root = GetCommandLine().Get("title.game_root"); cli_root && !cli_root->empty()) {
        target_root = cosmic::Utf8ToPath(std::string(*cli_root));
      } else if (auto old_cli = GetCommandLine().Get("game_data_root");
                 old_cli && !old_cli->empty()) {
        target_root = cosmic::Utf8ToPath(std::string(*old_cli));
      }

      if (auto provider = cosmic::CreateCosmicGameProvider(
              target_root, config_.skip_intro, config_.colors, need_script_patch,
              config_.game_language, resolved_mods_dir_, config_.enabled_mods)) {
        return rex::Ok(std::move(provider));
      }
    }

    auto mod_overlays = cosmic::BuildModVfsOverlays(resolved_mods_dir_, config_.enabled_mods);
    if (!mod_overlays.empty()) {
      auto res = GetTitleRuntime().SetVFSOverlays(std::move(mod_overlays));
      if (!res) {
        REXLOG_WARN("Mods: failed to set VFS overlays: {}", res.error().GetDescription());
      }
    }
    return TitleApp::CreateGameSource();
  }

  rex::platform::CrashReporterOptions GetCrashOptions() override {
    rex::platform::CrashReporterOptions opts;
    opts.app_name = "cosmic_recomp";
    opts.show_dialog = false;
    return opts;
  }

  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    REXLOG_INFO("Launching title: TitleID=0x{:08X}", title.GetTitleID());
    return TitleApp::OnTitleLaunch(title);
  }

  void OnTitleExit(rex::kernel::TitleExitReason reason) override {
    const auto reason_name = rex::kernel::GetTitleExitReasonName(reason);
    const bool is_fatal = (reason == rex::kernel::TitleExitReason::kBugCheck ||
                           reason == rex::kernel::TitleExitReason::kTitleDataError);
    if (is_fatal) {
      REXLOG_CRITICAL("Title terminated abnormally: reason={}", reason_name);
      cosmic::LogGuestContextIfBound("TitleExit");
      diag_sink_.LogSessionSummary();
      rex::log::Flush();
      rex::app::RequestShutdown(1);
    } else {
      REXLOG_INFO("Title exited cleanly: reason={}", reason_name);
      rex::app::RequestShutdown(0);
    }
  }

  void OnShutdown() override {
    cosmic::StopDiscordRichPresence();
    diag_sink_.LogSessionSummary();
    rex::log::Flush();
    TitleApp::OnShutdown();
  }

  void OnRelease() override {
    diag_sink_guard_.reset();
    cosmic::UninstallCrashDiagnostics();
    TitleApp::OnRelease();
  }

 private:
  cosmic::AppConfig config_;
  std::filesystem::path resolved_game_root_;
  std::filesystem::path resolved_saves_dir_;
  std::filesystem::path resolved_mods_dir_;
  std::string selected_gpu_name_;
  cosmic::DiagnosticLogSink diag_sink_;
  std::optional<rex::ScopeGuard> diag_sink_guard_;
};

REX_TITLE_APP(CosmicRecompApp)
