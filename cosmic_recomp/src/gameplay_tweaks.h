#pragma once

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>

namespace cosmic::gameplay {

inline std::atomic<int> g_fov_offset{0};
inline std::atomic<bool> g_show_hud{true};
inline std::atomic<bool> g_ultimate_anytime{false};
inline std::atomic<bool> g_l3_prev_down{false};
inline std::atomic<bool> g_l3_edge_pending{false};
inline std::atomic<int64_t> g_last_dt_ns{0};

inline void SetFovOffset(int degrees) {
  g_fov_offset.store(std::clamp(degrees, -20, 30), std::memory_order_relaxed);
}

inline int GetFovOffset() {
  return g_fov_offset.load(std::memory_order_relaxed);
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
