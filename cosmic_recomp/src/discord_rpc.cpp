#include "discord_rpc.h"

#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <sstream>
#include <string>
#include <thread>

#include <rex/logging/log_category.h>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#elif !defined(__ANDROID__)
#include <cstdlib>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>
#endif

namespace cosmic {

namespace {

// Public Discord Application ID placeholder for ReXGlue Ben 10 PC Ports.
constexpr const char* kDiscordAppId = "1358000000000000001";

std::atomic<bool> g_rpc_running{false};
std::thread g_rpc_thread;

std::string EscapeJson(const std::string& s) {
  std::string out;
  out.reserve(s.size() + 8u);
  for (char c : s) {
    if (c == '"' || c == '\\') {
      out.push_back('\\');
    }
    out.push_back(c);
  }
  return out;
}

std::string BuildHandshakePayload() {
  return std::string("{\"v\":1,\"client_id\":\"") + kDiscordAppId + "\"}";
}

std::string BuildActivityPayload(uint64_t pid, int64_t start_epoch, const std::string& details,
                                 const std::string& state) {
  std::ostringstream ss;
  ss << "{\"cmd\":\"SET_ACTIVITY\",\"args\":{\"pid\":" << pid << ",\"activity\":{\"details\":\""
     << EscapeJson(details) << "\",\"state\":\"" << EscapeJson(state)
     << "\",\"timestamps\":{\"start\":" << start_epoch << "}}},\"nonce\":\"ben10-rpc-1\"}";
  return ss.str();
}

#ifdef _WIN32
bool SendIpcFrame(HANDLE pipe, uint32_t opcode, const std::string& json) {
  uint32_t hdr[2] = {opcode, static_cast<uint32_t>(json.size())};
  DWORD written = 0;
  if (!WriteFile(pipe, hdr, sizeof(hdr), &written, nullptr) || written != sizeof(hdr)) {
    return false;
  }
  if (!json.empty()) {
    if (!WriteFile(pipe, json.data(), static_cast<DWORD>(json.size()), &written, nullptr) ||
        written != json.size()) {
      return false;
    }
  }
  return true;
}

void RunDiscordRpcWorker(std::string details, std::string state) {
  HANDLE pipe = INVALID_HANDLE_VALUE;
  for (int i = 0; i < 10; ++i) {
    std::string path = "\\\\.\\pipe\\discord-ipc-" + std::to_string(i);
    pipe = CreateFileA(path.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, 0,
                       nullptr);
    if (pipe != INVALID_HANDLE_VALUE) {
      break;
    }
  }
  if (pipe == INVALID_HANDLE_VALUE) {
    return;  // Discord not running; exit silently
  }

  const int64_t start_epoch = std::chrono::duration_cast<std::chrono::seconds>(
                                  std::chrono::system_clock::now().time_since_epoch())
                                  .count();
  const uint64_t pid = static_cast<uint64_t>(GetCurrentProcessId());

  if (SendIpcFrame(pipe, 0u, BuildHandshakePayload())) {
    // Drain handshake response if available (non-blocking peek)
    std::this_thread::sleep_for(std::chrono::milliseconds(150));
    DWORD avail = 0;
    if (PeekNamedPipe(pipe, nullptr, 0, nullptr, &avail, nullptr) && avail > 0) {
      std::string discard(std::min<DWORD>(avail, 4096u), '\0');
      DWORD read_bytes = 0;
      ReadFile(pipe, discard.data(), static_cast<DWORD>(discard.size()), &read_bytes, nullptr);
    }
    if (SendIpcFrame(pipe, 1u, BuildActivityPayload(pid, start_epoch, details, state))) {
      REXLOG_INFO("DiscordRPC: connected and published presence ('{}' / '{}')", details, state);
    }
  }

  while (g_rpc_running.load(std::memory_order_relaxed)) {
    std::this_thread::sleep_for(std::chrono::milliseconds(250));
  }
  CloseHandle(pipe);
}
#elif !defined(__ANDROID__)
bool SendIpcFrame(int fd, uint32_t opcode, const std::string& json) {
  uint32_t hdr[2] = {opcode, static_cast<uint32_t>(json.size())};
  if (send(fd, hdr, sizeof(hdr), 0) != static_cast<ssize_t>(sizeof(hdr))) {
    return false;
  }
  if (!json.empty() && send(fd, json.data(), json.size(), 0) != static_cast<ssize_t>(json.size())) {
    return false;
  }
  return true;
}

void RunDiscordRpcWorker(std::string details, std::string state) {
  const char* runtime_dir = std::getenv("XDG_RUNTIME_DIR");
  const std::string base_dir = (runtime_dir && *runtime_dir) ? runtime_dir : "/tmp";
  int fd = -1;
  for (int i = 0; i < 10; ++i) {
    int s = socket(AF_UNIX, SOCK_STREAM, 0);
    if (s < 0) {
      break;
    }
    sockaddr_un addr{};
    addr.sun_family = AF_UNIX;
    std::string path = base_dir + "/discord-ipc-" + std::to_string(i);
    if (path.size() < sizeof(addr.sun_path)) {
      std::strncpy(addr.sun_path, path.c_str(), sizeof(addr.sun_path) - 1);
      if (connect(s, reinterpret_cast<sockaddr*>(&addr), sizeof(addr)) == 0) {
        fd = s;
        break;
      }
    }
    close(s);
  }
  if (fd < 0) {
    return;
  }

  const int64_t start_epoch = std::chrono::duration_cast<std::chrono::seconds>(
                                  std::chrono::system_clock::now().time_since_epoch())
                                  .count();
  const uint64_t pid = static_cast<uint64_t>(getpid());
  if (SendIpcFrame(fd, 0u, BuildHandshakePayload())) {
    std::this_thread::sleep_for(std::chrono::milliseconds(150));
    if (SendIpcFrame(fd, 1u, BuildActivityPayload(pid, start_epoch, details, state))) {
      REXLOG_INFO("DiscordRPC: connected and published presence ('{}' / '{}')", details, state);
    }
  }
  while (g_rpc_running.load(std::memory_order_relaxed)) {
    std::this_thread::sleep_for(std::chrono::milliseconds(250));
  }
  close(fd);
}
#else
void RunDiscordRpcWorker(std::string, std::string) {}
#endif

}  // namespace

void StartDiscordRichPresence(const std::string& details, const std::string& state) {
  StopDiscordRichPresence();
  g_rpc_running.store(true, std::memory_order_relaxed);
  g_rpc_thread = std::thread(RunDiscordRpcWorker, details, state);
}

void StopDiscordRichPresence() {
  g_rpc_running.store(false, std::memory_order_relaxed);
  if (g_rpc_thread.joinable()) {
    g_rpc_thread.join();
  }
}

}  // namespace cosmic
