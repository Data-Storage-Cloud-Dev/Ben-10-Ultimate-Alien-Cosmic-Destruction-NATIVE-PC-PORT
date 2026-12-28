#include "photo_mode.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <ctime>
#include <fstream>
#include <mutex>
#include <string>
#include <vector>

#include <imgui.h>
#include <rex/logging/log_category.h>

#include "app_config.h"
#include "gameplay_tweaks.h"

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

std::mutex g_photo_mutex;
std::filesystem::path g_screenshots_dir;
std::atomic<bool> g_photo_active{false};
std::atomic<int> g_photo_fov_delta{0};

bool g_show_grid = true;
bool g_show_panel = true;
bool g_saved_hud_state = true;
int g_capture_countdown = 0;
std::string g_toast_msg;
std::chrono::steady_clock::time_point g_toast_until{};

void AppendBE32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
  out.push_back(static_cast<uint8_t>(v & 0xFFu));
}

uint32_t PngCrc32(const uint8_t* data, size_t len) {
  static const auto table = []() {
    std::array<uint32_t, 256> t{};
    for (uint32_t i = 0; i < 256u; ++i) {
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

void AppendPngChunk(std::vector<uint8_t>& out, const char type[4], const uint8_t* data,
                    size_t len) {
  AppendBE32(out, static_cast<uint32_t>(len));
  const size_t type_start = out.size();
  out.insert(out.end(), type, type + 4);
  if (len > 0 && data != nullptr) {
    out.insert(out.end(), data, data + len);
  }
  const uint32_t crc = PngCrc32(out.data() + type_start, 4u + len);
  AppendBE32(out, crc);
}

// Writes an RGB24 buffer (top-down) to a standard valid PNG file using stored zlib blocks
// (zero external library dependencies).
bool WriteRgb24Png(const std::filesystem::path& path, int width, int height,
                   const std::vector<uint8_t>& rgb) {
  if (width <= 0 || height <= 0 ||
      rgb.size() < static_cast<size_t>(width) * static_cast<size_t>(height) * 3u) {
    return false;
  }

  const size_t row_bytes = static_cast<size_t>(width) * 3u;
  const size_t raw_size = static_cast<size_t>(height) * (1u + row_bytes);
  std::vector<uint8_t> raw;
  raw.reserve(raw_size);
  for (int y = 0; y < height; ++y) {
    raw.push_back(0u);  // filter type 0 (None)
    const uint8_t* src = rgb.data() + static_cast<size_t>(y) * row_bytes;
    raw.insert(raw.end(), src, src + row_bytes);
  }

  // Zlib stream with stored (uncompressed) deflate blocks
  std::vector<uint8_t> zbuf;
  zbuf.reserve(raw.size() + (raw.size() / 65535u + 2u) * 5u + 6u);
  zbuf.push_back(0x78u);
  zbuf.push_back(0x01u);

  uint32_t s1 = 1u;
  uint32_t s2 = 0u;
  for (uint8_t b : raw) {
    s1 = (s1 + b) % 65521u;
    s2 = (s2 + s1) % 65521u;
  }

  size_t pos = 0;
  while (pos < raw.size()) {
    const size_t chunk = std::min<size_t>(65535u, raw.size() - pos);
    const bool last = (pos + chunk >= raw.size());
    zbuf.push_back(last ? 0x01u : 0x00u);
    const uint16_t len16 = static_cast<uint16_t>(chunk);
    const uint16_t nlen16 = static_cast<uint16_t>(~len16);
    zbuf.push_back(static_cast<uint8_t>(len16 & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>((len16 >> 8) & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>(nlen16 & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>((nlen16 >> 8) & 0xFFu));
    zbuf.insert(zbuf.end(), raw.begin() + static_cast<std::ptrdiff_t>(pos),
                raw.begin() + static_cast<std::ptrdiff_t>(pos + chunk));
    pos += chunk;
  }
  AppendBE32(zbuf, (s2 << 16) | s1);

  std::vector<uint8_t> png;
  png.reserve(zbuf.size() + 128u);
  static constexpr uint8_t kSig[8] = {137, 80, 78, 71, 13, 10, 26, 10};
  png.insert(png.end(), kSig, kSig + 8);

  std::vector<uint8_t> ihdr;
  AppendBE32(ihdr, static_cast<uint32_t>(width));
  AppendBE32(ihdr, static_cast<uint32_t>(height));
  ihdr.push_back(8u);  // bit depth
  ihdr.push_back(2u);  // color type: Truecolor RGB
  ihdr.push_back(0u);
  ihdr.push_back(0u);
  ihdr.push_back(0u);
  AppendPngChunk(png, "IHDR", ihdr.data(), ihdr.size());
  AppendPngChunk(png, "IDAT", zbuf.data(), zbuf.size());
  AppendPngChunk(png, "IEND", nullptr, 0u);

  std::error_code ec;
  if (path.has_parent_path()) {
    std::filesystem::create_directories(path.parent_path(), ec);
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.is_open()) {
    return false;
  }
  out.write(reinterpret_cast<const char*>(png.data()), static_cast<std::streamsize>(png.size()));
  return out.good();
}

std::string MakeScreenshotFilename() {
  const auto now = std::chrono::system_clock::now();
  const std::time_t tt = std::chrono::system_clock::to_time_t(now);
  std::tm local_tm{};
#ifdef _WIN32
  localtime_s(&local_tm, &tt);
#else
  localtime_r(&tt, &local_tm);
#endif
  char buf[64]{};
  std::snprintf(buf, sizeof(buf), "shot_%04d%02d%02d_%02d%02d%02d.png", local_tm.tm_year + 1900,
                local_tm.tm_mon + 1, local_tm.tm_mday, local_tm.tm_hour, local_tm.tm_min,
                local_tm.tm_sec);
  return std::string(buf);
}

bool CaptureGameWindowPng(std::filesystem::path& out_path) {
  std::filesystem::path dir;
  {
    std::lock_guard<std::mutex> lock(g_photo_mutex);
    dir = g_screenshots_dir;
  }
  if (dir.empty()) {
    dir = GetExecutableDir() / "saves" / "screenshots";
  }
  out_path = dir / MakeScreenshotFilename();

#ifdef _WIN32
  HWND hwnd = GetActiveWindow();
  if (!hwnd) {
    hwnd = GetForegroundWindow();
  }
  if (!hwnd) {
    return false;
  }
  RECT rc{};
  if (!GetClientRect(hwnd, &rc)) {
    return false;
  }
  const int w = rc.right - rc.left;
  const int h = rc.bottom - rc.top;
  if (w <= 0 || h <= 0) {
    return false;
  }

  HDC win_dc = GetDC(hwnd);
  if (!win_dc) {
    return false;
  }
  HDC mem_dc = CreateCompatibleDC(win_dc);
  BITMAPINFO bmi{};
  bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
  bmi.bmiHeader.biWidth = w;
  bmi.bmiHeader.biHeight = -h;  // top-down
  bmi.bmiHeader.biPlanes = 1;
  bmi.bmiHeader.biBitCount = 32;
  bmi.bmiHeader.biCompression = BI_RGB;

  void* bits = nullptr;
  HBITMAP bmp = CreateDIBSection(win_dc, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
  bool ok = false;
  if (bmp && bits) {
    HGDIOBJ old_obj = SelectObject(mem_dc, bmp);
    BOOL copied = PrintWindow(hwnd, mem_dc, PW_CLIENTONLY | PW_RENDERFULLCONTENT);
    if (!copied) {
      copied = BitBlt(mem_dc, 0, 0, w, h, win_dc, 0, 0, SRCCOPY);
    }
    if (copied) {
      std::vector<uint8_t> rgb(static_cast<size_t>(w) * static_cast<size_t>(h) * 3u);
      const uint8_t* src = static_cast<const uint8_t*>(bits);
      for (size_t i = 0, n = static_cast<size_t>(w) * static_cast<size_t>(h); i < n; ++i) {
        rgb[i * 3 + 0] = src[i * 4 + 2];
        rgb[i * 3 + 1] = src[i * 4 + 1];
        rgb[i * 3 + 2] = src[i * 4 + 0];
      }
      ok = WriteRgb24Png(out_path, w, h, rgb);
    }
    SelectObject(mem_dc, old_obj);
    DeleteObject(bmp);
  }
  DeleteDC(mem_dc);
  ReleaseDC(hwnd, win_dc);
  return ok;
#else
  (void)out_path;
  return false;
#endif
}

}  // namespace

void ConfigurePhotoMode(const std::filesystem::path& screenshots_dir) {
  std::lock_guard<std::mutex> lock(g_photo_mutex);
  g_screenshots_dir = screenshots_dir;
}

bool IsPhotoModeActive() { return g_photo_active.load(std::memory_order_relaxed); }

int GetPhotoModeFovDelta() {
  return g_photo_active.load(std::memory_order_relaxed)
             ? g_photo_fov_delta.load(std::memory_order_relaxed)
             : 0;
}

void DrawPhotoModeOverlay(ImGuiIO& io) {
  // F9 toggles Photo Mode; F12 triggers a quick screenshot at any time.
  if (ImGui::IsKeyPressed(ImGuiKey_F9, false)) {
    const bool next = !g_photo_active.load(std::memory_order_relaxed);
    g_photo_active.store(next, std::memory_order_relaxed);
    if (next) {
      g_saved_hud_state = gameplay::IsHudVisible();
      gameplay::SetHudVisible(false);
      g_photo_fov_delta.store(0, std::memory_order_relaxed);
      g_show_panel = true;
    } else {
      gameplay::SetHudVisible(g_saved_hud_state);
      g_photo_fov_delta.store(0, std::memory_order_relaxed);
    }
  }

  if (ImGui::IsKeyPressed(ImGuiKey_F12, false)) {
    g_capture_countdown = 2;
  }

  const bool active = g_photo_active.load(std::memory_order_relaxed);
  if (active) {
    if (ImGui::IsKeyPressed(ImGuiKey_G, false)) {
      g_show_grid = !g_show_grid;
    }
    if (ImGui::IsKeyPressed(ImGuiKey_H, false)) {
      g_show_panel = !g_show_panel;
    }
    if (ImGui::IsKeyPressed(ImGuiKey_N, false)) {
      gameplay::ToggleHudVisible();
    }
    if (ImGui::IsKeyPressed(ImGuiKey_P, false)) {
      g_capture_countdown = 2;
    }
    if (ImGui::IsKeyDown(ImGuiKey_LeftBracket) || ImGui::IsKeyDown(ImGuiKey_Q)) {
      g_photo_fov_delta.store(
          std::clamp(g_photo_fov_delta.load(std::memory_order_relaxed) - 1, -30, 35),
          std::memory_order_relaxed);
    }
    if (ImGui::IsKeyDown(ImGuiKey_RightBracket) || ImGui::IsKeyDown(ImGuiKey_E)) {
      g_photo_fov_delta.store(
          std::clamp(g_photo_fov_delta.load(std::memory_order_relaxed) + 1, -30, 35),
          std::memory_order_relaxed);
    }
    if (ImGui::IsKeyPressed(ImGuiKey_R, false)) {
      g_photo_fov_delta.store(0, std::memory_order_relaxed);
    }
  }

  // Handle delayed clean screenshot capture (hide Photo Mode UI for 1 frame before capture).
  if (g_capture_countdown > 0) {
    --g_capture_countdown;
    if (g_capture_countdown == 0) {
      std::filesystem::path saved_path;
      if (CaptureGameWindowPng(saved_path)) {
        g_toast_msg = "Screenshot salva: " + PathToUtf8(saved_path.filename());
        REXLOG_INFO("PhotoMode: saved screenshot to {}", PathToUtf8(saved_path));
      } else {
        g_toast_msg = "Screenshot indisponivel nesta plataforma";
      }
      g_toast_until = std::chrono::steady_clock::now() + std::chrono::seconds(3);
    }
    return;
  }

  const auto now = std::chrono::steady_clock::now();
  if (!g_toast_msg.empty() && now < g_toast_until) {
    ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x * 0.5f, 18.0f), ImGuiCond_Always,
                            ImVec2(0.5f, 0.0f));
    ImGui::SetNextWindowBgAlpha(0.82f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 8.0f);
    ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.96f, 0.44f, 0.95f));
    constexpr ImGuiWindowFlags kToastFlags =
        ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_AlwaysAutoResize |
        ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
        ImGuiWindowFlags_NoNav | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoInputs;
    if (ImGui::Begin("##PhotoToast", nullptr, kToastFlags)) {
      ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "%s", g_toast_msg.c_str());
    }
    ImGui::End();
    ImGui::PopStyleColor(1);
    ImGui::PopStyleVar(1);
  }

  if (!active) {
    return;
  }

  // Rule-of-thirds 3x3 composition grid
  if (g_show_grid) {
    ImDrawList* bg = ImGui::GetBackgroundDrawList();
    const float w = io.DisplaySize.x;
    const float h = io.DisplaySize.y;
    const ImU32 grid_col = IM_COL32(255, 255, 255, 72);
    bg->AddLine(ImVec2(w / 3.0f, 0.0f), ImVec2(w / 3.0f, h), grid_col, 1.0f);
    bg->AddLine(ImVec2(2.0f * w / 3.0f, 0.0f), ImVec2(2.0f * w / 3.0f, h), grid_col, 1.0f);
    bg->AddLine(ImVec2(0.0f, h / 3.0f), ImVec2(w, h / 3.0f), grid_col, 1.0f);
    bg->AddLine(ImVec2(0.0f, 2.0f * h / 3.0f), ImVec2(w, 2.0f * h / 3.0f), grid_col, 1.0f);
  }

  if (!g_show_panel) {
    return;
  }

  ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x - 16.0f, io.DisplaySize.y - 16.0f),
                          ImGuiCond_Always, ImVec2(1.0f, 1.0f));
  ImGui::SetNextWindowBgAlpha(0.78f);
  ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 8.0f);
  ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(12.0f, 9.0f));
  ImGui::PushStyleColor(ImGuiCol_WindowBg, ImVec4(0.04f, 0.08f, 0.06f, 0.90f));
  ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(0.24f, 0.96f, 0.44f, 0.90f));
  constexpr ImGuiWindowFlags kPanelFlags =
      ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_AlwaysAutoResize |
      ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoFocusOnAppearing |
      ImGuiWindowFlags_NoNav | ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoInputs;
  if (ImGui::Begin("##PhotoModePanel", nullptr, kPanelFlags)) {
    ImGui::TextColored(ImVec4(0.24f, 0.96f, 0.44f, 1.00f), "MODO FOTO  [F9 Sair]");
    ImGui::Separator();
    ImGui::Text("Zoom FOV: %+d deg  ([ / ] ou Q / E | R reset)",
                g_photo_fov_delta.load(std::memory_order_relaxed));
    ImGui::Text("[P / F12] Capturar PNG   |   [G] Grade: %s", g_show_grid ? "ON" : "OFF");
    ImGui::Text("[N] HUD: %s   |   [H] Ocultar Painel",
                gameplay::IsHudVisible() ? "ON" : "OFF");
  }
  ImGui::End();
  ImGui::PopStyleColor(2);
  ImGui::PopStyleVar(2);
}

}  // namespace cosmic
