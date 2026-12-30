#include "app_config.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <unordered_map>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace cosmic {

namespace {

std::string ToLowerAscii(std::string s) {
  std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
    return static_cast<char>(std::tolower(c));
  });
  return s;
}

std::string EscapeJsonString(const std::string& input) {
  std::string out;
  out.reserve(input.size() + 8);
  for (unsigned char c : input) {
    switch (c) {
      case '"':
        out += "\\\"";
        break;
      case '\\':
        out += "\\\\";
        break;
      case '\b':
        out += "\\b";
        break;
      case '\f':
        out += "\\f";
        break;
      case '\n':
        out += "\\n";
        break;
      case '\r':
        out += "\\r";
        break;
      case '\t':
        out += "\\t";
        break;
      default:
        if (c >= 0x20) {
          out.push_back(static_cast<char>(c));
        }
        break;
    }
  }
  return out;
}

struct JsonValue {
  enum class Kind { kNull, kBool, kInt, kString, kStringArray };
  Kind kind = Kind::kNull;
  bool bool_val = false;
  int int_val = 0;
  std::string str_val;
  std::vector<std::string> str_array;
};

void SkipWhitespace(const std::string& s, size_t& pos) {
  while (pos < s.size()) {
    if (std::isspace(static_cast<unsigned char>(s[pos]))) {
      ++pos;
    } else if (pos + 1 < s.size() && s[pos] == '/' && s[pos + 1] == '/') {
      pos += 2;
      while (pos < s.size() && s[pos] != '\n') {
        ++pos;
      }
    } else {
      break;
    }
  }
}

bool ParseJsonString(const std::string& s, size_t& pos, std::string& out) {
  if (pos >= s.size() || s[pos] != '"') {
    return false;
  }
  ++pos;
  out.clear();
  while (pos < s.size()) {
    char c = s[pos++];
    if (c == '"') {
      return true;
    }
    if (c == '\\') {
      if (pos >= s.size()) {
        return false;
      }
      char esc = s[pos++];
      switch (esc) {
        case '"':
          out.push_back('"');
          break;
        case '\\':
          out.push_back('\\');
          break;
        case '/':
          out.push_back('/');
          break;
        case 'b':
          out.push_back('\b');
          break;
        case 'f':
          out.push_back('\f');
          break;
        case 'n':
          out.push_back('\n');
          break;
        case 'r':
          out.push_back('\r');
          break;
        case 't':
          out.push_back('\t');
          break;
        default:
          out.push_back(esc);
          break;
      }
    } else {
      out.push_back(c);
    }
  }
  return false;
}

bool ParseJsonStringArray(const std::string& s, size_t& pos, std::vector<std::string>& out) {
  if (pos >= s.size() || s[pos] != '[') {
    return false;
  }
  ++pos;
  out.clear();
  while (pos < s.size()) {
    SkipWhitespace(s, pos);
    if (pos < s.size() && s[pos] == ']') {
      ++pos;
      return true;
    }
    std::string elem;
    if (!ParseJsonString(s, pos, elem)) {
      return false;
    }
    out.push_back(std::move(elem));
    SkipWhitespace(s, pos);
    if (pos < s.size() && s[pos] == ',') {
      ++pos;
      continue;
    }
    if (pos < s.size() && s[pos] == ']') {
      ++pos;
      return true;
    }
    return false;
  }
  return false;
}

bool ParseFlatJsonObject(const std::string& text,
                         std::unordered_map<std::string, JsonValue>& out_map,
                         std::string& error_out) {
  size_t pos = 0;
  if (text.size() >= 3 && static_cast<unsigned char>(text[0]) == 0xEF &&
      static_cast<unsigned char>(text[1]) == 0xBB &&
      static_cast<unsigned char>(text[2]) == 0xBF) {
    pos = 3;
  }
  SkipWhitespace(text, pos);
  if (pos >= text.size() || text[pos] != '{') {
    error_out = "JSON must start with '{'";
    return false;
  }
  ++pos;

  while (pos < text.size()) {
    SkipWhitespace(text, pos);
    if (pos < text.size() && text[pos] == '}') {
      ++pos;
      return true;
    }

    std::string key;
    if (!ParseJsonString(text, pos, key)) {
      error_out = "invalid JSON key near offset " + std::to_string(pos);
      return false;
    }

    SkipWhitespace(text, pos);
    if (pos >= text.size() || text[pos] != ':') {
      error_out = "expected ':' after key '" + key + "'";
      return false;
    }
    ++pos;
    SkipWhitespace(text, pos);
    if (pos >= text.size()) {
      error_out = "unexpected end of file after key '" + key + "'";
      return false;
    }

    JsonValue val;
    if (text[pos] == '"') {
      val.kind = JsonValue::Kind::kString;
      if (!ParseJsonString(text, pos, val.str_val)) {
        error_out = "unterminated string for key '" + key + "'";
        return false;
      }
    } else if (text[pos] == '[') {
      val.kind = JsonValue::Kind::kStringArray;
      if (!ParseJsonStringArray(text, pos, val.str_array)) {
        error_out = "invalid string array for key '" + key + "'";
        return false;
      }
    } else if (text.compare(pos, 4, "true") == 0) {
      val.kind = JsonValue::Kind::kBool;
      val.bool_val = true;
      pos += 4;
    } else if (text.compare(pos, 5, "false") == 0) {
      val.kind = JsonValue::Kind::kBool;
      val.bool_val = false;
      pos += 5;
    } else if (text.compare(pos, 4, "null") == 0) {
      val.kind = JsonValue::Kind::kNull;
      pos += 4;
    } else if (text[pos] == '-' || std::isdigit(static_cast<unsigned char>(text[pos]))) {
      size_t start = pos;
      if (text[pos] == '-') {
        ++pos;
      }
      while (pos < text.size() &&
             (std::isdigit(static_cast<unsigned char>(text[pos])) || text[pos] == '.')) {
        ++pos;
      }
      try {
        val.kind = JsonValue::Kind::kInt;
        val.int_val = static_cast<int>(std::stod(text.substr(start, pos - start)));
      } catch (...) {
        error_out = "invalid number for key '" + key + "'";
        return false;
      }
    } else {
      error_out = "unsupported JSON value for key '" + key + "'";
      return false;
    }

    out_map[key] = std::move(val);

    SkipWhitespace(text, pos);
    if (pos < text.size() && text[pos] == ',') {
      ++pos;
      continue;
    }
    if (pos < text.size() && text[pos] == '}') {
      ++pos;
      return true;
    }
    error_out = "expected ',' or '}' after key '" + key + "'";
    return false;
  }

  error_out = "unterminated JSON object";
  return false;
}

uint32_t ComputeCrc32(const uint8_t* data, size_t len) {
  static const auto table = []() {
    std::array<uint32_t, 256> t{};
    for (uint32_t i = 0; i < 256; ++i) {
      uint32_t c = i;
      for (int k = 0; k < 8; ++k) {
        c = (c & 1u) ? (0xEDB88320u ^ (c >> 1u)) : (c >> 1u);
      }
      t[i] = c;
    }
    return t;
  }();

  uint32_t crc = 0xFFFFFFFFu;
  for (size_t i = 0; i < len; ++i) {
    crc = table[(crc ^ data[i]) & 0xFFu] ^ (crc >> 8u);
  }
  return crc ^ 0xFFFFFFFFu;
}

void WriteLE16(std::ostream& os, uint16_t v) {
  char buf[2] = {static_cast<char>(v & 0xFFu), static_cast<char>((v >> 8u) & 0xFFu)};
  os.write(buf, 2);
}

void WriteLE32(std::ostream& os, uint32_t v) {
  char buf[4] = {
      static_cast<char>(v & 0xFFu),
      static_cast<char>((v >> 8u) & 0xFFu),
      static_cast<char>((v >> 16u) & 0xFFu),
      static_cast<char>((v >> 24u) & 0xFFu),
  };
  os.write(buf, 4);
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

void GetCurrentDosDateTime(uint16_t& dos_time, uint16_t& dos_date) {
  const auto now = std::chrono::system_clock::now();
  const std::time_t t = std::chrono::system_clock::to_time_t(now);
  std::tm tm_now{};
#ifdef _WIN32
  localtime_s(&tm_now, &t);
#else
  localtime_r(&t, &tm_now);
#endif
  int year = std::max(1980, tm_now.tm_year + 1900);
  dos_time = static_cast<uint16_t>(((tm_now.tm_hour & 0x1F) << 11) |
                                   ((tm_now.tm_min & 0x3F) << 5) |
                                   ((tm_now.tm_sec / 2) & 0x1F));
  dos_date = static_cast<uint16_t>((((year - 1980) & 0x7F) << 9) |
                                   (((tm_now.tm_mon + 1) & 0x0F) << 5) |
                                   (tm_now.tm_mday & 0x1F));
}

}  // namespace

std::string PathToUtf8(const std::filesystem::path& path) {
#ifdef _WIN32
  const std::wstring& w = path.native();
  if (w.empty()) {
    return {};
  }
  int len = WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), nullptr, 0,
                                nullptr, nullptr);
  if (len <= 0) {
    return path.string();
  }
  std::string out(static_cast<size_t>(len), '\0');
  WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), out.data(), len, nullptr,
                      nullptr);
  return out;
#else
  return path.string();
#endif
}

std::filesystem::path Utf8ToPath(const std::string& utf8) {
#ifdef _WIN32
  if (utf8.empty()) {
    return {};
  }
  int len = MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), nullptr, 0);
  if (len <= 0) {
    return std::filesystem::path(utf8);
  }
  std::wstring wide(static_cast<size_t>(len), L'\0');
  MultiByteToWideChar(CP_UTF8, 0, utf8.data(), static_cast<int>(utf8.size()), wide.data(), len);
  return std::filesystem::path(std::move(wide));
#else
  return std::filesystem::path(utf8);
#endif
}

std::filesystem::path GetExecutableDir() {
#ifdef _WIN32
  std::wstring buf(MAX_PATH, L'\0');
  for (;;) {
    DWORD len = GetModuleFileNameW(nullptr, buf.data(), static_cast<DWORD>(buf.size()));
    if (len == 0) {
      return std::filesystem::current_path();
    }
    if (len < buf.size() - 1) {
      buf.resize(len);
      return std::filesystem::path(buf).parent_path();
    }
    buf.resize(buf.size() * 2);
  }
#elif defined(__ANDROID__)
  // ReXActivity.java exports getExternalFilesDir(null) into XDG_DATA_HOME / XDG_CONFIG_HOME
  // (/storage/emulated/0/Android/data/<package>/files). On Android /proc/self/exe resolves to
  // /system/bin/app_process64, so we must NOT use /proc/self/exe.
  if (const char* xdg_data = std::getenv("XDG_DATA_HOME"); xdg_data && *xdg_data) {
    return std::filesystem::path(xdg_data);
  }
  if (const char* xdg_cfg = std::getenv("XDG_CONFIG_HOME"); xdg_cfg && *xdg_cfg) {
    return std::filesystem::path(xdg_cfg);
  }
  if (const char* home = std::getenv("HOME"); home && *home) {
    return std::filesystem::path(home);
  }
  return std::filesystem::current_path();
#else
  std::error_code ec;
  auto exe = std::filesystem::read_symlink("/proc/self/exe", ec);
  return ec ? std::filesystem::current_path() : exe.parent_path();
#endif
}

std::filesystem::path ResolvePathRelativeTo(const std::filesystem::path& base_dir,
                                            const std::string& path_utf8) {
  std::filesystem::path p = Utf8ToPath(path_utf8);
  if (p.empty()) {
    return base_dir;
  }
  if (p.is_relative()) {
    p = base_dir / p;
  }
  std::error_code ec;
  auto normalized = std::filesystem::weakly_canonical(p, ec);
  return ec ? p.lexically_normal() : normalized;
}

void NormalizeConfig(AppConfig& cfg) {
  if (cfg.game_root.empty()) {
    cfg.game_root = "./extracted";
  }
  if (cfg.saves_dir.empty()) {
    cfg.saves_dir = "./saves";
  }
  if (cfg.mods_dir.empty()) {
    cfg.mods_dir = "./mods";
  }

  std::string res = ToLowerAscii(cfg.resolution);
  if (res == "720p" || res == "1280x720") {
    cfg.resolution = "720p";
  } else if (res == "1440p" || res == "2560x1440") {
    cfg.resolution = "1440p";
  } else if (res == "4k" || res == "2160p" || res == "3840x2160") {
    cfg.resolution = "4K";
  } else {
    cfg.resolution = "1080p";
  }

  cfg.resolution_scale = std::clamp(cfg.resolution_scale, 1, 8);

  std::string wm = ToLowerAscii(cfg.window_mode);
  if (wm == "windowed") {
    cfg.window_mode = "windowed";
    cfg.fullscreen = false;
  } else if (wm == "fullscreen" || wm == "exclusive") {
    cfg.window_mode = "fullscreen";
    cfg.fullscreen = true;
  } else {
    cfg.window_mode = "borderless";
    cfg.fullscreen = true;
  }

  if (cfg.unlock_fps) {
    cfg.vsync = false;
  }

  std::string ll = ToLowerAscii(cfg.log_level);
  cfg.log_level = (ll == "verbose" || ll == "debug" || ll == "dev" || ll == "trace") ? "verbose"
                                                                                      : "normal";

  if (cfg.gpu_adapter < -1 || cfg.gpu_adapter > 15) {
    cfg.gpu_adapter = -1;
  }

#ifdef _WIN32
  std::string gd = ToLowerAscii(cfg.gpu_driver);
  cfg.gpu_driver = (gd == "vulkan") ? "vulkan" : "d3d12";
#else
  cfg.gpu_driver = "vulkan";
#endif

  std::string op = ToLowerAscii(cfg.overlay_position);
  cfg.overlay_position = (op == "top_right") ? "top_right" : "top_left";
  std::string lg = ToLowerAscii(cfg.language);
  cfg.language = (lg == "en" || lg == "es") ? lg : "pt";
  std::string glg = ToLowerAscii(cfg.game_language);
  cfg.game_language =
      (glg == "pt" || glg == "es" || glg == "fr" || glg == "de" || glg == "it") ? glg : "original";
  std::string um = ToLowerAscii(cfg.ultimatrix_model);
  cfg.ultimatrix_model = (um == "realistic") ? "realistic" : "green";
  cfg.damage_multiplier = std::clamp(cfg.damage_multiplier, 1, 100);

  cfg.fov_offset = std::clamp(cfg.fov_offset, -20, 30);
  cfg.colors.jacket_r = std::clamp(cfg.colors.jacket_r, 0, 255);
  cfg.colors.jacket_g = std::clamp(cfg.colors.jacket_g, 0, 255);
  cfg.colors.jacket_b = std::clamp(cfg.colors.jacket_b, 0, 255);
  cfg.colors.omnitrix_r = std::clamp(cfg.colors.omnitrix_r, 0, 255);
  cfg.colors.omnitrix_g = std::clamp(cfg.colors.omnitrix_g, 0, 255);
  cfg.colors.omnitrix_b = std::clamp(cfg.colors.omnitrix_b, 0, 255);
  cfg.colors.alien_tint_r = std::clamp(cfg.colors.alien_tint_r, 0, 255);
  cfg.colors.alien_tint_g = std::clamp(cfg.colors.alien_tint_g, 0, 255);
  cfg.colors.alien_tint_b = std::clamp(cfg.colors.alien_tint_b, 0, 255);
  if (cfg.colors.alien_tint_target.empty()) {
    cfg.colors.alien_tint_target = "all";
  }

  cfg.controls.mnk_sensitivity_pct = std::clamp(cfg.controls.mnk_sensitivity_pct, 25, 300);

  std::vector<std::string> dedup;
  for (const auto& m : cfg.enabled_mods) {
    if (!m.empty() && std::find(dedup.begin(), dedup.end(), m) == dedup.end()) {
      dedup.push_back(m);
    }
  }
  cfg.enabled_mods = std::move(dedup);
}

void ResolutionPresetToSize(const std::string& preset, int& width, int& height) {
  const std::string lower = ToLowerAscii(preset);
  if (lower == "720p") {
    width = 1280;
    height = 720;
  } else if (lower == "1440p") {
    width = 2560;
    height = 1440;
  } else if (lower == "4k" || lower == "2160p") {
    width = 3840;
    height = 2160;
  } else {
    width = 1920;
    height = 1080;
  }
}

bool LoadAppConfig(const std::filesystem::path& config_path, AppConfig& out_cfg,
                   std::string& error_out) {
  std::ifstream in(config_path, std::ios::binary);
  if (!in.is_open()) {
    error_out = "could not open " + PathToUtf8(config_path);
    return false;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  const std::string content = ss.str();

  std::unordered_map<std::string, JsonValue> values;
  if (!ParseFlatJsonObject(content, values, error_out)) {
    return false;
  }

  AppConfig cfg;
  auto read_str = [&](const char* key, std::string& dst) {
    if (auto it = values.find(key);
        it != values.end() && it->second.kind == JsonValue::Kind::kString) {
      dst = it->second.str_val;
    }
  };
  auto read_bool = [&](const char* key, bool& dst) {
    if (auto it = values.find(key);
        it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
      dst = it->second.bool_val;
    }
  };
  auto read_int = [&](const char* key, int& dst) {
    if (auto it = values.find(key);
        it != values.end() && it->second.kind == JsonValue::Kind::kInt) {
      dst = it->second.int_val;
    }
  };

  read_str("game_root", cfg.game_root);
  read_str("saves_dir", cfg.saves_dir);
  read_str("mods_dir", cfg.mods_dir);
  read_str("resolution", cfg.resolution);
  read_int("resolution_scale", cfg.resolution_scale);

  bool has_window_mode = values.find("window_mode") != values.end();
  read_str("window_mode", cfg.window_mode);
  if (auto it = values.find("fullscreen");
      it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
    cfg.fullscreen = it->second.bool_val;
    if (!has_window_mode) {
      cfg.window_mode = cfg.fullscreen ? "borderless" : "windowed";
    }
  }
  read_bool("vsync", cfg.vsync);
  read_bool("unlock_fps", cfg.unlock_fps);
  read_str("log_level", cfg.log_level);
  read_int("gpu_adapter", cfg.gpu_adapter);
  read_str("gpu_driver", cfg.gpu_driver);
  read_bool("fast_gpu_mode", cfg.fast_gpu_mode);

  read_bool("skip_intro", cfg.skip_intro);
  read_bool("show_overlay", cfg.show_overlay);
  read_str("overlay_position", cfg.overlay_position);
  read_bool("discord_rpc", cfg.discord_rpc);
  read_str("language", cfg.language);

  read_int("fov_offset", cfg.fov_offset);
  read_bool("show_hud", cfg.show_hud);
  read_bool("ultimate_anytime", cfg.ultimate_anytime);
  read_bool("ultimate_infinite_time", cfg.ultimate_infinite_time);
  read_bool("ultimate_no_cooldown", cfg.ultimate_no_cooldown);
  read_bool("infinite_energy", cfg.infinite_energy);
  read_bool("god_mode", cfg.god_mode);
  read_bool("hardcore_mode", cfg.hardcore_mode);
  {
    int spd = static_cast<int>(cfg.game_speed * 100.0f + 0.5f);
    read_int("game_speed_pct", spd);
    cfg.game_speed = std::clamp(spd, 50, 200) / 100.0f;
  }
  read_int("damage_multiplier", cfg.damage_multiplier);
  read_int("xp_multiplier", cfg.xp_multiplier);
  read_bool("alien_randomizer", cfg.alien_randomizer);
  read_bool("master_control", cfg.master_control);
  read_bool("ultimate_way_big", cfg.ultimate_way_big);
  read_str("ultimatrix_model", cfg.ultimatrix_model);
  read_bool("potis_altiare", cfg.potis_altiare);
  read_bool("adaptive_spin", cfg.adaptive_spin);
  read_str("game_language", cfg.game_language);
  read_int("photo_filter", cfg.photo_filter);
  read_bool("speedrun_timer", cfg.speedrun_timer);
  read_bool("achievements_toast", cfg.achievements_toast);

  read_bool("custom_colors_enabled", cfg.colors.enabled);
  read_int("ben_jacket_r", cfg.colors.jacket_r);
  read_int("ben_jacket_g", cfg.colors.jacket_g);
  read_int("ben_jacket_b", cfg.colors.jacket_b);
  read_int("omnitrix_r", cfg.colors.omnitrix_r);
  read_int("omnitrix_g", cfg.colors.omnitrix_g);
  read_int("omnitrix_b", cfg.colors.omnitrix_b);
  read_bool("recolor_hud_fx", cfg.colors.recolor_hud_fx);
  read_bool("recolor_alien_omnitrix", cfg.colors.recolor_alien_omnitrix);
  read_bool("alien_tint_enabled", cfg.colors.alien_tint_enabled);
  read_str("alien_tint_target", cfg.colors.alien_tint_target);
  read_int("alien_tint_r", cfg.colors.alien_tint_r);
  read_int("alien_tint_g", cfg.colors.alien_tint_g);
  read_int("alien_tint_b", cfg.colors.alien_tint_b);

  if (auto it = values.find("enabled_mods");
      it != values.end() && it->second.kind == JsonValue::Kind::kStringArray) {
    cfg.enabled_mods = it->second.str_array;
  }

  read_bool("mnk_mode", cfg.controls.mnk_mode);
  read_bool("mnk_mouse", cfg.controls.mnk_mouse);
  read_int("mnk_sensitivity_pct", cfg.controls.mnk_sensitivity_pct);
  read_str("key_a", cfg.controls.key_a);
  read_str("key_b", cfg.controls.key_b);
  read_str("key_x", cfg.controls.key_x);
  read_str("key_y", cfg.controls.key_y);
  read_str("key_lb", cfg.controls.key_lb);
  read_str("key_rb", cfg.controls.key_rb);
  read_str("key_lt", cfg.controls.key_lt);
  read_str("key_rt", cfg.controls.key_rt);
  read_str("key_start", cfg.controls.key_start);
  read_str("key_back", cfg.controls.key_back);
  read_str("key_ls_up", cfg.controls.key_ls_up);
  read_str("key_ls_down", cfg.controls.key_ls_down);
  read_str("key_ls_left", cfg.controls.key_ls_left);
  read_str("key_ls_right", cfg.controls.key_ls_right);
  read_str("key_ls_press", cfg.controls.key_ls_press);
  read_str("key_rs_up", cfg.controls.key_rs_up);
  read_str("key_rs_down", cfg.controls.key_rs_down);
  read_str("key_rs_left", cfg.controls.key_rs_left);
  read_str("key_rs_right", cfg.controls.key_rs_right);
  read_str("key_rs_press", cfg.controls.key_rs_press);
  read_str("key_dpad_up", cfg.controls.key_dpad_up);
  read_str("key_dpad_down", cfg.controls.key_dpad_down);
  read_str("key_dpad_left", cfg.controls.key_dpad_left);
  read_str("key_dpad_right", cfg.controls.key_dpad_right);

  NormalizeConfig(cfg);
  out_cfg = std::move(cfg);
  return true;
}

bool SaveAppConfig(const std::filesystem::path& config_path, const AppConfig& input_cfg,
                   std::string& error_out) {
  AppConfig cfg = input_cfg;
  NormalizeConfig(cfg);

  std::error_code ec;
  if (config_path.has_parent_path()) {
    std::filesystem::create_directories(config_path.parent_path(), ec);
  }

  std::ofstream out(config_path, std::ios::binary | std::ios::trunc);
  if (!out.is_open()) {
    error_out = "could not write " + PathToUtf8(config_path);
    return false;
  }

  auto write_str = [&](const char* key, const std::string& val, bool comma = true) {
    out << "  \"" << key << "\": \"" << EscapeJsonString(val) << "\"" << (comma ? "," : "") << "\n";
  };
  auto write_bool = [&](const char* key, bool val, bool comma = true) {
    out << "  \"" << key << "\": " << (val ? "true" : "false") << (comma ? "," : "") << "\n";
  };
  auto write_int = [&](const char* key, int val, bool comma = true) {
    out << "  \"" << key << "\": " << val << (comma ? "," : "") << "\n";
  };

  out << "{\n";
  write_str("game_root", cfg.game_root);
  write_str("saves_dir", cfg.saves_dir);
  write_str("mods_dir", cfg.mods_dir);
  write_str("resolution", cfg.resolution);
  write_int("resolution_scale", cfg.resolution_scale);
  write_str("window_mode", cfg.window_mode);
  write_bool("fullscreen", cfg.fullscreen);
  write_bool("vsync", cfg.vsync);
  write_bool("unlock_fps", cfg.unlock_fps);
  write_str("log_level", cfg.log_level);
  write_int("gpu_adapter", cfg.gpu_adapter);
  write_str("gpu_driver", cfg.gpu_driver);
  write_bool("fast_gpu_mode", cfg.fast_gpu_mode);

  write_bool("skip_intro", cfg.skip_intro);
  write_bool("show_overlay", cfg.show_overlay);
  write_str("overlay_position", cfg.overlay_position);
  write_bool("discord_rpc", cfg.discord_rpc);
  write_str("language", cfg.language);

  write_int("fov_offset", cfg.fov_offset);
  write_bool("show_hud", cfg.show_hud);
  write_bool("ultimate_anytime", cfg.ultimate_anytime);
  write_bool("ultimate_infinite_time", cfg.ultimate_infinite_time);
  write_bool("ultimate_no_cooldown", cfg.ultimate_no_cooldown);
  write_bool("infinite_energy", cfg.infinite_energy);
  write_bool("god_mode", cfg.god_mode);
  write_bool("hardcore_mode", cfg.hardcore_mode);
  write_int("game_speed_pct", static_cast<int>(cfg.game_speed * 100.0f + 0.5f));
  write_int("damage_multiplier", cfg.damage_multiplier);
  write_int("xp_multiplier", cfg.xp_multiplier);
  write_bool("alien_randomizer", cfg.alien_randomizer);
  write_bool("master_control", cfg.master_control);
  write_bool("ultimate_way_big", cfg.ultimate_way_big);
  write_str("ultimatrix_model", cfg.ultimatrix_model);
  write_bool("potis_altiare", cfg.potis_altiare);
  write_bool("adaptive_spin", cfg.adaptive_spin);
  write_str("game_language", cfg.game_language);
  write_int("photo_filter", cfg.photo_filter);
  write_bool("speedrun_timer", cfg.speedrun_timer);
  write_bool("achievements_toast", cfg.achievements_toast);

  write_bool("custom_colors_enabled", cfg.colors.enabled);
  write_int("ben_jacket_r", cfg.colors.jacket_r);
  write_int("ben_jacket_g", cfg.colors.jacket_g);
  write_int("ben_jacket_b", cfg.colors.jacket_b);
  write_int("omnitrix_r", cfg.colors.omnitrix_r);
  write_int("omnitrix_g", cfg.colors.omnitrix_g);
  write_int("omnitrix_b", cfg.colors.omnitrix_b);
  write_bool("recolor_hud_fx", cfg.colors.recolor_hud_fx);
  write_bool("recolor_alien_omnitrix", cfg.colors.recolor_alien_omnitrix);
  write_bool("alien_tint_enabled", cfg.colors.alien_tint_enabled);
  write_str("alien_tint_target", cfg.colors.alien_tint_target);
  write_int("alien_tint_r", cfg.colors.alien_tint_r);
  write_int("alien_tint_g", cfg.colors.alien_tint_g);
  write_int("alien_tint_b", cfg.colors.alien_tint_b);

  out << "  \"enabled_mods\": [";
  for (size_t i = 0; i < cfg.enabled_mods.size(); ++i) {
    if (i > 0) {
      out << ", ";
    }
    out << "\"" << EscapeJsonString(cfg.enabled_mods[i]) << "\"";
  }
  out << "],\n";

  write_bool("mnk_mode", cfg.controls.mnk_mode);
  write_bool("mnk_mouse", cfg.controls.mnk_mouse);
  write_int("mnk_sensitivity_pct", cfg.controls.mnk_sensitivity_pct);
  write_str("key_a", cfg.controls.key_a);
  write_str("key_b", cfg.controls.key_b);
  write_str("key_x", cfg.controls.key_x);
  write_str("key_y", cfg.controls.key_y);
  write_str("key_lb", cfg.controls.key_lb);
  write_str("key_rb", cfg.controls.key_rb);
  write_str("key_lt", cfg.controls.key_lt);
  write_str("key_rt", cfg.controls.key_rt);
  write_str("key_start", cfg.controls.key_start);
  write_str("key_back", cfg.controls.key_back);
  write_str("key_ls_up", cfg.controls.key_ls_up);
  write_str("key_ls_down", cfg.controls.key_ls_down);
  write_str("key_ls_left", cfg.controls.key_ls_left);
  write_str("key_ls_right", cfg.controls.key_ls_right);
  write_str("key_ls_press", cfg.controls.key_ls_press);
  write_str("key_rs_up", cfg.controls.key_rs_up);
  write_str("key_rs_down", cfg.controls.key_rs_down);
  write_str("key_rs_left", cfg.controls.key_rs_left);
  write_str("key_rs_right", cfg.controls.key_rs_right);
  write_str("key_rs_press", cfg.controls.key_rs_press);
  write_str("key_dpad_up", cfg.controls.key_dpad_up);
  write_str("key_dpad_down", cfg.controls.key_dpad_down);
  write_str("key_dpad_left", cfg.controls.key_dpad_left);
  write_str("key_dpad_right", cfg.controls.key_dpad_right, false);
  out << "}\n";

  if (!out.good()) {
    error_out = "I/O error while saving " + PathToUtf8(config_path);
    return false;
  }
  return true;
}

std::vector<ModInfo> ScanModsDirectory(const std::filesystem::path& mods_dir) {
  std::vector<ModInfo> mods;
  std::error_code ec;
  if (!std::filesystem::exists(mods_dir, ec) || !std::filesystem::is_directory(mods_dir, ec)) {
    return mods;
  }

  for (const auto& entry : std::filesystem::directory_iterator(mods_dir, ec)) {
    if (!entry.is_directory(ec)) {
      continue;
    }
    ModInfo mod;
    mod.folder_path = entry.path();
    mod.folder_name = PathToUtf8(entry.path().filename());
    mod.name = mod.folder_name;
    mod.author = "Desconhecido";
    mod.version = "1.0";
    mod.description = "Mod sem mod.json (arquivos sobrescrevem ./extracted/).";

    std::error_code rec_ec;
    for (const auto& sub : std::filesystem::recursive_directory_iterator(entry.path(), rec_ec)) {
      if (sub.is_regular_file(rec_ec)) {
        const std::string fname = ToLowerAscii(PathToUtf8(sub.path().filename()));
        if (fname != "mod.json" && fname != "readme.txt" && fname != "readme.md") {
          ++mod.file_count;
        }
      }
    }

    const std::filesystem::path manifest = entry.path() / "mod.json";
    if (std::filesystem::exists(manifest, ec)) {
      std::ifstream in(manifest, std::ios::binary);
      if (in.is_open()) {
        std::ostringstream ss;
        ss << in.rdbuf();
        std::unordered_map<std::string, JsonValue> vals;
        std::string parse_err;
        if (ParseFlatJsonObject(ss.str(), vals, parse_err)) {
          mod.has_manifest = true;
          if (auto it = vals.find("name");
              it != vals.end() && it->second.kind == JsonValue::Kind::kString &&
              !it->second.str_val.empty()) {
            mod.name = it->second.str_val;
          }
          if (auto it = vals.find("author");
              it != vals.end() && it->second.kind == JsonValue::Kind::kString &&
              !it->second.str_val.empty()) {
            mod.author = it->second.str_val;
          }
          if (auto it = vals.find("version");
              it != vals.end() && it->second.kind == JsonValue::Kind::kString &&
              !it->second.str_val.empty()) {
            mod.version = it->second.str_val;
          }
          if (auto it = vals.find("description");
              it != vals.end() && it->second.kind == JsonValue::Kind::kString) {
            mod.description = it->second.str_val;
          }
        }
      }
    }

    mods.push_back(std::move(mod));
  }

  std::sort(mods.begin(), mods.end(), [](const ModInfo& a, const ModInfo& b) {
    return ToLowerAscii(a.folder_name) < ToLowerAscii(b.folder_name);
  });
  return mods;
}

bool CreateExampleModTemplate(const std::filesystem::path& mods_dir,
                              std::filesystem::path& created_path_out, std::string& error_out) {
  std::error_code ec;
  std::filesystem::create_directories(mods_dir, ec);
  if (ec) {
    error_out = "Falha ao criar pasta mods/: " + ec.message();
    return false;
  }

  std::filesystem::path mod_dir = mods_dir / "example_mod";
  int idx = 1;
  while (std::filesystem::exists(mod_dir, ec)) {
    mod_dir = mods_dir / ("example_mod_" + std::to_string(idx++));
  }

  std::filesystem::create_directories(mod_dir / "global", ec);
  if (ec) {
    error_out = "Falha ao criar subpastas do template: " + ec.message();
    return false;
  }

  {
    std::ofstream out(mod_dir / "mod.json", std::ios::binary | std::ios::trunc);
    if (!out.is_open()) {
      error_out = "Nao foi possivel gravar mod.json";
      return false;
    }
    out << "{\n"
        << "  \"name\": \"Meu Mod Cosmic Destruction\",\n"
        << "  \"author\": \"Comunidade Ben 10\",\n"
        << "  \"version\": \"1.0.0\",\n"
        << "  \"description\": \"Template de mod nao-destrutivo. Espelhe pastas de extracted/ "
           "(ex.: global/..., fmv/..., l_pari/..., l_tokd/...).\"\n"
        << "}\n";
  }
  {
    std::ofstream out(mod_dir / "README.txt", std::ios::binary | std::ios::trunc);
    if (out.is_open()) {
      out << "=== Como criar um Mod para Ben 10 Ultimate Alien: Cosmic Destruction ===\n\n"
          << "1. Espelhe aqui a estrutura de pastas de ./extracted/.\n"
          << "   Por exemplo: mods/<seu_mod>/global/... ou mods/<seu_mod>/fmv/...\n"
          << "2. Edite mod.json com nome, autor, versao e descricao.\n"
          << "3. Ative o mod na aba 'Mods' do CosmicLauncher e ajuste a ordem de prioridade.\n"
          << "   Os arquivos originais em extracted/ nunca sao alterados!\n";
    }
  }

  created_path_out = mod_dir;
  return true;
}

bool BackupSavesToZip(const std::filesystem::path& saves_dir,
                      const std::filesystem::path& backups_dir,
                      std::filesystem::path& out_zip_path, size_t& out_file_count,
                      std::string& error_out) {
  out_file_count = 0;
  std::error_code ec;
  if (!std::filesystem::exists(saves_dir, ec) || !std::filesystem::is_directory(saves_dir, ec)) {
    error_out = "Pasta de saves nao encontrada: " + PathToUtf8(saves_dir);
    return false;
  }

  struct ZipEntry {
    std::string rel_name;
    std::filesystem::path full_path;
    uint32_t crc32 = 0;
    uint32_t size = 0;
    uint32_t local_header_offset = 0;
  };

  std::vector<ZipEntry> entries;
  for (const auto& item : std::filesystem::recursive_directory_iterator(saves_dir, ec)) {
    if (!item.is_regular_file(ec)) {
      continue;
    }
    const auto rel = std::filesystem::relative(item.path(), saves_dir, ec);
    if (ec) {
      continue;
    }
    std::string rel_utf8 = PathToUtf8(rel);
    std::replace(rel_utf8.begin(), rel_utf8.end(), '\\', '/');
    if (rel_utf8.rfind("cache/", 0) == 0 || rel_utf8 == "README.txt") {
      continue;
    }
    ZipEntry ze;
    ze.rel_name = std::move(rel_utf8);
    ze.full_path = item.path();
    entries.push_back(std::move(ze));
  }

  if (entries.empty()) {
    error_out = "Nenhum arquivo de save encontrado em " + PathToUtf8(saves_dir) +
                " (inicie o jogo e salve ao menos uma vez).";
    return false;
  }

  std::filesystem::create_directories(backups_dir, ec);
  if (ec) {
    error_out = "Falha ao criar pasta saves_backup/: " + ec.message();
    return false;
  }

  const std::string stamp = FormatTimestampNow();
  out_zip_path = backups_dir / ("save_" + stamp + ".zip");
  int suffix = 1;
  while (std::filesystem::exists(out_zip_path, ec)) {
    out_zip_path = backups_dir / ("save_" + stamp + "_" + std::to_string(suffix++) + ".zip");
  }

  std::ofstream zip(out_zip_path, std::ios::binary | std::ios::trunc);
  if (!zip.is_open()) {
    error_out = "Nao foi possivel criar " + PathToUtf8(out_zip_path);
    return false;
  }

  uint16_t dos_time = 0;
  uint16_t dos_date = 0;
  GetCurrentDosDateTime(dos_time, dos_date);
  constexpr uint16_t kUtf8Flag = 0x0800u;

  for (auto& e : entries) {
    std::ifstream src(e.full_path, std::ios::binary);
    if (!src.is_open()) {
      continue;
    }
    std::vector<uint8_t> bytes((std::istreambuf_iterator<char>(src)),
                               std::istreambuf_iterator<char>());
    e.size = static_cast<uint32_t>(bytes.size());
    e.crc32 = ComputeCrc32(bytes.data(), bytes.size());
    e.local_header_offset = static_cast<uint32_t>(zip.tellp());

    WriteLE32(zip, 0x04034B50u);
    WriteLE16(zip, 20);
    WriteLE16(zip, kUtf8Flag);
    WriteLE16(zip, 0);
    WriteLE16(zip, dos_time);
    WriteLE16(zip, dos_date);
    WriteLE32(zip, e.crc32);
    WriteLE32(zip, e.size);
    WriteLE32(zip, e.size);
    WriteLE16(zip, static_cast<uint16_t>(e.rel_name.size()));
    WriteLE16(zip, 0);
    zip.write(e.rel_name.data(), static_cast<std::streamsize>(e.rel_name.size()));
    if (!bytes.empty()) {
      zip.write(reinterpret_cast<const char*>(bytes.data()),
                static_cast<std::streamsize>(bytes.size()));
    }
    ++out_file_count;
  }

  const uint32_t cd_offset = static_cast<uint32_t>(zip.tellp());
  for (const auto& e : entries) {
    WriteLE32(zip, 0x02014B50u);
    WriteLE16(zip, 20);
    WriteLE16(zip, 20);
    WriteLE16(zip, kUtf8Flag);
    WriteLE16(zip, 0);
    WriteLE16(zip, dos_time);
    WriteLE16(zip, dos_date);
    WriteLE32(zip, e.crc32);
    WriteLE32(zip, e.size);
    WriteLE32(zip, e.size);
    WriteLE16(zip, static_cast<uint16_t>(e.rel_name.size()));
    WriteLE16(zip, 0);
    WriteLE16(zip, 0);
    WriteLE16(zip, 0);
    WriteLE16(zip, 0);
    WriteLE32(zip, 0);
    WriteLE32(zip, e.local_header_offset);
    zip.write(e.rel_name.data(), static_cast<std::streamsize>(e.rel_name.size()));
  }
  const uint32_t cd_size = static_cast<uint32_t>(zip.tellp()) - cd_offset;

  WriteLE32(zip, 0x06054B50u);
  WriteLE16(zip, 0);
  WriteLE16(zip, 0);
  WriteLE16(zip, static_cast<uint16_t>(out_file_count));
  WriteLE16(zip, static_cast<uint16_t>(out_file_count));
  WriteLE32(zip, cd_size);
  WriteLE32(zip, cd_offset);
  WriteLE16(zip, 0);

  if (!zip.good()) {
    error_out = "Erro de escrita ao finalizar o arquivo ZIP.";
    return false;
  }
  return true;
}

bool SaveColorPresetJson(const std::filesystem::path& preset_path,
                         const CustomColorsConfig& colors, std::string& error_out) {
  std::error_code ec;
  if (preset_path.has_parent_path()) {
    std::filesystem::create_directories(preset_path.parent_path(), ec);
  }
  std::ofstream out(preset_path, std::ios::binary | std::ios::trunc);
  if (!out.is_open()) {
    error_out = "Nao foi possivel gravar " + PathToUtf8(preset_path);
    return false;
  }
  out << "{\n";
  out << "  \"enabled\": " << (colors.enabled ? "true" : "false") << ",\n";
  out << "  \"jacket_r\": " << std::clamp(colors.jacket_r, 0, 255) << ",\n";
  out << "  \"jacket_g\": " << std::clamp(colors.jacket_g, 0, 255) << ",\n";
  out << "  \"jacket_b\": " << std::clamp(colors.jacket_b, 0, 255) << ",\n";
  out << "  \"omnitrix_r\": " << std::clamp(colors.omnitrix_r, 0, 255) << ",\n";
  out << "  \"omnitrix_g\": " << std::clamp(colors.omnitrix_g, 0, 255) << ",\n";
  out << "  \"omnitrix_b\": " << std::clamp(colors.omnitrix_b, 0, 255) << ",\n";
  out << "  \"recolor_hud_fx\": " << (colors.recolor_hud_fx ? "true" : "false") << ",\n";
  out << "  \"recolor_alien_omnitrix\": " << (colors.recolor_alien_omnitrix ? "true" : "false")
      << ",\n";
  out << "  \"alien_tint_enabled\": " << (colors.alien_tint_enabled ? "true" : "false") << ",\n";
  out << "  \"alien_tint_target\": \"" << EscapeJsonString(colors.alien_tint_target) << "\",\n";
  out << "  \"alien_tint_r\": " << std::clamp(colors.alien_tint_r, 0, 255) << ",\n";
  out << "  \"alien_tint_g\": " << std::clamp(colors.alien_tint_g, 0, 255) << ",\n";
  out << "  \"alien_tint_b\": " << std::clamp(colors.alien_tint_b, 0, 255) << "\n";
  out << "}\n";
  if (!out.good()) {
    error_out = "Erro de escrita em " + PathToUtf8(preset_path);
    return false;
  }
  return true;
}

bool LoadColorPresetJson(const std::filesystem::path& preset_path,
                         CustomColorsConfig& out_colors, std::string& error_out) {
  std::ifstream in(preset_path, std::ios::binary);
  if (!in.is_open()) {
    error_out = "Nao foi possivel abrir " + PathToUtf8(preset_path);
    return false;
  }
  std::ostringstream ss;
  ss << in.rdbuf();
  std::unordered_map<std::string, JsonValue> values;
  if (!ParseFlatJsonObject(ss.str(), values, error_out)) {
    error_out = "JSON invalido em " + PathToUtf8(preset_path);
    return false;
  }
  auto rb = [&](const char* k, bool& dst) {
    if (auto it = values.find(k); it != values.end() && it->second.kind == JsonValue::Kind::kBool) {
      dst = it->second.bool_val;
    }
  };
  auto ri = [&](const char* k, int& dst) {
    if (auto it = values.find(k); it != values.end() && it->second.kind == JsonValue::Kind::kInt) {
      dst = std::clamp(it->second.int_val, 0, 255);
    }
  };
  auto rs = [&](const char* k, std::string& dst) {
    if (auto it = values.find(k);
        it != values.end() && it->second.kind == JsonValue::Kind::kString) {
      dst = it->second.str_val;
    }
  };

  CustomColorsConfig c = out_colors;
  c.enabled = true;
  rb("enabled", c.enabled);
  ri("jacket_r", c.jacket_r);
  ri("jacket_g", c.jacket_g);
  ri("jacket_b", c.jacket_b);
  ri("omnitrix_r", c.omnitrix_r);
  ri("omnitrix_g", c.omnitrix_g);
  ri("omnitrix_b", c.omnitrix_b);
  rb("recolor_hud_fx", c.recolor_hud_fx);
  rb("recolor_alien_omnitrix", c.recolor_alien_omnitrix);
  rb("alien_tint_enabled", c.alien_tint_enabled);
  rs("alien_tint_target", c.alien_tint_target);
  if (c.alien_tint_target.empty()) {
    c.alien_tint_target = "all";
  }
  ri("alien_tint_r", c.alien_tint_r);
  ri("alien_tint_g", c.alien_tint_g);
  ri("alien_tint_b", c.alien_tint_b);
  out_colors = std::move(c);
  return true;
}

std::vector<std::string> ListColorPresets(const std::filesystem::path& presets_dir) {
  std::vector<std::string> names;
  std::error_code ec;
  if (!std::filesystem::exists(presets_dir, ec) ||
      !std::filesystem::is_directory(presets_dir, ec)) {
    return names;
  }
  for (const auto& entry : std::filesystem::directory_iterator(presets_dir, ec)) {
    if (ec || !entry.is_regular_file(ec)) {
      continue;
    }
    if (ToLowerAscii(PathToUtf8(entry.path().extension())) == ".json") {
      names.push_back(PathToUtf8(entry.path().stem()));
    }
  }
  std::sort(names.begin(), names.end());
  return names;
}

}  // namespace cosmic
