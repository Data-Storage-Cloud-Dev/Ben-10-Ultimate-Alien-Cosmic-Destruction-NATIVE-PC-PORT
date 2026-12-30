// cosmic_recomp - ReXGlue Recompiled Project Hooks (Ben 10 Ultimate Alien: Cosmic Destruction)
//
// Title ID: 445007F7 | Media ID: 78E3E986
// Strong overrides of weak DEFINE_REX_FUNC symbols for gameplay QoL (FOV, HUD toggle,
// Ultimate Anytime L3/F bridge, Master Control LT+RT wheel paging, Ultimate Way Big)
// and runtime crash guards (VM guard, Effect guard, Final Battle Pause guard).

#include <algorithm>
#include <atomic>
#include <cstring>

#include <rex/logging/log_category.h>

#include "generated/default/cosmic_recomp_funcs.h"
#include "cosmic_expansion.h"
#include "gameplay_tweaks.h"
#include "photo_mode.h"
#include "ultimate_script_patcher.h"

namespace {

constexpr u32 kMinValidGuestAddr = 0x00010000u;
constexpr u32 kMaxValidGuestAddr = 0xE0000000u;

inline bool IsPlausibleGuestPtr(u32 addr) {
  return addr >= kMinValidGuestAddr && addr < kMaxValidGuestAddr;
}

inline u32 FloatToGuestBits(float v) {
  u32 bits = 0;
  std::memcpy(&bits, &v, sizeof(bits));
  return bits;
}

template <typename Fn>
inline void ApplyFovOffsetCall(PPCContext& __restrict ctx, u8* base, Fn orig_fn) {
  const int fov_offset = cosmic::gameplay::GetFovOffset() + cosmic::GetPhotoModeFovDelta();
  if (fov_offset != 0 && IsPlausibleGuestPtr(ctx.r3.u32)) {
    const u32 orig_bits = REX_LOAD_U32(ctx.r3.u32 + 80u);
    float fov_deg = 0.0f;
    std::memcpy(&fov_deg, &orig_bits, sizeof(float));
    if (fov_deg > 10.0f && fov_deg < 140.0f) {
      const float adjusted = std::clamp(fov_deg + static_cast<float>(fov_offset), 25.0f, 115.0f);
      REX_STORE_U32(ctx.r3.u32 + 80u, FloatToGuestBits(adjusted));
      orig_fn(ctx, base);
      REX_STORE_U32(ctx.r3.u32 + 80u, orig_bits);
      return;
    }
  }
  orig_fn(ctx, base);
}

}  // namespace

// Camera projection builders: r3 + 80 holds vertical FOV in degrees.
extern "C" void sub_821A5898(PPCContext& __restrict ctx, u8* base) {
  ApplyFovOffsetCall(ctx, base, __imp__sub_821A5898);
}

extern "C" void sub_821A5988(PPCContext& __restrict ctx, u8* base) {
  ApplyFovOffsetCall(ctx, base, __imp__sub_821A5988);
}

// Frame submission (VdSwap wrapper): tracks submitted frames for Ultimate Way Big L3 sampling.
extern "C" void sub_8248B2F0(PPCContext& __restrict ctx, u8* base) {
  __imp__sub_8248B2F0(ctx, base);
  cosmic::expansion::way_big::OnFrameSubmitted();
}

// Final Battle Pause crash guard: skip missing pause anchor assignment when row layout is null.
extern "C" void sub_82239768(PPCContext& __restrict ctx, u8* base) {
  if (!ctx.r3.u32 && ctx.r4.u32 == 0xB87458CEu) {
    return;
  }
  __imp__sub_82239768(ctx, base);
}

// UI layer dispatcher: layer 17 renders the active gameplay HUD (menus/pause use other layers).
extern "C" void sub_821B6DC0(PPCContext& __restrict ctx, u8* base) {
  if (!cosmic::gameplay::IsHudVisible() && ctx.r4.u32 == 17u) {
    return;
  }
  __imp__sub_821B6DC0(ctx, base);
}

// XamInputGetState game wrapper:
//  1. Observes L3 / F rising edge for Ultimate Anytime & Ultimate Way Big.
//  2. Polls LT + RT rising edge for Master Control alien wheel paging.
extern "C" void sub_82473060(PPCContext& __restrict ctx, u8* base) {
  const u32 user_idx = ctx.r3.u32;
  const u32 state_ptr = ctx.r4.u32;
  __imp__sub_82473060(ctx, base);
  if (user_idx == 0u && ctx.r3.u32 == 0u && IsPlausibleGuestPtr(state_ptr)) {
    const u16 buttons = REX_LOAD_U16(state_ptr + 4u);
    const u8 lt = REX_LOAD_U8(state_ptr + 6u);
    const u8 rt = REX_LOAD_U8(state_ptr + 7u);

    const bool l3_down = (buttons & 0x0040u) != 0u;  // LEFT_THUMB (L3 / F)
    const bool was_down = cosmic::gameplay::g_l3_prev_down.load(std::memory_order_relaxed);
    cosmic::gameplay::ObserveL3Button(l3_down);
    if (l3_down && !was_down) {
      cosmic::expansion::way_big::NotifyL3Pressed();
      if (cosmic::gameplay::IsUltimateAnytimeEnabled()) {
        static std::atomic<uint32_t> l3_logs{0};
        if (l3_logs.fetch_add(1, std::memory_order_relaxed) < 5) {
          REXLOG_INFO("UltimateAnytime: L3/F trigger observed (buttons=0x{:04X})", buttons);
        }
      }
    }

    const int prev_page = cosmic::gameplay::GetWheelPage();
    const int page = cosmic::expansion::GetWheelPager().Poll(
        cosmic::gameplay::IsMasterControlEnabled(), lt, rt,
        cosmic::gameplay::GetTotalWheelPages());
    cosmic::gameplay::SetWheelPage(page);
    if (page != prev_page) {
      REXLOG_INFO("MasterControl: wheel page -> {}", page);
    }
  }
}

// Script VM object/global lookup:
// 1. Guards against non-pointer values (e.g. plain integers from Ampfibian script) in r3.
// 2. Updates our native gameplay bridge globals live when queried by globals.ds.
extern "C" void sub_82239138(PPCContext& __restrict ctx, u8* base) {
  if (!IsPlausibleGuestPtr(ctx.r3.u32)) {
    static std::atomic<uint32_t> guard_hits{0};
    if (guard_hits.fetch_add(1, std::memory_order_relaxed) < 10) {
      REXLOG_WARN("CrashGuard[VM]: skipped invalid object lookup r3=0x{:08X} (LR=0x{:08X})",
                  ctx.r3.u32, static_cast<u32>(ctx.lr));
    }
    ctx.r3.u64 = 0;
    return;
  }

  const u32 key = ctx.r4.u32;
  __imp__sub_82239138(ctx, base);

  const u32 slot = ctx.r3.u32;
  if (IsPlausibleGuestPtr(slot)) {
    if (key == cosmic::kBridgeUltEnabledId) {
      static std::atomic<bool> logged_bridge{false};
      if (!logged_bridge.exchange(true, std::memory_order_relaxed)) {
        REXLOG_INFO("CosmicBridge: VM bridge active (slot=0x{:08X}, tag=0x{:08X})", slot,
                    REX_LOAD_U32(slot));
      }
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::IsUltimateAnytimeEnabled() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeUltButtonId) {
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::ConsumeL3Edge() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeUltDeltaId) {
      REX_STORE_U32(slot + 4u, FloatToGuestBits(cosmic::gameplay::ConsumeFrameDeltaSec()));
    } else if (key == cosmic::kBridgeUltInfTimeId) {
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::IsUltimateInfiniteTime() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeUltNoCooldownId) {
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::IsUltimateNoCooldown() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeInfEnergyId) {
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::IsInfiniteEnergy() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeGodModeId) {
      REX_STORE_U32(slot + 4u, FloatToGuestBits(cosmic::gameplay::IsGodMode() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeHardcoreId) {
      REX_STORE_U32(slot + 4u, FloatToGuestBits(cosmic::gameplay::IsHardcoreMode() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeMasterControlId) {
      static std::atomic<bool> logged_mc{false};
      if (!logged_mc.exchange(true, std::memory_order_relaxed)) {
        REXLOG_INFO("CosmicBridge: MasterControl active (enabled={}, pages={})",
                    cosmic::gameplay::IsMasterControlEnabled(),
                    cosmic::gameplay::GetTotalWheelPages());
      }
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(cosmic::gameplay::IsMasterControlEnabled() ? 1.0f : 0.0f));
    } else if (key == cosmic::kBridgeWheelPageId) {
      REX_STORE_U32(slot + 4u,
                    FloatToGuestBits(static_cast<float>(cosmic::gameplay::GetWheelPage())));
    }
  }
}

// Effect instance initializer: guard against null effect instances when effect allocation fails.
extern "C" void sub_821EDF18(PPCContext& __restrict ctx, u8* base) {
  if (!IsPlausibleGuestPtr(ctx.r3.u32)) {
    static std::atomic<uint32_t> guard_hits{0};
    if (guard_hits.fetch_add(1, std::memory_order_relaxed) < 10) {
      REXLOG_WARN("CrashGuard[Effect]: skipped null effect init r3=0x{:08X} (LR=0x{:08X})",
                  ctx.r3.u32, static_cast<u32>(ctx.lr));
    }
    return;
  }
  __imp__sub_821EDF18(ctx, base);
}
