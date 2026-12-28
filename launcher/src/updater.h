#pragma once

#include <windows.h>
#include <winhttp.h>

#include <atomic>
#include <cctype>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <tuple>

namespace launcher_updater {

struct UpdateState {
  std::atomic<bool> checked{false};
  std::atomic<bool> has_update{false};
  std::mutex mtx;
  std::string latest_tag;
  std::string release_url;
};

inline std::tuple<int, int, int> ParseSemver(const std::string& tag) {
  int nums[3] = {0, 0, 0};
  int part = 0;
  bool in_num = false;
  for (char c : tag) {
    if (std::isdigit(static_cast<unsigned char>(c))) {
      nums[part] = nums[part] * 10 + (c - '0');
      in_num = true;
    } else if (in_num) {
      ++part;
      in_num = false;
      if (part >= 3) {
        break;
      }
    }
  }
  return {nums[0], nums[1], nums[2]};
}

inline std::string ExtractJsonField(const std::string& json, const std::string& key) {
  const std::string needle = "\"" + key + "\"";
  size_t pos = json.find(needle);
  if (pos == std::string::npos) {
    return {};
  }
  pos = json.find(':', pos + needle.size());
  if (pos == std::string::npos) {
    return {};
  }
  pos = json.find('"', pos + 1);
  if (pos == std::string::npos) {
    return {};
  }
  size_t end = json.find('"', pos + 1);
  if (end == std::string::npos) {
    return {};
  }
  return json.substr(pos + 1, end - pos - 1);
}

inline void StartAsyncUpdateCheck(const std::string& repo_slug, const std::string& current_version,
                                  std::shared_ptr<UpdateState> state) {
  std::thread([repo_slug, current_version, state = std::move(state)]() {
    HINTERNET hSession =
        WinHttpOpen(L"Ben10Launcher-Updater/1.0", WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                    WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!hSession) {
      state->checked.store(true, std::memory_order_relaxed);
      return;
    }
    WinHttpSetTimeouts(hSession, 3500, 3500, 3500, 3500);

    HINTERNET hConnect =
        WinHttpConnect(hSession, L"api.github.com", INTERNET_DEFAULT_HTTPS_PORT, 0);
    if (!hConnect) {
      WinHttpCloseHandle(hSession);
      state->checked.store(true, std::memory_order_relaxed);
      return;
    }

    std::wstring path = L"/repos/";
    for (char c : repo_slug) {
      path.push_back(static_cast<wchar_t>(static_cast<unsigned char>(c)));
    }
    path += L"/releases/latest";

    HINTERNET hRequest =
        WinHttpOpenRequest(hConnect, L"GET", path.c_str(), nullptr, WINHTTP_NO_REFERER,
                           WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_SECURE);
    if (hRequest) {
      const wchar_t* headers = L"Accept: application/vnd.github+json\r\n";
      if (WinHttpSendRequest(hRequest, headers, -1L, WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
          WinHttpReceiveResponse(hRequest, nullptr)) {
        DWORD status_code = 0;
        DWORD status_size = sizeof(status_code);
        WinHttpQueryHeaders(hRequest, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                            WINHTTP_HEADER_NAME_BY_INDEX, &status_code, &status_size,
                            WINHTTP_NO_HEADER_INDEX);
        if (status_code == 200) {
          std::string body;
          DWORD avail = 0;
          while (WinHttpQueryDataAvailable(hRequest, &avail) && avail > 0 && body.size() < 65536) {
            std::string chunk(avail, '\0');
            DWORD read = 0;
            if (WinHttpReadData(hRequest, chunk.data(), avail, &read) && read > 0) {
              body.append(chunk.data(), read);
            } else {
              break;
            }
          }
          const std::string tag = ExtractJsonField(body, "tag_name");
          const std::string url = ExtractJsonField(body, "html_url");
          if (!tag.empty() && ParseSemver(tag) > ParseSemver(current_version)) {
            std::lock_guard<std::mutex> lk(state->mtx);
            state->latest_tag = tag;
            state->release_url =
                url.empty() ? ("https://github.com/" + repo_slug + "/releases/latest") : url;
            state->has_update.store(true, std::memory_order_relaxed);
          }
        }
      }
      WinHttpCloseHandle(hRequest);
    }

    WinHttpCloseHandle(hConnect);
    WinHttpCloseHandle(hSession);
    state->checked.store(true, std::memory_order_relaxed);
  }).detach();
}

}  // namespace launcher_updater
