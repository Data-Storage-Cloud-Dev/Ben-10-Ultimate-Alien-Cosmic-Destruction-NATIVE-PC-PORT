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
constexpr uint32_t kBridgeMasterControlId = 0x55A10009u;
constexpr uint32_t kBridgeWheelPageId = 0x55A1000Au;

// Patches extracted/global/scripts/globals.ds in memory to add:
// - Ultimate Anytime (L3 / F): Spider Monkey, Humungousaur, Echo Echo, Swampfire, Big Chill,
//   and Cannonbolt (Form 23 -> Ultimate Cannonbolt Form 24 when expansion is installed).
// - Gameplay tweaks: Infinite Energy, God Mode, Hardcore (50% HP), Infinite Ultimate Time, No Cooldown.
// - Master Control wheel paging (LT + RT): cycles through all unlocked & expansion alien pages.
// - Optional Cosmic Expansion Pack bytecode (extra_forms_ds + upgrade_init_5b258dcd + wheel gate).
bool PatchGlobalsDsForUltimateAnytime(const std::vector<uint8_t>& original_ds,
                                      std::vector<uint8_t>& out_patched,
                                      const std::vector<uint8_t>* extra_forms_ds = nullptr,
                                      const std::vector<uint8_t>* upgrade_init_code = nullptr,
                                      bool enable_expansion_wheel = false);

}  // namespace cosmic
