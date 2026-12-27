#pragma once

// Shared vector Omnitrix emblem renderer (Dear ImGui) & Win32 HICON generator
// Era variants:
//   - kAlienForce : Classic Alien Force circular titanium dial + glowing emerald hourglass
//   - kUltimatrix : Ultimate Alien gauntlet core + 4 raised metallic prongs + emerald hourglass
//   - kOmniverse  : Omniverse sleek white/silver octagonal faceplate + sharp neon hourglass

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <vector>

#include "imgui.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

namespace omnitrix_ui {

enum class OmnitrixEra : uint8_t {
  kAlienForce = 0,
  kUltimatrix = 1,
  kOmniverse = 2,
};

inline void DrawOmnitrixEmblem(ImDrawList* dl, ImVec2 c, float r, OmnitrixEra era) {
  if (!dl || r <= 2.0f) {
    return;
  }

  const ImU32 col_glow = IM_COL32(36, 235, 92, 55);
  const ImU32 col_green = IM_COL32(42, 242, 102, 255);
  const ImU32 col_green_hi = IM_COL32(140, 255, 168, 255);
  const ImU32 col_green_dim = IM_COL32(22, 140, 58, 255);
  const ImU32 col_black = IM_COL32(14, 18, 16, 255);
  const ImU32 col_dark_metal = IM_COL32(44, 52, 48, 255);
  const ImU32 col_silver = IM_COL32(198, 210, 204, 255);
  const ImU32 col_white_bezel = IM_COL32(232, 240, 235, 255);

  if (era == OmnitrixEra::kAlienForce) {
    // Soft outer Omnitrix green aura
    dl->AddCircleFilled(c, r * 1.08f, col_glow, 40);
    // Dark rim + brushed metallic ring
    dl->AddCircleFilled(c, r, col_dark_metal, 40);
    dl->AddCircle(c, r, col_silver, 40, std::max(1.5f, r * 0.08f));
    dl->AddCircleFilled(c, r * 0.84f, col_black, 36);

    // 4 subtle green dial notches at N/S/E/W on bezel
    const float n_in = r * 0.84f;
    const float n_out = r * 0.98f;
    const float t = std::max(1.6f, r * 0.10f);
    dl->AddLine(ImVec2(c.x, c.y - n_in), ImVec2(c.x, c.y - n_out), col_green, t);
    dl->AddLine(ImVec2(c.x, c.y + n_in), ImVec2(c.x, c.y + n_out), col_green, t);
    dl->AddLine(ImVec2(c.x - n_in, c.y), ImVec2(c.x - n_out, c.y), col_green, t);
    dl->AddLine(ImVec2(c.x + n_in, c.y), ImVec2(c.x + n_out, c.y), col_green, t);

    // Glowing green hourglass (two triangles meeting at center)
    const float hw = r * 0.56f;
    const float hh = r * 0.62f;
    const ImVec2 top_tri[3] = {
        ImVec2(c.x - hw, c.y - hh),
        ImVec2(c.x + hw, c.y - hh),
        ImVec2(c.x, c.y + r * 0.04f),
    };
    const ImVec2 bot_tri[3] = {
        ImVec2(c.x, c.y - r * 0.04f),
        ImVec2(c.x + hw, c.y + hh),
        ImVec2(c.x - hw, c.y + hh),
    };
    dl->AddConvexPolyFilled(top_tri, 3, col_green);
    dl->AddConvexPolyFilled(bot_tri, 3, col_green);
    dl->AddCircle(c, r * 0.82f, col_green_dim, 36, std::max(1.2f, r * 0.06f));
    // Crisp specular core line
    dl->AddLine(ImVec2(c.x - hw * 0.72f, c.y - hh * 0.86f),
                ImVec2(c.x + hw * 0.72f, c.y - hh * 0.86f), col_green_hi, 1.4f);
  } else if (era == OmnitrixEra::kUltimatrix) {
    // Ultimatrix: heavy dark-green gauntlet ring + 4 iconic diagonal metallic prongs
    dl->AddCircleFilled(c, r * 1.12f, col_glow, 40);
    dl->AddCircleFilled(c, r, col_dark_metal, 40);
    dl->AddCircle(c, r, col_green_dim, 40, std::max(1.8f, r * 0.09f));
    dl->AddCircleFilled(c, r * 0.82f, col_black, 36);

    // 4 raised metallic prongs at 45/135/225/315 degrees
    constexpr float kAngles[4] = {0.785398f, 2.356194f, 3.926991f, 5.497787f};
    for (float a : kAngles) {
      const float ca = std::cos(a);
      const float sa = std::sin(a);
      const ImVec2 p_base(c.x + ca * r * 0.68f, c.y + sa * r * 0.68f);
      const ImVec2 p_tip(c.x + ca * r * 1.05f, c.y + sa * r * 1.05f);
      dl->AddLine(p_base, p_tip, col_silver, std::max(3.2f, r * 0.22f));
      dl->AddCircleFilled(p_tip, std::max(1.8f, r * 0.11f), col_green_hi, 12);
    }

    // Re-stamp inner black face so prongs sit cleanly on the bezel
    dl->AddCircleFilled(c, r * 0.76f, col_black, 36);
    dl->AddCircle(c, r * 0.76f, col_green, 36, std::max(1.4f, r * 0.07f));

    // Bold Ultimatrix hourglass
    const float hw = r * 0.52f;
    const float hh = r * 0.56f;
    const ImVec2 top_tri[3] = {
        ImVec2(c.x - hw, c.y - hh),
        ImVec2(c.x + hw, c.y - hh),
        ImVec2(c.x, c.y + r * 0.04f),
    };
    const ImVec2 bot_tri[3] = {
        ImVec2(c.x, c.y - r * 0.04f),
        ImVec2(c.x + hw, c.y + hh),
        ImVec2(c.x - hw, c.y + hh),
    };
    dl->AddConvexPolyFilled(top_tri, 3, col_green);
    dl->AddConvexPolyFilled(bot_tri, 3, col_green);
    dl->AddTriangle(top_tri[0], top_tri[1], top_tri[2], col_green_hi, 1.0f);
    dl->AddTriangle(bot_tri[0], bot_tri[1], bot_tri[2], col_green_hi, 1.0f);
  } else {
    // Omniverse: sleek white/silver octagonal faceplate + neon green hourglass
    dl->AddCircleFilled(c, r * 1.08f, col_glow, 32);

    auto make_oct = [&](float rad) {
      const float k = rad * 0.42f;
      std::vector<ImVec2> pts = {
          ImVec2(c.x - k, c.y - rad), ImVec2(c.x + k, c.y - rad),
          ImVec2(c.x + rad, c.y - k), ImVec2(c.x + rad, c.y + k),
          ImVec2(c.x + k, c.y + rad), ImVec2(c.x - k, c.y + rad),
          ImVec2(c.x - rad, c.y + k), ImVec2(c.x - rad, c.y - k),
      };
      return pts;
    };

    auto outer_oct = make_oct(r);
    auto mid_oct = make_oct(r * 0.85f);
    auto inner_oct = make_oct(r * 0.74f);

    dl->AddConvexPolyFilled(outer_oct.data(), static_cast<int>(outer_oct.size()), col_white_bezel);
    dl->AddPolyline(outer_oct.data(), static_cast<int>(outer_oct.size()), col_dark_metal,
                    ImDrawFlags_Closed, std::max(1.4f, r * 0.07f));
    dl->AddConvexPolyFilled(mid_oct.data(), static_cast<int>(mid_oct.size()), col_dark_metal);
    dl->AddConvexPolyFilled(inner_oct.data(), static_cast<int>(inner_oct.size()), col_black);

    // Sharp geometric Omniverse hourglass
    const float hw = r * 0.54f;
    const float hh = r * 0.58f;
    const ImVec2 top_tri[3] = {
        ImVec2(c.x - hw, c.y - hh),
        ImVec2(c.x + hw, c.y - hh),
        ImVec2(c.x, c.y + r * 0.03f),
    };
    const ImVec2 bot_tri[3] = {
        ImVec2(c.x, c.y - r * 0.03f),
        ImVec2(c.x + hw, c.y + hh),
        ImVec2(c.x - hw, c.y + hh),
    };
    dl->AddConvexPolyFilled(top_tri, 3, col_green);
    dl->AddConvexPolyFilled(bot_tri, 3, col_green);
    dl->AddPolyline(inner_oct.data(), static_cast<int>(inner_oct.size()), col_green,
                    ImDrawFlags_Closed, std::max(1.3f, r * 0.06f));
    dl->AddLine(ImVec2(c.x - hw * 0.75f, c.y - hh * 0.88f),
                ImVec2(c.x + hw * 0.75f, c.y - hh * 0.88f), col_green_hi, 1.3f);
  }
}

#ifdef _WIN32
// Generates an era-specific 32-bit ARGB Win32 HICON at runtime (zero external RC dependency)
inline HICON CreateOmnitrixWindowIcon(OmnitrixEra era, int size) {
  if (size < 16) {
    size = 16;
  }
  BITMAPV5HEADER bi{};
  bi.bV5Size = sizeof(BITMAPV5HEADER);
  bi.bV5Width = size;
  bi.bV5Height = -size;  // top-down DIB
  bi.bV5Planes = 1;
  bi.bV5BitCount = 32;
  bi.bV5Compression = BI_BITFIELDS;
  bi.bV5RedMask = 0x00FF0000;
  bi.bV5GreenMask = 0x0000FF00;
  bi.bV5BlueMask = 0x000000FF;
  bi.bV5AlphaMask = 0xFF000000;

  void* bits = nullptr;
  HDC hdc = GetDC(nullptr);
  HBITMAP color_bmp =
      CreateDIBSection(hdc, reinterpret_cast<BITMAPINFO*>(&bi), DIB_RGB_COLORS, &bits, nullptr, 0);
  ReleaseDC(nullptr, hdc);
  if (!color_bmp || !bits) {
    if (color_bmp) {
      DeleteObject(color_bmp);
    }
    return nullptr;
  }

  auto* pixels = static_cast<uint32_t*>(bits);
  const float half = static_cast<float>(size) * 0.5f;
  const float inv_r = 1.0f / (half * 0.92f);

  for (int y = 0; y < size; ++y) {
    for (int x = 0; x < size; ++x) {
      const float nx = (static_cast<float>(x) + 0.5f - half) * inv_r;
      const float ny = (static_cast<float>(y) + 0.5f - half) * inv_r;
      const float dist = std::sqrt(nx * nx + ny * ny);
      const float ax = std::abs(nx);
      const float ay = std::abs(ny);

      uint8_t r = 0, g = 0, b = 0, a = 0;

      auto inside_hourglass = [&]() -> bool {
        return ay <= 0.62f && ax <= ay * 0.96f;
      };

      if (era == OmnitrixEra::kOmniverse) {
        const float oct_d = std::max({ax, ay, (ax + ay) * 0.70710678f});
        if (oct_d <= 1.0f) {
          a = 255;
          if (oct_d >= 0.82f) {
            r = 230;
            g = 240;
            b = 234;
          } else if (oct_d >= 0.73f) {
            r = 38;
            g = 48;
            b = 42;
          } else if (inside_hourglass()) {
            r = 44;
            g = 244;
            b = 104;
          } else {
            r = 14;
            g = 18;
            b = 16;
          }
        }
      } else {
        bool is_prong = false;
        if (era == OmnitrixEra::kUltimatrix) {
          const float diag_diff = std::abs(ax - ay);
          if (dist >= 0.74f && dist <= 1.04f && diag_diff <= 0.22f) {
            is_prong = true;
          }
        }
        if (is_prong) {
          a = 255;
          if (dist >= 0.92f) {
            r = 120;
            g = 252;
            b = 152;
          } else {
            r = 192;
            g = 206;
            b = 198;
          }
        } else if (dist <= 0.98f) {
          a = 255;
          if (dist >= 0.80f) {
            const bool notch = (era == OmnitrixEra::kAlienForce) && (ax < 0.14f || ay < 0.14f);
            if (notch) {
              r = 42;
              g = 242;
              b = 102;
            } else {
              r = 56;
              g = 68;
              b = 62;
            }
          } else if (dist >= 0.73f) {
            r = 30;
            g = 175;
            b = 76;
          } else if (inside_hourglass()) {
            r = 44;
            g = 244;
            b = 104;
          } else {
            r = 14;
            g = 18;
            b = 16;
          }
        }
      }

      pixels[y * size + x] = (static_cast<uint32_t>(a) << 24) | (static_cast<uint32_t>(r) << 16) |
                             (static_cast<uint32_t>(g) << 8) | static_cast<uint32_t>(b);
    }
  }

  HBITMAP mask_bmp = CreateBitmap(size, size, 1, 1, nullptr);
  ICONINFO ii{};
  ii.fIcon = TRUE;
  ii.hbmMask = mask_bmp;
  ii.hbmColor = color_bmp;
  HICON hicon = CreateIconIndirect(&ii);
  DeleteObject(color_bmp);
  if (mask_bmp) {
    DeleteObject(mask_bmp);
  }
  return hicon;
}
#endif

}  // namespace omnitrix_ui
