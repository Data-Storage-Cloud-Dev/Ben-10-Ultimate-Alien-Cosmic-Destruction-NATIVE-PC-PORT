#pragma once

#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace cosmic {

struct ControlConfig {
  bool mnk_mode = true;            // Enable keyboard & mouse virtual gamepad on user 0
  bool mnk_mouse = false;          // Use mouse movement for right stick (camera)
  int mnk_sensitivity_pct = 100;   // 25..300 (maps to 0.25..3.00)

  std::string key_a = "Space,LMB";
  std::string key_b = "Backspace,RMB";
  std::string key_x = "J,L";
  std::string key_y = "K,P";
  std::string key_lb = "Q,1";
  std::string key_rb = "E,3";
  std::string key_lt = "LShift,I";
  std::string key_rt = "R,O";
  std::string key_start = "Return,X";
  std::string key_back = "Tab,Z";

  std::string key_ls_up = "W";
  std::string key_ls_down = "S";
  std::string key_ls_left = "A";
  std::string key_ls_right = "D";
  std::string key_ls_press = "F";

  std::string key_rs_up = "Up";
  std::string key_rs_down = "Down";
  std::string key_rs_left = "Left";
  std::string key_rs_right = "Right";
  std::string key_rs_press = "C";

  std::string key_dpad_up = "Shift+Up";
  std::string key_dpad_down = "Shift+Down";
  std::string key_dpad_left = "Shift+Left";
  std::string key_dpad_right = "Shift+Right";
};

struct CustomColorsConfig {
  bool enabled = false;
  int jacket_r = 50;
  int jacket_g = 200;
  int jacket_b = 80;
  int omnitrix_r = 57;
  int omnitrix_g = 255;
  int omnitrix_b = 20;
  bool recolor_hud_fx = true;
  bool recolor_alien_omnitrix = true;
  bool alien_tint_enabled = false;
  std::string alien_tint_target = "all";  // "all" or specific global pack e.g. "g_sf.xbx"
  int alien_tint_r = 30;
  int alien_tint_g = 150;
  int alien_tint_b = 255;
};

struct AppConfig {
  std::string game_root = "./extracted";
  std::string saves_dir = "./saves";
  std::string mods_dir = "./mods";
  std::string resolution = "1080p";        // "720p", "1080p", "1440p", "4K"
  int resolution_scale = 1;                // 1..4 (internal draw scale, 1 = 720p native)
  std::string window_mode = "borderless";  // "windowed", "borderless", "fullscreen"
  bool fullscreen = true;                  // mirrored with window_mode != "windowed"
  bool vsync = true;
  bool unlock_fps = false;
  std::string log_level = "normal";        // "normal", "verbose"
  int gpu_adapter = -1;                    // -1 = Auto (maior VRAM dedicada), >=0 = indice DXGI
#ifdef _WIN32
  std::string gpu_driver = "d3d12";        // "d3d12", "vulkan"
#else
  std::string gpu_driver = "vulkan";       // Linux & Android only support Vulkan
#endif
  bool fast_gpu_mode = true;               // disables synchronous memexport readback stalls

  // QoL & Performance Overlay
  bool skip_intro = false;
  bool show_overlay = false;
  std::string overlay_position = "top_left";  // "top_left", "top_right"
  bool discord_rpc = true;
  std::string language = "pt";  // "pt", "en", "es"

  // Gameplay & Camera QoL
  int fov_offset = 0;                   // -20..+30 degrees added to vertical gameplay FOV
  bool show_hud = true;                 // false hides gameplay HUD (UI layer 17); F8 toggles live
  bool ultimate_anytime = false;        // L3 / F transforms compatible aliens into Ultimate for up to 60s
  bool ultimate_infinite_time = false;  // keeps Ultimate active indefinitely until L3 / F is pressed again
  bool ultimate_no_cooldown = false;    // skips 20s recharge after returning from Ultimate
  bool infinite_energy = false;         // keeps Omnitrix / special energy bar full
  bool god_mode = false;                // Training mode: keeps player health at maximum
  bool hardcore_mode = false;           // Challenge mode: caps max effective player health at 50%
  float game_speed = 1.0f;              // 0.5..2.0x
  int damage_multiplier = 1;            // 1, 2, 5, 100 (OHKO)
  int xp_multiplier = 1;                // 1, 2, 5
  bool alien_randomizer = false;        // randomizes alien on transform
  bool master_control = false;          // LT + RT wheel paging across all unlocked & expansion aliens
  bool ultimate_way_big = true;         // L3 in Final Battle toggles Ultimate Way Big (1.5x dmg + cyan beam)
  std::string ultimatrix_model = "green";  // "green", "realistic" (requires bundled-assets Ben model)
  bool potis_altiare = false;           // Adds Potis Altiare piece to Ben's wrist Ultimatrix
  bool adaptive_spin = true;            // CPU relax hint on idle guest GPU polling
  std::string game_language = "original";  // "original", "pt", "es", "fr", "de", "it"
  int photo_filter = 0;                 // 0=Original, 1=Noir, 2=Sepia, 3=HighContrast, 4=OmnitrixNight
  bool speedrun_timer = false;          // RTA speedrun timer in F10 overlay (F6 reset)
  bool achievements_toast = true;       // Xbox 360 / Omnitrix achievement pop-up toasts

  // Non-destructive Runtime Color Customizer (Ben jacket & Omnitrix/Ultimatrix)
  CustomColorsConfig colors;

  // Mods (ordered by priority, first wins)
  std::vector<std::string> enabled_mods;

  // Keyboard & Mouse Controls
  ControlConfig controls;
};

struct ModInfo {
  std::string folder_name;
  std::filesystem::path folder_path;
  std::string name;
  std::string author;
  std::string version;
  std::string description;
  bool has_manifest = false;
  size_t file_count = 0;
};

std::string PathToUtf8(const std::filesystem::path& path);
std::filesystem::path Utf8ToPath(const std::string& utf8);
std::filesystem::path GetExecutableDir();
std::filesystem::path ResolvePathRelativeTo(const std::filesystem::path& base_dir,
                                            const std::string& path_utf8);

void NormalizeConfig(AppConfig& cfg);
void ResolutionPresetToSize(const std::string& preset, int& width, int& height);

bool LoadAppConfig(const std::filesystem::path& config_path, AppConfig& out_cfg,
                   std::string& error_out);
bool SaveAppConfig(const std::filesystem::path& config_path, const AppConfig& cfg,
                   std::string& error_out);

std::vector<ModInfo> ScanModsDirectory(const std::filesystem::path& mods_dir);
bool CreateExampleModTemplate(const std::filesystem::path& mods_dir,
                              std::filesystem::path& created_path_out, std::string& error_out);

bool BackupSavesToZip(const std::filesystem::path& saves_dir,
                      const std::filesystem::path& backups_dir,
                      std::filesystem::path& out_zip_path, size_t& out_file_count,
                      std::string& error_out);

bool SaveColorPresetJson(const std::filesystem::path& preset_path,
                         const CustomColorsConfig& colors, std::string& error_out);
bool LoadColorPresetJson(const std::filesystem::path& preset_path,
                         CustomColorsConfig& out_colors, std::string& error_out);
std::vector<std::string> ListColorPresets(const std::filesystem::path& presets_dir);

}  // namespace cosmic
