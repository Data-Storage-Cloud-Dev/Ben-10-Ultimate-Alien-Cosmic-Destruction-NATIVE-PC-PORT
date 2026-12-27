#include "vfs_mods.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <fstream>
#include <mutex>
#include <unordered_map>

#include <rex/filesystem/file_system_error.h>
#include <rex/logging/log_category.h>

#include "app_config.h"

namespace cosmic {

namespace {

std::string NormalizeRelKey(std::string_view path) {
  std::string out;
  out.reserve(path.size());
  for (char c : path) {
    if (c == '/') {
      c = '\\';
    }
    if (out.empty() && c == '\\') {
      continue;
    }
    out.push_back(static_cast<char>(std::tolower(static_cast<unsigned char>(c))));
  }
  while (!out.empty() && out.back() == '\\') {
    out.pop_back();
  }
  return out;
}

// Verified publisher and middleware logo videos in Ben 10 Ultimate Alien: Cosmic Destruction
// (extracted/fmv/*.wmv). Story cutscenes in extracted/fmv/l_*/*.wmv, att_01.wmv, and bonus.wmv
// are preserved untouched.
bool IsIntroLogoVideo(std::string_view rel_lower_key) {
  static constexpr std::array<std::string_view, 5> kIntroVideos = {
      "fmv\\cartnet.wmv",
      "fmv\\d3.wmv",
      "fmv\\havok.wmv",
      "fmv\\namco.wmv",
      "fmv\\papaya.wmv",
  };
  return std::find(kIntroVideos.begin(), kIntroVideos.end(), rel_lower_key) != kIntroVideos.end();
}

class HostFileReader final : public rex::filesystem::IFileReader {
 public:
  HostFileReader(std::ifstream stream, rex::u64 size) : stream_(std::move(stream)), size_(size) {}

  rex::u64 GetSize() const override { return size_; }

  rex::Result<size_t> Read(std::span<rex::u8> buffer, rex::u64 offset) override {
    if (offset >= size_ || buffer.empty()) {
      return rex::Ok<size_t>(0);
    }
    const size_t to_read =
        static_cast<size_t>(std::min<rex::u64>(buffer.size(), size_ - offset));

    std::lock_guard<std::mutex> lock(mutex_);
    stream_.clear();
    stream_.seekg(static_cast<std::streamoff>(offset), std::ios::beg);
    if (!stream_.good()) {
      return rex::Err<size_t>(rex::filesystem::BuildError(rex::filesystem::FileSystemError::kIO,
                                                          "seek failed in FilteredHostFileProvider"));
    }
    stream_.read(reinterpret_cast<char*>(buffer.data()), static_cast<std::streamsize>(to_read));
    const std::streamsize got = stream_.gcount();
    if (got < 0) {
      return rex::Err<size_t>(rex::filesystem::BuildError(rex::filesystem::FileSystemError::kIO,
                                                          "read failed in FilteredHostFileProvider"));
    }
    return rex::Ok<size_t>(static_cast<size_t>(got));
  }

 private:
  std::mutex mutex_;
  std::ifstream stream_;
  rex::u64 size_ = 0;
};

class FilteredHostFileProvider final : public rex::filesystem::IFileSystemProvider {
 public:
  explicit FilteredHostFileProvider(std::filesystem::path root) : root_(std::move(root)) {
    IndexDirectory("", root_);
  }

  rex::Result<rex::filesystem::FileStat> Stat(std::string_view path) override {
    const std::string key = NormalizeRelKey(path);
    if (key.empty()) {
      rex::filesystem::FileStat root_stat;
      root_stat.name = "";
      root_stat.path = "";
      root_stat.attributes = rex::filesystem::FileAttributes::kDirectory;
      return rex::Ok(std::move(root_stat));
    }
    auto it = nodes_.find(key);
    if (it == nodes_.end()) {
      return rex::Err<rex::filesystem::FileStat>(rex::filesystem::BuildError(
          rex::filesystem::FileSystemError::kNotFound, "not found: " + std::string(path)));
    }
    return rex::Ok(rex::filesystem::FileStat(it->second.stat));
  }

  rex::Result<std::vector<rex::filesystem::FileStat>> List(std::string_view path) override {
    const std::string key = NormalizeRelKey(path);
    auto it = children_.find(key);
    if (it == children_.end()) {
      if (!key.empty()) {
        auto nit = nodes_.find(key);
        if (nit == nodes_.end()) {
          return rex::Err<std::vector<rex::filesystem::FileStat>>(rex::filesystem::BuildError(
              rex::filesystem::FileSystemError::kNotFound, "folder not found: " + std::string(path)));
        }
        if (!rex::filesystem::HasFlags(nit->second.stat.attributes,
                                       rex::filesystem::FileAttributes::kDirectory)) {
          return rex::Err<std::vector<rex::filesystem::FileStat>>(rex::filesystem::BuildError(
              rex::filesystem::FileSystemError::kNotDirectory,
              "not a directory: " + std::string(path)));
        }
      }
      return rex::Ok(std::vector<rex::filesystem::FileStat>{});
    }
    return rex::Ok(std::vector<rex::filesystem::FileStat>(it->second));
  }

  rex::Result<std::unique_ptr<rex::filesystem::IFileReader>> Open(std::string_view path) override {
    const std::string key = NormalizeRelKey(path);
    auto it = nodes_.find(key);
    if (it == nodes_.end()) {
      return rex::Err<std::unique_ptr<rex::filesystem::IFileReader>>(rex::filesystem::BuildError(
          rex::filesystem::FileSystemError::kNotFound, "file not found: " + std::string(path)));
    }
    if (rex::filesystem::HasFlags(it->second.stat.attributes,
                                  rex::filesystem::FileAttributes::kDirectory)) {
      return rex::Err<std::unique_ptr<rex::filesystem::IFileReader>>(rex::filesystem::BuildError(
          rex::filesystem::FileSystemError::kIsDirectory, "is a directory: " + std::string(path)));
    }
    std::ifstream in(it->second.host_path, std::ios::binary);
    if (!in.is_open()) {
      return rex::Err<std::unique_ptr<rex::filesystem::IFileReader>>(rex::filesystem::BuildError(
          rex::filesystem::FileSystemError::kIO,
          "failed to open host file: " + PathToUtf8(it->second.host_path)));
    }
    std::unique_ptr<rex::filesystem::IFileReader> reader =
        std::make_unique<HostFileReader>(std::move(in), it->second.stat.size);
    return rex::Ok(std::move(reader));
  }

  size_t SkippedIntroCount() const { return skipped_intros_; }

 private:
  struct Node {
    std::filesystem::path host_path;
    rex::filesystem::FileStat stat;
  };

  void IndexDirectory(const std::string& parent_key, const std::filesystem::path& dir_path) {
    std::error_code ec;
    auto& child_list = children_[parent_key];
    for (const auto& entry : std::filesystem::directory_iterator(dir_path, ec)) {
      const std::string name = PathToUtf8(entry.path().filename());
      if (name.empty() || name == "." || name == "..") {
        continue;
      }
      const std::string rel_path = parent_key.empty() ? name : (parent_key + "\\" + name);
      const std::string key = NormalizeRelKey(rel_path);

      if (IsIntroLogoVideo(key)) {
        ++skipped_intros_;
        REXLOG_INFO("SkipIntro: bypassing opening logo video '{}'", rel_path);
        continue;
      }

      rex::filesystem::FileStat st;
      st.name = name;
      st.path = rel_path;
      const bool is_dir = entry.is_directory(ec);
      if (is_dir) {
        st.attributes = rex::filesystem::FileAttributes::kDirectory;
        st.size = 0;
        st.allocation_size = 0;
      } else {
        st.attributes = rex::filesystem::FileAttributes::kNormal;
        st.size = entry.file_size(ec);
        if (ec) {
          st.size = 0;
        }
        st.allocation_size =
            ((st.size + rex::filesystem::kBytesPerSector - 1) / rex::filesystem::kBytesPerSector) *
            rex::filesystem::kBytesPerSector;
      }

      Node node;
      node.host_path = entry.path();
      node.stat = st;
      nodes_[key] = std::move(node);
      child_list.push_back(st);

      if (is_dir) {
        IndexDirectory(key, entry.path());
      }
    }
  }

  std::filesystem::path root_;
  std::unordered_map<std::string, Node> nodes_;
  std::unordered_map<std::string, std::vector<rex::filesystem::FileStat>> children_;
  size_t skipped_intros_ = 0;
};

}  // namespace

std::vector<rex::filesystem::MountSource> BuildModVfsOverlays(
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods) {
  std::vector<rex::filesystem::MountSource> overlays;
  if (enabled_mods.empty()) {
    return overlays;
  }

  const auto discovered = ScanModsDirectory(mods_dir);
  std::unordered_map<std::string, ModInfo> mod_map;
  for (const auto& m : discovered) {
    mod_map[m.folder_name] = m;
  }

  size_t priority = 1;
  for (const auto& folder_name : enabled_mods) {
    std::error_code ec;
    const std::filesystem::path mod_path = mods_dir / Utf8ToPath(folder_name);
    if (!std::filesystem::exists(mod_path, ec) || !std::filesystem::is_directory(mod_path, ec)) {
      REXLOG_WARN("Mods: enabled mod '{}' not found at {}", folder_name, PathToUtf8(mod_path));
      continue;
    }

    rex::filesystem::MountSource src;
    src.path = mod_path;
    overlays.push_back(std::move(src));

    if (auto it = mod_map.find(folder_name); it != mod_map.end()) {
      REXLOG_INFO("Mods: [#{}] Active '{}' v{} by {} ({} asset file(s)) -> {}", priority++,
                  it->second.name, it->second.version, it->second.author, it->second.file_count,
                  PathToUtf8(mod_path));
    } else {
      REXLOG_INFO("Mods: [#{}] Active '{}' -> {}", priority++, folder_name, PathToUtf8(mod_path));
    }
  }

  return overlays;
}

std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateSkipIntroGameProvider(
    const std::filesystem::path& game_root) {
  std::error_code ec;
  if (!std::filesystem::exists(game_root, ec) || !std::filesystem::is_directory(game_root, ec)) {
    REXLOG_WARN("SkipIntro: game_root '{}' is not a directory; falling back to default mount",
                PathToUtf8(game_root));
    return nullptr;
  }
  auto provider = std::make_shared<FilteredHostFileProvider>(game_root);
  REXLOG_INFO("SkipIntro: mounted filtered VFS over '{}' ({} intro video(s) skipped)",
              PathToUtf8(game_root), provider->SkippedIntroCount());
  return provider;
}

}  // namespace cosmic
