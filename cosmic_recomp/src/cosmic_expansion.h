#pragma once

// cosmic_expansion.h - Portable (Windows x64 / Linux x64 / Android ARM64)
// Runtime hooks & stability enhancements for Ben 10 Ultimate Alien: Cosmic Destruction:
//  - Adaptive Guest Spin (CPU pause/yield hint on idle GPU poll)
//  - Double Jump & Glide auto-grant for imported Alien Force flyers (Jetray / Goop)
//  - Master Control wheel paging (LT + RT cycles extra alien pages)
//  - Ultimate Way Big (Form 25) draw swap, 1.5x damage, cyan/albedo beam tint
//  - Ben's wrist Ultimatrix model switcher (Green / Realistic + Potis Altiare)
//  - Ultimate Cannonbolt private VFX owner isolation
//  - Player outgoing damage multiplier (1x / 2x / 5x / OHKO)
//  - Safe cross-platform memory probing via rex::kernel::TitleRuntime::GetGuestMemory()

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstring>
#include <rex/kernel/guest_memory.h>
#include <rex/kernel/memory_view.h>
#include <rex/kernel/title_runtime.h>
#include <rex/logging/log_category.h>
#include <rex/ppc/context.h>
#include <rex/ppc/hook.h>
#include <rex/types.h>

#include "gameplay_tweaks.h"

REX_EXTERN(sub_821C3878);
REX_EXTERN(sub_821C8100);
REX_EXTERN(sub_82237FA0);

namespace cosmic::expansion {

inline uint32_t BSwap32(uint32_t v) {
#if defined(_MSC_VER) && !defined(__clang__)
  return _byteswap_ulong(v);
#else
  return __builtin_bswap32(v);
#endif
}

inline uint16_t BSwap16(uint16_t v) {
#if defined(_MSC_VER) && !defined(__clang__)
  return _byteswap_ushort(v);
#else
  return __builtin_bswap16(v);
#endif
}

inline void CpuRelax() {
#if defined(__x86_64__) || defined(_M_X64) || defined(__i386__) || defined(_M_IX86)
  __builtin_ia32_pause();
#elif defined(__aarch64__) || defined(_M_ARM64)
  asm volatile("yield" ::: "memory");
#endif
}

inline bool IsValidGuestAddr(uint32_t addr) {
  return addr >= 0x00010000u && addr < 0xE0000000u;
}

inline bool IsReadableGuestRange(uint32_t addr, size_t len) {
  if (!IsValidGuestAddr(addr) || len == 0) return false;
  if (static_cast<uint64_t>(addr) + len > 0xE0000000ull) return false;
  rex::kernel::TitleRuntime* rt = REX_RUNTIME();
  if (!rt) return false;
  const auto view = rt->GetGuestMemory().GetView();
  for (size_t off = 0; off < len; off += 4096u) {
    if (!view.TryTranslateVirtual<const uint8_t*>(addr + static_cast<uint32_t>(off),
                                                  rex::kernel::kMemoryProtectRead)) {
      return false;
    }
  }
  return view.TryTranslateVirtual<const uint8_t*>(addr + static_cast<uint32_t>(len - 1u),
                                                rex::kernel::kMemoryProtectRead) != nullptr;
}

inline uint8_t LoadU8(const uint8_t* base, uint32_t addr) {
  return base[addr];
}

inline uint16_t LoadBE16(const uint8_t* base, uint32_t addr) {
  uint16_t raw = 0;
  std::memcpy(&raw, base + addr, 2);
  return BSwap16(raw);
}

inline void StoreBE16(uint8_t* base, uint32_t addr, uint16_t val) {
  const uint16_t raw = BSwap16(val);
  std::memcpy(base + addr, &raw, 2);
}

inline uint32_t LoadBE32(const uint8_t* base, uint32_t addr) {
  uint32_t raw = 0;
  std::memcpy(&raw, base + addr, 4);
  return BSwap32(raw);
}

inline float LoadBEFloat(const uint8_t* base, uint32_t addr) {
  const uint32_t bits = LoadBE32(base, addr);
  float f = 0.0f;
  std::memcpy(&f, &bits, 4);
  return f;
}

// ============================================================================
// 1. Adaptive Guest Spin (sub_824868B8)
// ============================================================================
struct SpinState {
  uint32_t object = 0;
  uint32_t progress = 0;
  uint32_t repeated = 0;
};

inline void AdaptiveSpinPoll(uint32_t object, uint32_t progress) {
  if (!cosmic::gameplay::IsAdaptiveSpinEnabled()) return;
  thread_local SpinState st;
  if (!object || st.object != object || st.progress != progress) {
    st.object = object;
    st.progress = progress;
    st.repeated = 0;
    return;
  }
  if (st.repeated < 64u) {
    ++st.repeated;
    return;
  }
  for (int i = 0; i < 8; ++i) CpuRelax();
}

// ============================================================================
// 2. Auto-Grant Double Jump & Glide for Imported Aliens (sub_8212DAB0)
// ============================================================================
inline void GrantGlideAbilities(uint32_t controller, uint8_t* base) {
  constexpr uint32_t kDoubleJump = 0x4u;
  constexpr uint32_t kGlide = 0x2000u;
  if (!IsValidGuestAddr(controller)) return;
  const uint32_t profile = LoadBE32(base, controller);
  if (!IsValidGuestAddr(profile)) return;
  const uint32_t mask = LoadBE32(base, profile + 448u);
  if ((mask & (kDoubleJump | kGlide)) == (kDoubleJump | kGlide)) return;
  const uint32_t character = LoadBE32(base, controller + 4u);
  if (!IsValidGuestAddr(character)) return;
  const uint32_t person = LoadBE32(base, character + 24u);
  if (!IsValidGuestAddr(person)) return;
  if (LoadBEFloat(base, person + 68u) < 5.7f) return;
  const uint32_t wanted =
      kDoubleJump | (LoadBEFloat(base, person + 0x10Cu) == 2.0f ? kGlide : 0u);
  if ((mask & wanted) == wanted) return;
  const uint32_t granted = BSwap32(mask | wanted);
  std::memcpy(base + profile + 448u, &granted, 4);
}

// ============================================================================
// 3. Master Control Wheel Paging (LT + RT cycles extra alien pages)
// ============================================================================
class WheelPager {
 public:
  int Poll(bool enabled, uint8_t lt, uint8_t rt, int total_pages) {
    const bool left = lt > 30u;
    const bool right = rt > 30u;
    if (!enabled || !left) {
      page_ = 0;
      right_down_ = right;
      left_down_ = false;
      return 0;
    }
    const int pages = std::clamp(total_pages, 2, 8);
    if (left_down_ && right && !right_down_) {
      page_ = (page_ + 1) % pages;
    }
    left_down_ = true;
    right_down_ = right;
    return page_;
  }

 private:
  int page_ = 0;
  bool left_down_ = false;
  bool right_down_ = false;
};

inline WheelPager& GetWheelPager() {
  static WheelPager pager;
  return pager;
}

// ============================================================================
// 4. Ultimate Way Big (Form 25) & Ben's Wrist Ultimatrix Model Switcher
// ============================================================================
namespace way_big {

constexpr uint32_t kBenWayBigMesh = 0x288341A8u;
constexpr uint32_t kEvilWayBigMesh = 0x83CD783Eu;
constexpr uint32_t kUltBenMesh = 0xEC5E50DCu;
constexpr uint32_t kUltAlbedoMesh = 0x1E6840CBu;
constexpr uint32_t kUltVertices = 16264u;

inline std::atomic<bool> g_active{false};
inline std::atomic<bool> g_in_final_battle{false};
inline std::atomic<bool> g_preload_queued{false};
inline std::atomic<uint32_t> g_player_person{0};
inline std::atomic<uint64_t> g_frame_counter{0};
inline std::atomic<uint64_t> g_last_player_frame{0};
inline std::atomic<bool> g_l3_edge_pending{false};

inline void OnFrameSubmitted() {
  g_frame_counter.fetch_add(1, std::memory_order_relaxed);
}

inline void NotifyL3Pressed() {
  g_l3_edge_pending.store(true, std::memory_order_relaxed);
}

inline bool ConsumeL3ForWayBig() {
  return g_l3_edge_pending.exchange(false, std::memory_order_relaxed);
}

// Ben's custom Ultimatrix mesh (10089 verts) packs both wrist devices in one index buffer.
constexpr uint16_t kGreenStart = 22914u;
constexpr uint16_t kGreenCount = 1044u;
constexpr uint16_t kGreenPieceCount = 3882u;
constexpr uint16_t kRealStart = 26796u;
constexpr uint16_t kRealCount = 6696u;
constexpr uint16_t kRealPieceCount = 9534u;

inline uint32_t FindDeviceRangeSafe(const uint8_t* base, uint32_t addr, uint32_t bytes) {
  if (!IsReadableGuestRange(addr, bytes)) return 0;
  for (uint32_t o = 0; o + 4u <= bytes; o += 2u) {
    uint16_t a_raw = 0, b_raw = 0;
    std::memcpy(&a_raw, base + addr + o, 2);
    std::memcpy(&b_raw, base + addr + o + 2, 2);
    const uint16_t a = BSwap16(a_raw);
    const uint16_t b = BSwap16(b_raw);
    if ((a == kGreenStart && (b == kGreenCount || b == kGreenPieceCount)) ||
        (a == kRealStart && (b == kRealCount || b == kRealPieceCount))) {
      return addr + o;
    }
  }
  return 0;
}

inline void UpdateBenWristDevice(PPCContext& ctx, uint8_t* base) {
  const uint32_t model = ctx.r3.u32;
  if (!IsValidGuestAddr(model)) return;

  static std::atomic<int> state{0};  // 0=unknown, 1=found, 2=absent
  static std::atomic<int> via{-1};
  static std::atomic<uint32_t> field{0};
  static std::atomic<uint32_t> attempts{0};

  if (state.load(std::memory_order_relaxed) == 2) return;
  if (state.load(std::memory_order_relaxed) == 0) {
    uint32_t hit = FindDeviceRangeSafe(base, model, 4096u);
    if (hit) {
      via.store(-1, std::memory_order_relaxed);
      field.store(hit - model, std::memory_order_relaxed);
      state.store(1, std::memory_order_relaxed);
      REXLOG_INFO("BenUltimatrix: found wrist range at 0x{:08X} (model=0x{:08X}, direct +0x{:X})",
                  hit, model, hit - model);
    } else {
      for (uint32_t k = 0; k < 4096u && !hit; k += 4u) {
        if (!IsReadableGuestRange(model + k, 4u)) break;
        const uint32_t target = LoadBE32(base, model + k);
        if (!IsValidGuestAddr(target) || (target & 3u) != 0u || target == model) continue;
        hit = FindDeviceRangeSafe(base, target, 2048u);
        if (hit) {
          via.store(static_cast<int>(k), std::memory_order_relaxed);
          field.store(hit - target, std::memory_order_relaxed);
          state.store(1, std::memory_order_relaxed);
          REXLOG_INFO("BenUltimatrix: found wrist range at 0x{:08X} (via +0x{:X}, +0x{:X})",
                      hit, k, hit - target);
        }
      }
      if (!hit) {
        if (attempts.fetch_add(1, std::memory_order_relaxed) > 40u) {
          state.store(2, std::memory_order_relaxed);
        }
        return;
      }
    }
  }

  const int via_off = via.load(std::memory_order_relaxed);
  const uint32_t address = (via_off < 0)
                               ? (model + field.load(std::memory_order_relaxed))
                               : (LoadBE32(base, model + static_cast<uint32_t>(via_off)) +
                                  field.load(std::memory_order_relaxed));
  if (!IsReadableGuestRange(address, 4u)) return;

  const uint16_t start = LoadBE16(base, address);
  const uint16_t count = LoadBE16(base, address + 2u);
  const bool known =
      (start == kGreenStart && (count == kGreenCount || count == kGreenPieceCount)) ||
      (start == kRealStart && (count == kRealCount || count == kRealPieceCount));
  if (!known) return;

  const bool realistic = cosmic::gameplay::IsRealisticUltimatrix();
  const bool bolts = cosmic::gameplay::IsPotisAltiareEnabled();
  const uint16_t want_start = realistic ? kRealStart : kGreenStart;
  const uint16_t want_count =
      realistic ? (bolts ? kRealPieceCount : kRealCount) : (bolts ? kGreenPieceCount : kGreenCount);
  if (start == want_start && count == want_count) return;
  StoreBE16(base, address, want_start);
  StoreBE16(base, address + 2u, want_count);
  REXLOG_INFO("BenUltimatrix: switched wrist model -> {}{}",
              realistic ? "Realistic" : "Green", bolts ? " + Potis Altiare" : "");
}

inline bool TrySwapWayBigMesh(PPCContext& ctx, uint8_t* base, uint32_t source, uint32_t target) {
  auto lookup = [&](uint32_t id) -> uint32_t {
    PPCContext call = ctx;
    call.r3.u64 = id;
    call.r4.u64 = 1;
    sub_821C3878(call, base);
    return call.r3.u32;
  };
  const uint32_t orig = lookup(source);
  if (!IsValidGuestAddr(orig) || LoadBE32(base, orig + 8u) != source ||
      LoadBE32(base, orig + 20u) != ctx.r3.u32) {
    return false;
  }
  const uint32_t alt = lookup(target);
  if (!IsValidGuestAddr(alt) || LoadBE32(base, alt + 8u) != target ||
      !(LoadU8(base, alt + 6u) & 0x30u)) {
    return false;
  }
  const uint32_t model = LoadBE32(base, alt + 20u);
  if (!IsValidGuestAddr(model) || model == ctx.r3.u32) return false;

  PPCContext call = ctx;
  call.r3.u64 = target;
  sub_821C8100(call, base);
  const uint32_t skin = call.r3.u32;
  if (!IsValidGuestAddr(skin) || LoadBE32(base, skin + 72u) != kUltVertices ||
      LoadBE32(base, skin + 76u) != kUltVertices) {
    return false;
  }
  ctx.r3.u64 = model;
  ctx.r4.u64 = skin;
  return true;
}

inline void OnDrawSkinnedModel(PPCContext& ctx, uint8_t* base) {
  if (!IsValidGuestAddr(ctx.r3.u32) || !IsValidGuestAddr(ctx.r4.u32)) return;
  const uint32_t vcount = LoadBE32(base, ctx.r4.u32 + 72u);
  const uint32_t vcount2 = LoadBE32(base, ctx.r4.u32 + 76u);

  // 1. Custom Ben Ultimatrix wrist device (10089-vertex model from bundled-assets/ben-model)
  if (vcount == 10089u && vcount2 == 10089u) {
    UpdateBenWristDevice(ctx, base);
    return;
  }

  // 2. Final Battle Way Big / Ultimate Way Big (L3 toggles Ultimate Way Big!)
  if (!cosmic::gameplay::IsUltimateWayBigEnabled()) return;
  const bool is_ult_wb = (vcount == kUltVertices && vcount2 == kUltVertices);
  const bool is_ben_wb = (vcount == 2842u);
  if (!is_ben_wb && !is_ult_wb) return;

  g_in_final_battle.store(true, std::memory_order_relaxed);
  const uint64_t frame = g_frame_counter.load(std::memory_order_relaxed) + 1u;
  const uint64_t prev_frame = g_last_player_frame.exchange(frame, std::memory_order_relaxed);
  if (prev_frame != frame && ConsumeL3ForWayBig()) {
    const bool next = !g_active.load(std::memory_order_relaxed);
    g_active.store(next, std::memory_order_relaxed);
    REXLOG_INFO("UltimateWayBig: L3 toggled -> {}", next ? "ACTIVE (1.5x dmg + cyan beam)" : "NORMAL");
    // If bundled CosmicWayBigUpdate script is installed, notify it as well
    if (!g_preload_queued.exchange(true, std::memory_order_relaxed)) {
      PPCContext call = ctx;
      call.r3.u64 = 0x46BF1D36u;  // CosmicUltimateWayBigPreload
      call.r4.u64 = 0;
      call.r5.u64 = 0;
      sub_82237FA0(call, base);
    }
    PPCContext call = ctx;
    call.r3.u64 = 0x170E338Au;  // CosmicWayBigUpdate
    call.r4.u64 = 0;
    call.r5.u64 = 0;
    sub_82237FA0(call, base);
  }

  if (is_ult_wb) {
    g_active.store(true, std::memory_order_relaxed);
    return;
  }

  if (g_active.load(std::memory_order_relaxed)) {
    const uint32_t target = cosmic::gameplay::IsAlbedoPaletteActive() ? kUltAlbedoMesh : kUltBenMesh;
    TrySwapWayBigMesh(ctx, base, kBenWayBigMesh, target);
  }
}

inline void ApplyBeamTint(PPCContext& ctx) {
  if (!g_in_final_battle.load(std::memory_order_relaxed)) return;
  if (g_active.load(std::memory_order_relaxed)) {
    // Cyan beam for Ultimate Way Big
    ctx.f3.f64 = ctx.f2.f64;
    ctx.f1.f64 *= 0.12;
  } else if (cosmic::gameplay::IsAlbedoPaletteActive()) {
    // Crimson beam for Albedo mode
    std::swap(ctx.f1.u64, ctx.f2.u64);
  }
}

inline double ScaleOutgoingDamage(uint32_t attacker, uint32_t victim, double original) {
  if (original <= 0.0) return original;
  double dmg = original;
  // Ultimate Way Big deals 1.5x outgoing damage in the final battle
  if (g_active.load(std::memory_order_relaxed) && attacker != 0 && victim != attacker) {
    dmg *= 1.5;
  }
  // Global Player Damage Multiplier (1x / 2x / 5x / 100x OHKO)
  const int mult = cosmic::gameplay::GetDamageMultiplier();
  if (mult > 1) {
    dmg *= static_cast<double>(mult);
  }
  return dmg;
}

}  // namespace way_big

// ============================================================================
// 5. Ultimate Cannonbolt Private VFX Owner Isolation (sub_821E2680)
// ============================================================================
namespace ucb_owner {

inline constexpr uint32_t kRootKey = 0x1B34D861u;
inline thread_local uint32_t g_owner = 0;
inline thread_local uint32_t g_owner_person = 0;

inline constexpr bool IsPrivateEvent(uint32_t e) {
  switch (e) {
    case 0x059C8510u: case 0x0AB16E70u: case 0x261F503Cu:
    case 0x3383F0C4u: case 0x4F343CC3u: case 0x4F7AF340u:
    case 0x5722CE4Bu: case 0x5C9BAFF6u: case 0x73BA4A55u:
    case 0x855115A2u: case 0x86ECEE30u: case 0x8D0A69DFu:
    case 0x9429AD53u: case 0x9C95D4AAu: case 0xB7C01E48u:
    case 0xDA570EB9u: case 0xEB92E43Cu: case 0xFAB88642u:
    case 0xFF0A1D9Du:
      return true;
    default:
      return false;
  }
}

inline bool BelongsToOwner(const uint8_t* base, uint32_t node, uint32_t root) {
  if (!root) return false;
  for (unsigned depth = 0; depth < 12u && IsReadableGuestRange(node, 180u); ++depth) {
    if (node == root) return LoadBE32(base, node + 8u) == kRootKey;
    node = LoadBE32(base, node + 168u);
  }
  return false;
}

inline bool OwnerActive(const uint8_t* base) {
  return g_owner != 0 && IsReadableGuestRange(g_owner_person, 796u) &&
         LoadBE32(base, g_owner_person + 792u) == g_owner &&
         IsReadableGuestRange(g_owner, 180u) && LoadBE32(base, g_owner + 8u) == kRootKey;
}

inline bool ShouldReject(const uint8_t* base, uint32_t node, uint32_t e, uint32_t caller,
                         uint32_t person) {
  if (!IsPrivateEvent(e)) return false;
  if (caller == 0x82148EA8u && IsReadableGuestRange(person, 796u) &&
      IsReadableGuestRange(node, 180u) && LoadBE32(base, person + 792u) == node &&
      LoadBE32(base, node + 8u) == kRootKey) {
    g_owner = node;
    g_owner_person = person;
  }
  if (!OwnerActive(base)) return false;
  return !BelongsToOwner(base, node, g_owner);
}

inline bool IsLocalOnly(const uint8_t* base, uint32_t node, uint32_t e) {
  return IsPrivateEvent(e) && OwnerActive(base) && BelongsToOwner(base, node, g_owner);
}

}  // namespace ucb_owner

}  // namespace cosmic::expansion
