#pragma once

#include <string>

namespace cosmic {

// Starts a lightweight, non-blocking Discord IPC Rich Presence session (Windows Named Pipe /
// Linux Unix socket; no-op on Android or when Discord is not running).
void StartDiscordRichPresence(const std::string& details, const std::string& state);

// Cleanly disconnects and stops the Discord Rich Presence background thread.
void StopDiscordRichPresence();

}  // namespace cosmic
