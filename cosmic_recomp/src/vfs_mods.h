#pragma once

#include <filesystem>
#include <memory>
#include <string>
#include <vector>

#include <rex/filesystem/file_system_provider.h>
#include <rex/filesystem/mount.h>

#include "app_config.h"

namespace cosmic {

// Builds ordered VFS overlays for active mods under mods_dir (first mod has highest priority).
std::vector<rex::filesystem::MountSource> BuildModVfsOverlays(
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods);

// Creates a read-only IFileSystemProvider over game_root supporting optional opening logo video
// skipping (fmv/*.wmv), non-destructive in-memory texture recoloring (Ben jacket & Omnitrix),
// and in-memory globals.ds patching for Ultimate Anytime (L3 / F).
std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateCosmicGameProvider(
    const std::filesystem::path& game_root, bool skip_intro, const CustomColorsConfig& colors,
    bool ultimate_anytime, const std::string& game_language = "original",
    const std::filesystem::path& mods_dir = {});

}  // namespace cosmic
