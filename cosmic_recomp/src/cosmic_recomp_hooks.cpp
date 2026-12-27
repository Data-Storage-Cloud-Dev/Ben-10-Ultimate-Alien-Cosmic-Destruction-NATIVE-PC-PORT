// cosmic_recomp - ReXGlue Recompiled Project Hooks (Ben 10 Ultimate Alien: Cosmic Destruction)
//
// Title ID: 445007F7 | Media ID: 78E3E986
// Strong overrides of weak DEFINE_REX_FUNC symbols for gameplay QoL (FOV, HUD toggle)
// and runtime crash guards (invalid guest object / null effect pointers).

#include <algorithm>
#include <atomic>
#include <cstring>

#include <rex/logging/log_category.h>

#include "gameplay_tweaks.h"
#include "generated/default/cosmic_recomp_funcs.h"

namespace {

constexpr u32 kMinValidGuestAddr = 0x00010000u;
constexpr u32 kMaxValidGuestAddr = 0xE0000000u;

inline bool IsPlausibleGuestPtr(u32 addr) {
  return addr >= kMinValidGuestAddr && addr < kMaxValidGuestAddr;
}

}  // namespace

// Camera projection builder: r3 + 80 holds vertical FOV in degrees.
// Temporarily applies the user's FOV offset and restores guest memory immediately afterwards.
extern "C" void sub_821A5898(PPCContext& __restrict ctx, u8* base) {
  const int fov_offset = cosmic::gameplay::GetFovOffset();
  if (fov_offset != 0 && IsPlausibleGuestPtr(ctx.r3.u32)) {
    const u32 orig_bits = REX_LOAD_U32(ctx.r3.u32 + 80u);
    float fov_deg = 0.0f;
    std::memcpy(&fov_deg, &orig_bits, sizeof(float));
    if (fov_deg > 10.0f && fov_deg < 140.0f) {
      const float adjusted = std::clamp(fov_deg + static_cast<float>(fov_offset), 25.0f, 115.0f);
      u32 adjusted_bits = 0;
      std::memcpy(&adjusted_bits, &adjusted, sizeof(float));
      REX_STORE_U32(ctx.r3.u32 + 80u, adjusted_bits);
      __imp__sub_821A5898(ctx, base);
      REX_STORE_U32(ctx.r3.u32 + 80u, orig_bits);
      return;
    }
  }
  __imp__sub_821A5898(ctx, base);
}

// UI layer dispatcher: layer 17 renders the active gameplay HUD (menus/pause use other layers).
extern "C" void sub_821B6DC0(PPCContext& __restrict ctx, u8* base) {
  if (!cosmic::gameplay::IsHudVisible() && ctx.r4.u32 == 17u) {
    return;
  }
  __imp__sub_821B6DC0(ctx, base);
}

// Script VM object member lookup: guard against non-pointer values (e.g. plain integers) in r3.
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
  __imp__sub_82239138(ctx, base);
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
