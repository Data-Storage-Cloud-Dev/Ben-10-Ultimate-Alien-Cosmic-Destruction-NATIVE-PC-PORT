#pragma once

#include <filesystem>
#include <string>

struct ImGuiIO;

namespace cosmic {

// Configures the directory where Photo Mode PNG screenshots are saved (e.g. saves/screenshots).
void ConfigurePhotoMode(const std::filesystem::path& screenshots_dir);

// Returns true while Photo Mode (F9) is active.
bool IsPhotoModeActive();

// Returns the temporary FOV delta (degrees) applied during Photo Mode zoom ([ / ] or Q / E).
int GetPhotoModeFovDelta();

// Processes Photo Mode hotkeys (F9, F12, G, H, N, P, Q/E, [/]) and renders the grid/toolbar.
void DrawPhotoModeOverlay(ImGuiIO& io);

}  // namespace cosmic
