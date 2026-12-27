#pragma once

#include <cstdint>
#include <vector>

namespace cosmic {

// Native bridge field IDs resolved live by cosmic_recomp_hooks.cpp inside sub_82239138.
constexpr uint32_t kBridgeUltEnabledId = 0x55A10001u;
constexpr uint32_t kBridgeUltButtonId = 0x55A10002u;
constexpr uint32_t kBridgeUltDeltaId = 0x55A10003u;
constexpr uint32_t kBridgeUltInfTimeId = 0x55A10004u;
constexpr uint32_t kBridgeUltNoCooldownId = 0x55A10005u;
constexpr uint32_t kBridgeInfEnergyId = 0x55A10006u;
constexpr uint32_t kBridgeGodModeId = 0x55A10007u;
constexpr uint32_t kBridgeHardcoreId = 0x55A10008u;

// Patches extracted/global/scripts/globals.ds in memory to add Ultimate Anytime (L3 / F):
// - Preloads the 5 Ultimate forms sequentially on mission load without overflowing callback queues.
// - Pressing L3 / F as Spider Monkey, Humungousaur, Echo Echo, Swampfire, or Big Chill transforms
//   into the matching Ultimate for up to 60 seconds using the original energy bar, with
//   proportional early return and recharge (up to 20 seconds).
// Returns true and populates out_patched on success; leaves out_patched empty on failure.
bool PatchGlobalsDsForUltimateAnytime(const std::vector<uint8_t>& original_ds,
                                      std::vector<uint8_t>& out_patched);

}  // namespace cosmic
