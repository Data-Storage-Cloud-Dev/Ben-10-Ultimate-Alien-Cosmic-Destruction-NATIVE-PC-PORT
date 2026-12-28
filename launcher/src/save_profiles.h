#pragma once

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <string>
#include <vector>

namespace launcher_saves {

inline std::string SanitizeProfileName(const std::string& raw) {
  std::string out;
  for (char c : raw) {
    if (std::isalnum(static_cast<unsigned char>(c)) || c == '_' || c == '-' || c == ' ') {
      out.push_back(c == ' ' ? '_' : c);
    }
  }
  if (out.empty()) {
    out = "perfil_1";
  }
  return out;
}

inline std::vector<std::string> ListSaveProfiles(const std::filesystem::path& profiles_dir) {
  std::vector<std::string> out;
  std::error_code ec;
  if (!std::filesystem::exists(profiles_dir, ec) ||
      !std::filesystem::is_directory(profiles_dir, ec)) {
    return out;
  }
  for (const auto& entry : std::filesystem::directory_iterator(profiles_dir, ec)) {
    if (ec || !entry.is_directory(ec)) {
      continue;
    }
    const std::string name = entry.path().filename().string();
    if (!name.empty() && name[0] != '_') {
      out.push_back(name);
    }
  }
  std::sort(out.begin(), out.end());
  return out;
}

inline bool SaveCurrentToProfile(const std::filesystem::path& saves_dir,
                                 const std::filesystem::path& profiles_dir,
                                 const std::string& profile_name, std::string& error_out) {
  std::error_code ec;
  if (!std::filesystem::exists(saves_dir, ec)) {
    error_out = "Pasta saves/ vazia ou inexistente.";
    return false;
  }
  const std::string clean = SanitizeProfileName(profile_name);
  const auto dst = profiles_dir / clean;
  std::filesystem::remove_all(dst, ec);
  ec.clear();
  std::filesystem::create_directories(dst, ec);
  if (ec) {
    error_out = "Falha ao criar pasta de perfil.";
    return false;
  }
  std::filesystem::copy(saves_dir, dst,
                        std::filesystem::copy_options::recursive |
                            std::filesystem::copy_options::overwrite_existing,
                        ec);
  if (ec) {
    error_out = "Falha ao copiar saves para o perfil: " + ec.message();
    return false;
  }
  return true;
}

inline bool LoadProfileToSaves(const std::filesystem::path& saves_dir,
                               const std::filesystem::path& profiles_dir,
                               const std::string& profile_name, std::string& error_out) {
  std::error_code ec;
  const auto src = profiles_dir / profile_name;
  if (!std::filesystem::exists(src, ec) || !std::filesystem::is_directory(src, ec)) {
    error_out = "Perfil nao encontrado.";
    return false;
  }
  // Safety snapshot of current saves before overwriting
  if (std::filesystem::exists(saves_dir, ec)) {
    const auto prev = profiles_dir / "_auto_prev";
    std::filesystem::remove_all(prev, ec);
    ec.clear();
    std::filesystem::create_directories(prev, ec);
    std::filesystem::copy(saves_dir, prev,
                          std::filesystem::copy_options::recursive |
                              std::filesystem::copy_options::overwrite_existing,
                          ec);
  }
  ec.clear();
  std::filesystem::remove_all(saves_dir, ec);
  ec.clear();
  std::filesystem::create_directories(saves_dir, ec);
  std::filesystem::copy(src, saves_dir,
                        std::filesystem::copy_options::recursive |
                            std::filesystem::copy_options::overwrite_existing,
                        ec);
  if (ec) {
    error_out = "Falha ao restaurar perfil: " + ec.message();
    return false;
  }
  return true;
}

}  // namespace launcher_saves
