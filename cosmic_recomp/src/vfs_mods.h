#pragma once

#include <filesystem>
#include <memory>
#include <string>
#include <vector>

#include <rex/filesystem/file_system_provider.h>
#include <rex/filesystem/mount.h>

namespace cosmic {

// Builds ordered VFS overlays for active mods under mods_dir (first mod has highest priority).
std::vector<rex::filesystem::MountSource> BuildModVfsOverlays(
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods);

// Creates a read-only IFileSystemProvider over game_root that skips opening publisher/engine logo
// videos in Movies/ (CNi_logo.wmv, D3P_logo.wmv, dolby_logo.wmv, MBG_logo.wmv, NBG_logo.wmv,
// ve_logo.wmv) without modifying extracted files or touching story Cinematics/.
std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateSkipIntroGameProvider(
    const std::filesystem::path& game_root);

}  // namespace cosmic
