#pragma once

#include <algorithm>
#include <atomic>

namespace cosmic::gameplay {

inline std::atomic<int> g_fov_offset{0};
inline std::atomic<bool> g_show_hud{true};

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

}  // namespace cosmic::gameplay
