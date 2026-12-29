#pragma once

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>

namespace cosmic::gameplay {

inline std::atomic<int> g_fov_offset{0};
inline std::atomic<bool> g_show_hud{true};
inline std::atomic<bool> g_ultimate_anytime{false};
inline std::atomic<bool> g_ultimate_infinite_time{false};
inline std::atomic<bool> g_ultimate_no_cooldown{false};
inline std::atomic<bool> g_infinite_energy{false};
inline std::atomic<bool> g_god_mode{false};
inline std::atomic<bool> g_hardcore_mode{false};
inline std::atomic<bool> g_master_control{false};
inline std::atomic<int> g_wheel_page{0};
inline std::atomic<int> g_total_wheel_pages{4};
inline std::atomic<bool> g_ultimate_way_big{true};
inline std::atomic<bool> g_realistic_ultimatrix{false};
inline std::atomic<bool> g_potis_altiare{false};
inline std::atomic<bool> g_adaptive_spin{true};
inline std::atomic<int> g_damage_multiplier{1};
inline std::atomic<bool> g_albedo_palette{false};
inline std::atomic<bool> g_l3_prev_down{false};
inline std::atomic<bool> g_l3_edge_pending{false};
inline std::atomic<int64_t> g_last_dt_ns{0};

inline void SetFovOffset(int degrees) {
  g_fov_offset.store(std::clamp(degrees, -20, 30), std::memory_order_relaxed);
}

inline int GetFovOffset() {
  return g_fov_offset.load(std::memory_order_relaxed);
}

inline double ApplyFovDegrees(double original_deg) {
  const int off = g_fov_offset.load(std::memory_order_relaxed);
  if (off == 0 || original_deg <= 10.0 || original_deg >= 140.0) {
    return original_deg;
  }
  return std::clamp(original_deg + static_cast<double>(off), 25.0, 115.0);
}

inline void SetHudVisible(bool visible) {
  g_show_hud.store(visible, std::memory_order_relaxed);
}

inline bool IsHudVisible() {
  return g_show_hud.load(std::memory_order_relaxed);
}

inline bool ToggleHudVisible() {
  const bool next = !g_show_hud.load(std::memory_order_relaxed);
  g_show_hud.store(next, std::memory_order_relaxed);
  return next;
}

inline void SetUltimateAnytime(bool enabled) {
  g_ultimate_anytime.store(enabled, std::memory_order_relaxed);
}

inline bool IsUltimateAnytimeEnabled() {
  return g_ultimate_anytime.load(std::memory_order_relaxed);
}

inline void SetGameplayMods(bool ult_inf_time, bool ult_no_cd, bool inf_energy, bool god_mode,
                            bool hardcore) {
  g_ultimate_infinite_time.store(ult_inf_time, std::memory_order_relaxed);
  g_ultimate_no_cooldown.store(ult_no_cd, std::memory_order_relaxed);
  g_infinite_energy.store(inf_energy, std::memory_order_relaxed);
  g_god_mode.store(god_mode, std::memory_order_relaxed);
  g_hardcore_mode.store(hardcore, std::memory_order_relaxed);
}

inline void SetExpansionMods(bool master_control, int total_pages, bool ultimate_way_big,
                             bool realistic_ultimatrix, bool potis_altiare, bool adaptive_spin,
                             int damage_multiplier, bool albedo_palette) {
  g_master_control.store(master_control, std::memory_order_relaxed);
  g_total_wheel_pages.store(std::clamp(total_pages, 2, 8), std::memory_order_relaxed);
  g_ultimate_way_big.store(ultimate_way_big, std::memory_order_relaxed);
  g_realistic_ultimatrix.store(realistic_ultimatrix, std::memory_order_relaxed);
  g_potis_altiare.store(potis_altiare, std::memory_order_relaxed);
  g_adaptive_spin.store(adaptive_spin, std::memory_order_relaxed);
  g_damage_multiplier.store(std::clamp(damage_multiplier, 1, 100), std::memory_order_relaxed);
  g_albedo_palette.store(albedo_palette, std::memory_order_relaxed);
}

inline bool IsUltimateInfiniteTime() {
  return g_ultimate_infinite_time.load(std::memory_order_relaxed);
}
inline bool IsUltimateNoCooldown() {
  return g_ultimate_no_cooldown.load(std::memory_order_relaxed);
}
inline bool IsInfiniteEnergy() { return g_infinite_energy.load(std::memory_order_relaxed); }
inline bool IsGodMode() { return g_god_mode.load(std::memory_order_relaxed); }
inline bool IsHardcoreMode() { return g_hardcore_mode.load(std::memory_order_relaxed); }
inline bool IsMasterControlEnabled() { return g_master_control.load(std::memory_order_relaxed); }
inline int GetWheelPage() { return g_wheel_page.load(std::memory_order_relaxed); }
inline void SetWheelPage(int page) { g_wheel_page.store(page, std::memory_order_relaxed); }
inline int GetTotalWheelPages() { return g_total_wheel_pages.load(std::memory_order_relaxed); }
inline bool IsUltimateWayBigEnabled() { return g_ultimate_way_big.load(std::memory_order_relaxed); }
inline bool IsRealisticUltimatrix() { return g_realistic_ultimatrix.load(std::memory_order_relaxed); }
inline bool IsPotisAltiareEnabled() { return g_potis_altiare.load(std::memory_order_relaxed); }
inline bool IsAdaptiveSpinEnabled() { return g_adaptive_spin.load(std::memory_order_relaxed); }
inline int GetDamageMultiplier() { return g_damage_multiplier.load(std::memory_order_relaxed); }
inline bool IsAlbedoPaletteActive() { return g_albedo_palette.load(std::memory_order_relaxed); }

inline void ObserveL3Button(bool down) {
  const bool prev = g_l3_prev_down.exchange(down, std::memory_order_relaxed);
  if (down && !prev) {
    g_l3_edge_pending.store(true, std::memory_order_relaxed);
  }
}

inline bool ConsumeL3Edge() {
  return g_l3_edge_pending.exchange(false, std::memory_order_relaxed);
}

inline float ConsumeFrameDeltaSec() {
  const int64_t now_ns = std::chrono::duration_cast<std::chrono::nanoseconds>(
                             std::chrono::steady_clock::now().time_since_epoch())
                             .count();
  const int64_t prev_ns = g_last_dt_ns.exchange(now_ns, std::memory_order_relaxed);
  if (prev_ns <= 0 || now_ns <= prev_ns) {
    return 0.0f;
  }
  const double sec = static_cast<double>(now_ns - prev_ns) * 1e-9;
  return static_cast<float>(std::clamp(sec, 0.0, 0.1));
}

}  // namespace cosmic::gameplay
