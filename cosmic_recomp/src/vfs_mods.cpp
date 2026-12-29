#include "vfs_mods.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <mutex>
#include <unordered_map>
#include <vector>

#include <rex/filesystem/file_system_error.h>
#include <rex/logging/log_category.h>

#include "app_config.h"
#include "ultimate_script_patcher.h"

namespace cosmic {

namespace {

constexpr uint32_t kBenJacketTexId = 0x89F54DFDu;
constexpr uint32_t kBenOmnitrixTexId = 0x14934253u;
constexpr uint32_t kTexFormatDxt1 = 0x90434000u;
constexpr uint32_t kTexFormatDxt5 = 0xA0848000u;
constexpr uint32_t kTexFormatArgb8888 = 0x52048888u;
constexpr uint32_t kVapsOuterKind = 0x00080C00u;
constexpr uint32_t kVapsTexKindA = 0x00071C00u;
constexpr uint32_t kVapsTexKindB = 0x000B1C00u;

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

bool EndsWith(std::string_view s, std::string_view suffix) {
  return s.size() >= suffix.size() &&
         s.compare(s.size() - suffix.size(), suffix.size(), suffix) == 0;
}

bool StartsWith(std::string_view s, std::string_view prefix) {
  return s.size() >= prefix.size() && s.compare(0, prefix.size(), prefix) == 0;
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

uint16_t ReadBE16(const uint8_t* p) {
  return static_cast<uint16_t>((static_cast<uint16_t>(p[0]) << 8) | p[1]);
}

void WriteBE16(uint8_t* p, uint16_t v) {
  p[0] = static_cast<uint8_t>((v >> 8) & 0xFFu);
  p[1] = static_cast<uint8_t>(v & 0xFFu);
}

uint32_t ReadBE32(const uint8_t* p) {
  return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
         (static_cast<uint32_t>(p[2]) << 8) | static_cast<uint32_t>(p[3]);
}

void RgbToHsv(float r, float g, float b, float& h_deg, float& s, float& v) {
  const float mx = std::max({r, g, b});
  const float mn = std::min({r, g, b});
  const float delta = mx - mn;
  v = mx;
  s = (mx > 1e-5f) ? (delta / mx) : 0.0f;
  if (delta <= 1e-5f) {
    h_deg = 0.0f;
    return;
  }
  float h = 0.0f;
  if (mx == r) {
    h = 60.0f * std::fmod(((g - b) / delta), 6.0f);
  } else if (mx == g) {
    h = 60.0f * (((b - r) / delta) + 2.0f);
  } else {
    h = 60.0f * (((r - g) / delta) + 4.0f);
  }
  if (h < 0.0f) {
    h += 360.0f;
  }
  h_deg = h;
}

void HsvToRgb(float h_deg, float s, float v, float& r, float& g, float& b) {
  const float c = v * s;
  const float h_prime = std::fmod(std::max(0.0f, h_deg), 360.0f) / 60.0f;
  const float x = c * (1.0f - std::fabs(std::fmod(h_prime, 2.0f) - 1.0f));
  const float m = v - c;
  float r1 = 0.0f, g1 = 0.0f, b1 = 0.0f;
  if (h_prime < 1.0f) {
    r1 = c; g1 = x; b1 = 0.0f;
  } else if (h_prime < 2.0f) {
    r1 = x; g1 = c; b1 = 0.0f;
  } else if (h_prime < 3.0f) {
    r1 = 0.0f; g1 = c; b1 = x;
  } else if (h_prime < 4.0f) {
    r1 = 0.0f; g1 = x; b1 = c;
  } else if (h_prime < 5.0f) {
    r1 = x; g1 = 0.0f; b1 = c;
  } else {
    r1 = c; g1 = 0.0f; b1 = x;
  }
  r = std::clamp(r1 + m, 0.0f, 1.0f);
  g = std::clamp(g1 + m, 0.0f, 1.0f);
  b = std::clamp(b1 + m, 0.0f, 1.0f);
}

struct RecolorRule {
  float target_h = 120.0f;
  float target_s = 0.75f;
  float target_v = 0.80f;
  float min_hue = 65.0f;
  float max_hue = 165.0f;
  float min_sat = 0.22f;
  float min_val = 0.12f;
};

RecolorRule MakeRuleFromRgb(int r_i, int g_i, int b_i, float min_hue, float max_hue, float min_sat,
                            float min_val) {
  RecolorRule rule;
  RgbToHsv(static_cast<float>(std::clamp(r_i, 0, 255)) / 255.0f,
           static_cast<float>(std::clamp(g_i, 0, 255)) / 255.0f,
           static_cast<float>(std::clamp(b_i, 0, 255)) / 255.0f, rule.target_h, rule.target_s,
           rule.target_v);
  rule.min_hue = min_hue;
  rule.max_hue = max_hue;
  rule.min_sat = min_sat;
  rule.min_val = min_val;
  return rule;
}

bool RecolorRgb565Endpoint(uint16_t& color, const RecolorRule& rule) {
  const float r = static_cast<float>((color >> 11) & 31u) / 31.0f;
  const float g = static_cast<float>((color >> 5) & 63u) / 63.0f;
  const float b = static_cast<float>(color & 31u) / 31.0f;

  float h = 0.0f, s = 0.0f, v = 0.0f;
  RgbToHsv(r, g, b, h, s, v);
  if (h < rule.min_hue || h > rule.max_hue || s < rule.min_sat || v < rule.min_val) {
    return false;
  }

  float nr = r, ng = g, nb = b;
  if (rule.target_s < 0.08f) {
    // Achromatic target (black / white / grey): desaturate while preserving shading depth.
    const float nv = std::clamp(v * (0.20f + 0.80f * rule.target_v), 0.0f, 1.0f);
    nr = ng = nb = nv;
  } else {
    const float ns = std::clamp(s * (0.35f + 0.65f * rule.target_s) + 0.12f * rule.target_s,
                                0.0f, 1.0f);
    const float nv = std::clamp(v * (0.45f + 0.55f * rule.target_v), 0.0f, 1.0f);
    HsvToRgb(rule.target_h, ns, nv, nr, ng, nb);
  }

  const uint16_t r5 = static_cast<uint16_t>(std::lround(nr * 31.0f)) & 31u;
  const uint16_t g6 = static_cast<uint16_t>(std::lround(ng * 63.0f)) & 63u;
  const uint16_t b5 = static_cast<uint16_t>(std::lround(nb * 31.0f)) & 31u;
  color = static_cast<uint16_t>((r5 << 11) | (g6 << 5) | b5);
  return true;
}

// Recolors DXT1, DXT5, or uncompressed ARGB8888 (0x52048888) textures in-place
// (preserving Xbox 360 big-endian layout and DXT1 4-color vs 3-color ordering invariants).
size_t RecolorDxtPayload(std::vector<uint8_t>& tex_data, uint32_t fmt, const RecolorRule& rule) {
  if (tex_data.size() <= 128u) {
    return 0;
  }
  if (fmt == kTexFormatArgb8888) {
    size_t modified_px = 0;
    for (size_t pos = 128u; pos + 4u <= tex_data.size(); pos += 4u) {
      // Xbox 360 big-endian A8R8G8B8: [A, R, G, B]
      const uint8_t a = tex_data[pos];
      if (a < 8u) {
        continue;
      }
      const float r = static_cast<float>(tex_data[pos + 1u]) / 255.0f;
      const float g = static_cast<float>(tex_data[pos + 2u]) / 255.0f;
      const float b = static_cast<float>(tex_data[pos + 3u]) / 255.0f;
      float h = 0.0f, s = 0.0f, v = 0.0f;
      RgbToHsv(r, g, b, h, s, v);
      if (h < rule.min_hue || h > rule.max_hue || s < rule.min_sat || v < rule.min_val) {
        continue;
      }
      float nr = r, ng = g, nb = b;
      if (rule.target_s < 0.08f) {
        const float nv = std::clamp(v * (0.20f + 0.80f * rule.target_v), 0.0f, 1.0f);
        nr = ng = nb = nv;
      } else {
        const float ns = std::clamp(s * (0.35f + 0.65f * rule.target_s) + 0.12f * rule.target_s,
                                    0.0f, 1.0f);
        const float nv = std::clamp(v * (0.45f + 0.55f * rule.target_v), 0.0f, 1.0f);
        HsvToRgb(rule.target_h, ns, nv, nr, ng, nb);
      }
      tex_data[pos + 1u] = static_cast<uint8_t>(std::clamp(std::lround(nr * 255.0f), 0L, 255L));
      tex_data[pos + 2u] = static_cast<uint8_t>(std::clamp(std::lround(ng * 255.0f), 0L, 255L));
      tex_data[pos + 3u] = static_cast<uint8_t>(std::clamp(std::lround(nb * 255.0f), 0L, 255L));
      ++modified_px;
    }
    return modified_px;
  }
  const bool is_dxt1 = (fmt == kTexFormatDxt1);
  const bool is_dxt5 = (fmt == kTexFormatDxt5);
  if (!is_dxt1 && !is_dxt5) {
    return 0;
  }

  const size_t stride = is_dxt1 ? 8u : 16u;
  const size_t color_off = is_dxt1 ? 0u : 8u;
  size_t modified_blocks = 0;

  for (size_t pos = 128u; pos + stride <= tex_data.size(); pos += stride) {
    uint8_t* blk = tex_data.data() + pos + color_off;
    uint16_t c0 = ReadBE16(blk);
    uint16_t c1 = ReadBE16(blk + 2);
    const bool orig_gt = (c0 > c1);

    const bool m0 = RecolorRgb565Endpoint(c0, rule);
    const bool m1 = RecolorRgb565Endpoint(c1, rule);
    if (!m0 && !m1) {
      continue;
    }

    if (is_dxt1 && (c0 > c1) != orig_gt) {
      if (c0 == c1) {
        if (orig_gt) {
          if (c0 < 0xFFFFu) {
            ++c0;
          } else if (c1 > 0u) {
            --c1;
          }
        }
      } else {
        std::swap(c0, c1);
        if (orig_gt) {
          // 4-color mode: swap index 0<->1 and 2<->3 (XOR 0x55 on every byte of index dword).
          blk[4] ^= 0x55u;
          blk[5] ^= 0x55u;
          blk[6] ^= 0x55u;
          blk[7] ^= 0x55u;
        }
      }
    }

    WriteBE16(blk, c0);
    WriteBE16(blk + 2, c1);
    ++modified_blocks;
  }
  return modified_blocks;
}

struct PatchedRegion {
  uint64_t offset = 0;
  std::vector<uint8_t> data;
};

bool ReadStreamExact(std::ifstream& stream, uint64_t offset, uint8_t* dst, size_t len) {
  stream.clear();
  stream.seekg(static_cast<std::streamoff>(offset), std::ios::beg);
  if (!stream.good()) {
    return false;
  }
  stream.read(reinterpret_cast<char*>(dst), static_cast<std::streamsize>(len));
  return static_cast<size_t>(stream.gcount()) == len;
}

enum class VapsTargetKind {
  kLevelTex,
  kGlobalHudFx,
  kAlienPack,
  kAlienPackTint,
};

void CollectTexturePatchesFromVaps(std::ifstream& stream, uint64_t file_size, uint64_t vaps_base,
                                   VapsTargetKind target_kind, const CustomColorsConfig& colors,
                                   std::vector<PatchedRegion>& out_patches) {
  if (vaps_base + 48u > file_size) {
    return;
  }
  uint8_t hdr[48]{};
  if (!ReadStreamExact(stream, vaps_base, hdr, sizeof(hdr))) {
    return;
  }
  if (std::memcmp(hdr, "vaps", 4) != 0) {
    return;
  }

  const uint32_t kind = ReadBE32(hdr + 12);
  const uint32_t hdr_sz = ReadBE32(hdr + 28);
  const uint32_t n_ent = ReadBE32(hdr + 36);
  const uint32_t off_b = ReadBE32(hdr + 44);
  if (n_ent == 0 || n_ent > 4096u) {
    return;
  }

  const uint64_t tbl_off = vaps_base + 0x20u + off_b;
  const size_t tbl_bytes = static_cast<size_t>(n_ent) * 12u;
  if (tbl_off + tbl_bytes > file_size) {
    return;
  }

  std::vector<uint8_t> tbl(tbl_bytes);
  if (!ReadStreamExact(stream, tbl_off, tbl.data(), tbl.size())) {
    return;
  }

  if (kind == kVapsOuterKind) {
    for (uint32_t i = 0; i < n_ent; ++i) {
      const uint32_t etype = ReadBE32(tbl.data() + i * 12u);
      const uint32_t eoff = ReadBE32(tbl.data() + i * 12u + 8u);
      if (etype == 0u) {
        CollectTexturePatchesFromVaps(stream, file_size, vaps_base + hdr_sz + eoff, target_kind,
                                      colors, out_patches);
      }
    }
    return;
  }

  if (kind != kVapsTexKindA && kind != kVapsTexKindB) {
    return;
  }

  const RecolorRule jacket_rule = MakeRuleFromRgb(colors.jacket_r, colors.jacket_g,
                                                  colors.jacket_b, 65.0f, 165.0f, 0.22f, 0.12f);
  const RecolorRule omni_rule = MakeRuleFromRgb(colors.omnitrix_r, colors.omnitrix_g,
                                                colors.omnitrix_b, 65.0f, 165.0f, 0.20f, 0.12f);
  const RecolorRule hud_fx_rule = MakeRuleFromRgb(colors.omnitrix_r, colors.omnitrix_g,
                                                  colors.omnitrix_b, 65.0f, 165.0f, 0.30f, 0.22f);
  const RecolorRule alien_omni_rule = MakeRuleFromRgb(colors.omnitrix_r, colors.omnitrix_g,
                                                      colors.omnitrix_b, 72.0f, 155.0f, 0.55f,
                                                      0.65f);
  const RecolorRule alien_body_rule = MakeRuleFromRgb(colors.alien_tint_r, colors.alien_tint_g,
                                                      colors.alien_tint_b, 0.0f, 360.0f, 0.22f,
                                                      0.14f);

  for (uint32_t i = 0; i < n_ent; ++i) {
    const uint32_t entry_id = ReadBE32(tbl.data() + i * 12u);
    const uint32_t real_size = ReadBE32(tbl.data() + i * 12u + 4u) & 0x00FFFFFFu;
    const uint32_t rel_off = ReadBE32(tbl.data() + i * 12u + 8u);
    if (real_size <= 128u || real_size > 4u * 1024u * 1024u) {
      continue;
    }

    const RecolorRule* active_rule = nullptr;
    if (target_kind == VapsTargetKind::kLevelTex) {
      if (entry_id == kBenJacketTexId) {
        active_rule = &jacket_rule;
      } else if (entry_id == kBenOmnitrixTexId) {
        active_rule = &omni_rule;
      }
    } else if (target_kind == VapsTargetKind::kGlobalHudFx) {
      active_rule = &hud_fx_rule;
    } else if (target_kind == VapsTargetKind::kAlienPackTint) {
      active_rule = &alien_body_rule;
    } else if (target_kind == VapsTargetKind::kAlienPack && colors.recolor_alien_omnitrix) {
      active_rule = &alien_omni_rule;
    }

    if (!active_rule) {
      continue;
    }

    const uint64_t abs_off = vaps_base + hdr_sz + rel_off;
    if (abs_off + real_size > file_size) {
      continue;
    }

    uint8_t tex_hdr[16]{};
    if (!ReadStreamExact(stream, abs_off, tex_hdr, sizeof(tex_hdr))) {
      continue;
    }
    const uint32_t fmt = ReadBE32(tex_hdr);
    if (fmt != kTexFormatDxt1 && fmt != kTexFormatDxt5 && fmt != kTexFormatArgb8888) {
      continue;
    }

    std::vector<uint8_t> tex_buf(real_size);
    if (!ReadStreamExact(stream, abs_off, tex_buf.data(), tex_buf.size())) {
      continue;
    }

    const size_t changed = RecolorDxtPayload(tex_buf, fmt, *active_rule);
    if (changed > 0) {
      PatchedRegion patch;
      patch.offset = abs_off;
      patch.data = std::move(tex_buf);
      out_patches.push_back(std::move(patch));
    }
  }
}

class MemoryFileReader final : public rex::filesystem::IFileReader {
 public:
  explicit MemoryFileReader(std::shared_ptr<const std::vector<uint8_t>> bytes)
      : bytes_(std::move(bytes)) {}

  rex::u64 GetSize() const override { return bytes_ ? bytes_->size() : 0u; }

  rex::Result<size_t> Read(std::span<rex::u8> buffer, rex::u64 offset) override {
    if (!bytes_ || offset >= bytes_->size() || buffer.empty()) {
      return rex::Ok<size_t>(0);
    }
    const size_t to_copy =
        static_cast<size_t>(std::min<rex::u64>(buffer.size(), bytes_->size() - offset));
    std::memcpy(buffer.data(), bytes_->data() + offset, to_copy);
    return rex::Ok<size_t>(static_cast<size_t>(to_copy));
  }

 private:
  std::shared_ptr<const std::vector<uint8_t>> bytes_;
};

class HostFileReader final : public rex::filesystem::IFileReader {
 public:
  HostFileReader(std::ifstream stream, rex::u64 size, std::vector<PatchedRegion> patches = {})
      : stream_(std::move(stream)), size_(size), patches_(std::move(patches)) {}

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

    const uint64_t read_start = offset;
    const uint64_t read_end = offset + static_cast<uint64_t>(got);
    for (const auto& patch : patches_) {
      const uint64_t p_start = patch.offset;
      const uint64_t p_end = patch.offset + patch.data.size();
      if (read_end <= p_start || read_start >= p_end) {
        continue;
      }
      const uint64_t ov_start = std::max(read_start, p_start);
      const uint64_t ov_end = std::min(read_end, p_end);
      const size_t ov_len = static_cast<size_t>(ov_end - ov_start);
      std::memcpy(buffer.data() + (ov_start - read_start),
                  patch.data.data() + (ov_start - p_start), ov_len);
    }

    return rex::Ok<size_t>(static_cast<size_t>(got));
  }

 private:
  std::mutex mutex_;
  std::ifstream stream_;
  rex::u64 size_ = 0;
  std::vector<PatchedRegion> patches_;
};

void AppendBE32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
  out.push_back(static_cast<uint8_t>(v & 0xFFu));
}

// Translates global/scripts/xbx_us.txt in memory (100% portable across Windows/Linux/Android):
// - "es", "fr", "de", "it" load the game's official localized table (xbx_sp/fr/ge/it.txt).
// - "pt" applies built-in PT-BR translations (Latin-1 matching the game's bitmap font) and
//   optionally merges mods/translations/pt_br.tsv ("ENGLISH<TAB>PORTUGUESE" per line).
std::shared_ptr<const std::vector<uint8_t>> BuildTranslatedGameText(
    const std::filesystem::path& scripts_dir, const std::filesystem::path& mods_dir,
    const std::string& game_language) {
  if (game_language.empty() || game_language == "original") {
    return nullptr;
  }

  auto read_bytes = [](const std::filesystem::path& p, std::vector<uint8_t>& out) -> bool {
    std::ifstream in(p, std::ios::binary | std::ios::ate);
    if (!in.is_open()) return false;
    const auto sz = in.tellg();
    if (sz <= 4 || sz > 8 * 1024 * 1024) return false;
    out.resize(static_cast<size_t>(sz));
    in.seekg(0, std::ios::beg);
    return static_cast<bool>(in.read(reinterpret_cast<char*>(out.data()), sz));
  };

  // Official European languages ship inside extracted/global/scripts/
  const char* official_file = nullptr;
  if (game_language == "es") official_file = "xbx_sp.txt";
  else if (game_language == "fr") official_file = "xbx_fr.txt";
  else if (game_language == "de") official_file = "xbx_ge.txt";
  else if (game_language == "it") official_file = "xbx_it.txt";

  if (official_file) {
    auto buf = std::make_shared<std::vector<uint8_t>>();
    if (read_bytes(scripts_dir / official_file, *buf) && buf->size() >= 4u &&
        ReadBE32(buf->data()) == 0x1BADBABEu) {
      REXLOG_INFO("GameLang: mapped xbx_us.txt -> '{}' ({} bytes)", official_file, buf->size());
      return buf;
    }
    return nullptr;
  }

  if (game_language != "pt") {
    return nullptr;
  }

  std::vector<uint8_t> us_raw;
  if (!read_bytes(scripts_dir / "xbx_us.txt", us_raw) || us_raw.size() < 4u ||
      ReadBE32(us_raw.data()) != 0x1BADBABEu) {
    return nullptr;
  }

  // Built-in PT-BR dictionary (Latin-1 bytes for the Xbox 360 game font)
  std::unordered_map<std::string, std::string> pt_map = {
      {"CONTINUE", "CONTINUAR"},
      {"Continue", "Continuar"},
      {"NEW GAME", "NOVO JOGO"},
      {"New Game", "Novo Jogo"},
      {"LOAD GAME", "CARREGAR JOGO"},
      {"Load Game", "Carregar Jogo"},
      {"LEVEL SELECT", "SELE\xC7\xC3O DE FASE"},
      {"Level Select", "Sele\xE7\xE3o de Fase"},
      {"OPTIONS", "OP\xC7\xD5" "ES"},
      {"Options", "Op\xE7\xF5" "es"},
      {"CHEATS", "TRAPA\xC7" "AS"},
      {"Cheats", "Trapa\xE7" "as"},
      {"BONUS MATERIAL", "MATERIAL B\xD4NUS"},
      {"Bonus Material", "Material B\xF4nus"},
      {"CREDITS", "CR\xC9" "DITOS"},
      {"Credits", "Cr\xE9" "ditos"},
      {"RESUME", "CONTINUAR"},
      {"Resume", "Continuar"},
      {"RESUME GAME", "CONTINUAR JOGO"},
      {"RESTART", "REINICIAR"},
      {"Restart", "Reiniciar"},
      {"RESTART CHECKPOINT", "REINICIAR CHECKPOINT"},
      {"EXIT TO MAIN MENU", "SAIR PARA O MENU PRINCIPAL"},
      {"QUIT TO MAIN MENU", "SAIR PARA O MENU PRINCIPAL"},
      {"YES", "SIM"},
      {"Yes", "Sim"},
      {"NO", "N\xC3O"},
      {"No", "N\xE3o"},
      {"BACK", "VOLTAR"},
      {"Back", "Voltar"},
      {"SELECT", "SELECIONAR"},
      {"Select", "Selecionar"},
      {"UPGRADE FORMS", "MELHORAR FORMAS"},
      {"Upgrade Forms", "Melhorar Formas"},
      {"UPGRADES", "MELHORIAS"},
      {"Upgrades", "Melhorias"},
      {"CONTROLS", "CONTROLES"},
      {"Controls", "Controles"},
      {"AUDIO", "\xC1UDIO"},
      {"Audio", "\xC1udio"},
      {"SOUND", "SOM"},
      {"Sound", "Som"},
      {"MUSIC", "M\xDASICA"},
      {"Music", "M\xFAsica"},
      {"SFX", "EFEITOS"},
      {"SUBTITLES", "LEGENDAS"},
      {"Subtitles", "Legendas"},
      {"VIBRATION", "VIBRA\xC7\xC3O"},
      {"Vibration", "Vibra\xE7\xE3o"},
      {"ON", "LIGADO"},
      {"On", "Ligado"},
      {"OFF", "DESLIGADO"},
      {"Off", "Desligado"},
      {"PAUSED", "PAUSADO"},
      {"Paused", "Pausado"},
      {"LOADING...", "CARREGANDO..."},
      {"Loading...", "Carregando..."},
      {"SAVING...", "SALVANDO..."},
      {"PRESS START", "APERTE START"},
      {"Press START", "Aperte START"},
      {"The Catacombs", "As Catacumbas"},
      {"THE CATACOMBS", "AS CATACUMBAS"},
      {"Eiffel Tower", "Torre Eiffel"},
      {"EIFFEL TOWER", "TORRE EIFFEL"},
      {"Devil's Tower", "Torre do Diabo"},
      {"DEVIL'S TOWER", "TORRE DO DIABO"},
      {"The Great Wall", "A Grande Muralha"},
      {"THE GREAT WALL", "A GRANDE MURALHA"},
      {"Tokyo Nights", "Noites de T\xF3quio"},
      {"TOKYO NIGHTS", "NOITES DE T\xD3QUIO"},
      {"The Amazon", "A Amaz\xF4nia"},
      {"THE AMAZON", "A AMAZ\xD4NIA"},
      {"The Colosseum", "O Coliseu"},
      {"THE COLOSSEUM", "O COLISEU"},
      {"The Final Battle", "A Batalha Final"},
      {"THE FINAL BATTLE", "A BATALHA FINAL"},
      {"Total DNA: %d", "DNA Total: %d"},
      {"Pickups %d/%d", "Itens %d/%d"},
      {"GAME OVER", "FIM DE JOGO"},
      {"MISSION COMPLETE", "MISS\xC3O CONCLU\xCD" "DA"},
      {"CHECKPOINT REACHED", "CHECKPOINT ALCAN\xC7" "ADO"},
  };

  // Optional community/user TSV override: mods/translations/pt_br.tsv
  if (!mods_dir.empty()) {
    std::ifstream tsv(mods_dir / "translations" / "pt_br.tsv");
    std::string line;
    while (std::getline(tsv, line)) {
      if (!line.empty() && line.back() == '\r') line.pop_back();
      if (line.empty() || line[0] == '#') continue;
      const size_t tab = line.find('\t');
      if (tab == std::string::npos || tab == 0) continue;
      pt_map[line.substr(0, tab)] = line.substr(tab + 1);
    }
  }

  auto out = std::make_shared<std::vector<uint8_t>>();
  out->reserve(us_raw.size() + 4096u);
  AppendBE32(*out, 0x1BADBABEu);

  size_t replaced = 0;
  for (size_t at = 4u; at + 8u <= us_raw.size();) {
    const uint32_t key = ReadBE32(us_raw.data() + at);
    const uint32_t len = ReadBE32(us_raw.data() + at + 4u);
    at += 8u;
    if (len == 0u || len > us_raw.size() - at) {
      return nullptr;
    }
    std::string str(reinterpret_cast<const char*>(us_raw.data() + at), len - 1u);
    at += len;
    if (auto it = pt_map.find(str); it != pt_map.end()) {
      str = it->second;
      ++replaced;
    }
    AppendBE32(*out, key);
    AppendBE32(*out, static_cast<uint32_t>(str.size() + 1u));
    out->insert(out->end(), str.begin(), str.end());
    out->push_back(0u);
  }

  REXLOG_INFO("GameLang: built PT-BR in-memory xbx_us.txt ({} string(s) translated, {} bytes)",
              replaced, out->size());
  return out;
}

class FilteredHostFileProvider final : public rex::filesystem::IFileSystemProvider {
 public:
  FilteredHostFileProvider(std::filesystem::path root, bool skip_intro,
                           const CustomColorsConfig& colors, bool ultimate_anytime,
                           std::string game_language, std::filesystem::path mods_dir,
                           const std::vector<std::string>& enabled_mods)
      : root_(std::move(root)),
        skip_intro_(skip_intro),
        colors_(colors),
        ultimate_anytime_(ultimate_anytime),
        game_language_(std::move(game_language)),
        mods_dir_(std::move(mods_dir)) {
    IndexDirectory("", root_);

    // Fold active mod overlays directly into this provider (lowest -> highest priority) so
    // live color recoloring, globals.ds patching, and text translation ALL apply to modded files.
    bool expansion_enabled = false;
    if (!enabled_mods.empty() && !mods_dir_.empty()) {
      const auto discovered = ScanModsDirectory(mods_dir_);
      std::unordered_map<std::string, ModInfo> mod_map;
      for (const auto& m : discovered) {
        mod_map[m.folder_name] = m;
      }

      // Log active mods in priority order (#1 highest)
      size_t priority = 1;
      for (const auto& folder_name : enabled_mods) {
        std::error_code ec;
        const std::filesystem::path mod_path = mods_dir_ / Utf8ToPath(folder_name);
        if (!std::filesystem::exists(mod_path, ec) || !std::filesystem::is_directory(mod_path, ec)) {
          REXLOG_WARN("Mods: enabled mod '{}' not found at {}", folder_name, PathToUtf8(mod_path));
          continue;
        }
        if (folder_name == "cosmic_expansion") {
          expansion_enabled = true;
        }
        if (auto it = mod_map.find(folder_name); it != mod_map.end()) {
          REXLOG_INFO("Mods: [#{}] Active '{}' v{} by {} ({} asset file(s)) -> {}", priority++,
                      it->second.name, it->second.version, it->second.author, it->second.file_count,
                      PathToUtf8(mod_path));
        } else {
          REXLOG_INFO("Mods: [#{}] Active '{}' -> {}", priority++, folder_name, PathToUtf8(mod_path));
        }
      }

      // Apply overlays lowest-to-highest so enabled_mods[0] always wins on conflicts
      for (auto it = enabled_mods.rbegin(); it != enabled_mods.rend(); ++it) {
        std::error_code ec;
        const std::filesystem::path mod_path = mods_dir_ / Utf8ToPath(*it);
        if (std::filesystem::exists(mod_path, ec) && std::filesystem::is_directory(mod_path, ec)) {
          IndexOverlayDirectory("", mod_path);
        }
      }
    }

    // Apply in-memory scripts & translations AFTER all mod overlays are resolved.
    if (ultimate_anytime_ || expansion_enabled) {
      if (auto git = nodes_.find("global\\scripts\\globals.ds"); git != nodes_.end()) {
        std::ifstream g_in(git->second.host_path, std::ios::binary | std::ios::ate);
        if (g_in.is_open()) {
          const auto gsz = g_in.tellg();
          if (gsz > 8 && gsz < 4 * 1024 * 1024) {
            std::vector<uint8_t> raw(static_cast<size_t>(gsz));
            g_in.seekg(0, std::ios::beg);
            if (g_in.read(reinterpret_cast<char*>(raw.data()), gsz)) {
              std::vector<uint8_t> extra_forms_buf;
              std::vector<uint8_t> upgrade_init_buf;
              const std::vector<uint8_t>* extra_ptr = nullptr;
              const std::vector<uint8_t>* upgrade_ptr = nullptr;
              if (expansion_enabled && !mods_dir_.empty()) {
                const auto exp_scripts = mods_dir_ / "cosmic_expansion" / "global" / "scripts";
                const auto ef_path = exp_scripts / "extra_forms.ds";
                std::ifstream ef_in(ef_path, std::ios::binary | std::ios::ate);
                if (ef_in.is_open()) {
                  const auto efsz = ef_in.tellg();
                  if (efsz > 8 && efsz < 4 * 1024 * 1024) {
                    extra_forms_buf.resize(static_cast<size_t>(efsz));
                    ef_in.seekg(0, std::ios::beg);
                    if (ef_in.read(reinterpret_cast<char*>(extra_forms_buf.data()), efsz)) {
                      extra_ptr = &extra_forms_buf;
                    }
                  }
                }
                const auto up_path = exp_scripts / "upgrade_init_5b258dcd.bin";
                std::ifstream up_in(up_path, std::ios::binary | std::ios::ate);
                if (up_in.is_open()) {
                  const auto upsz = up_in.tellg();
                  if (upsz >= 4 && upsz < 256 * 1024) {
                    upgrade_init_buf.resize(static_cast<size_t>(upsz));
                    up_in.seekg(0, std::ios::beg);
                    if (up_in.read(reinterpret_cast<char*>(upgrade_init_buf.data()), upsz)) {
                      upgrade_ptr = &upgrade_init_buf;
                    }
                  }
                }
              }
              auto patched = std::make_shared<std::vector<uint8_t>>();
              if (PatchGlobalsDsForUltimateAnytime(raw, *patched, extra_ptr, upgrade_ptr,
                                                   expansion_enabled)) {
                patched_globals_ds_ = std::move(patched);
                UpdateNodeSize("global\\scripts", "global\\scripts\\globals.ds",
                               patched_globals_ds_->size());
              }
            }
          }
        }
      }
    }

    if (!game_language_.empty() && game_language_ != "original") {
      if (auto xit = nodes_.find("global\\scripts\\xbx_us.txt"); xit != nodes_.end()) {
        if (auto translated = BuildTranslatedGameText(xit->second.host_path.parent_path(),
                                                      mods_dir_, game_language_)) {
          translated_xbx_us_ = std::move(translated);
          UpdateNodeSize("global\\scripts", "global\\scripts\\xbx_us.txt",
                         translated_xbx_us_->size());
        }
      }
    }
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
    if (key == "global\\scripts\\globals.ds" && patched_globals_ds_) {
      std::unique_ptr<rex::filesystem::IFileReader> reader =
          std::make_unique<MemoryFileReader>(patched_globals_ds_);
      return rex::Ok(std::move(reader));
    }
    if (key == "global\\scripts\\xbx_us.txt" && translated_xbx_us_) {
      std::unique_ptr<rex::filesystem::IFileReader> reader =
          std::make_unique<MemoryFileReader>(translated_xbx_us_);
      return rex::Ok(std::move(reader));
    }
    std::ifstream in(it->second.host_path, std::ios::binary);
    if (!in.is_open()) {
      return rex::Err<std::unique_ptr<rex::filesystem::IFileReader>>(rex::filesystem::BuildError(
          rex::filesystem::FileSystemError::kIO,
          "failed to open host file: " + PathToUtf8(it->second.host_path)));
    }

    std::vector<PatchedRegion> patches;
    if (colors_.enabled) {
      if (EndsWith(key, "_t.xbx")) {
        CollectTexturePatchesFromVaps(in, it->second.stat.size, 0u, VapsTargetKind::kLevelTex,
                                      colors_, patches);
      } else if (colors_.recolor_hud_fx && key == "global\\global.xbx") {
        CollectTexturePatchesFromVaps(in, it->second.stat.size, 0u, VapsTargetKind::kGlobalHudFx,
                                      colors_, patches);
      } else if (StartsWith(key, "global\\g_") && EndsWith(key, ".xbx")) {
        const std::string pack_name = key.substr(7u);
        const bool match_tint =
            colors_.alien_tint_enabled &&
            (colors_.alien_tint_target == "all" || colors_.alien_tint_target == pack_name);
        if (match_tint) {
          CollectTexturePatchesFromVaps(in, it->second.stat.size, 0u,
                                        VapsTargetKind::kAlienPackTint, colors_, patches);
        } else if (colors_.recolor_alien_omnitrix) {
          CollectTexturePatchesFromVaps(in, it->second.stat.size, 0u, VapsTargetKind::kAlienPack,
                                        colors_, patches);
        }
      }
      if (!patches.empty()) {
        REXLOG_INFO("ColorCustom: applied {} live texture recolor patch(es) to '{}'",
                    patches.size(), key);
      }
    }

    std::unique_ptr<rex::filesystem::IFileReader> reader =
        std::make_unique<HostFileReader>(std::move(in), it->second.stat.size, std::move(patches));
    return rex::Ok(std::move(reader));
  }

  size_t SkippedIntroCount() const { return skipped_intros_; }

 private:
  struct Node {
    std::filesystem::path host_path;
    rex::filesystem::FileStat stat;
  };

  void UpdateNodeSize(const std::string& parent_key, const std::string& key, uint64_t new_size) {
    const uint64_t alloc =
        ((new_size + rex::filesystem::kBytesPerSector - 1) / rex::filesystem::kBytesPerSector) *
        rex::filesystem::kBytesPerSector;
    if (auto it = nodes_.find(key); it != nodes_.end()) {
      it->second.stat.size = new_size;
      it->second.stat.allocation_size = alloc;
    }
    if (auto cit = children_.find(parent_key); cit != children_.end()) {
      for (auto& st : cit->second) {
        if (NormalizeRelKey(st.path) == key) {
          st.size = new_size;
          st.allocation_size = alloc;
          break;
        }
      }
    }
  }

  void IndexOverlayDirectory(const std::string& parent_key, const std::filesystem::path& dir_path) {
    std::error_code ec;
    auto& child_list = children_[parent_key];
    for (const auto& entry : std::filesystem::directory_iterator(dir_path, ec)) {
      const std::string name = PathToUtf8(entry.path().filename());
      if (name.empty() || name == "." || name == "..") {
        continue;
      }
      // Skip non-game mod metadata / helper folders at mod root
      const std::string lower_name = NormalizeRelKey(name);
      if (parent_key.empty() &&
          (lower_name == "mod.json" || lower_name == "readme.md" || lower_name == "readme.txt" ||
           lower_name == "user")) {
        continue;
      }
      const std::string rel_path = parent_key.empty() ? name : (parent_key + "\\" + name);
      const std::string key = NormalizeRelKey(rel_path);
      const bool is_dir = entry.is_directory(ec);

      if (is_dir) {
        if (nodes_.find(key) == nodes_.end()) {
          rex::filesystem::FileStat st;
          st.name = name;
          st.path = rel_path;
          st.attributes = rex::filesystem::FileAttributes::kDirectory;
          Node node;
          node.host_path = entry.path();
          node.stat = st;
          nodes_[key] = std::move(node);
          child_list.push_back(st);
        }
        IndexOverlayDirectory(key, entry.path());
      } else {
        rex::filesystem::FileStat st;
        st.name = name;
        st.path = rel_path;
        st.attributes = rex::filesystem::FileAttributes::kNormal;
        st.size = entry.file_size(ec);
        if (ec) st.size = 0;
        st.allocation_size =
            ((st.size + rex::filesystem::kBytesPerSector - 1) / rex::filesystem::kBytesPerSector) *
            rex::filesystem::kBytesPerSector;

        auto existing = nodes_.find(key);
        if (existing != nodes_.end()) {
          existing->second.host_path = entry.path();
          existing->second.stat.size = st.size;
          existing->second.stat.allocation_size = st.allocation_size;
          for (auto& cst : child_list) {
            if (NormalizeRelKey(cst.path) == key) {
              cst.size = st.size;
              cst.allocation_size = st.allocation_size;
              break;
            }
          }
        } else {
          Node node;
          node.host_path = entry.path();
          node.stat = st;
          nodes_[key] = std::move(node);
          child_list.push_back(st);
        }
      }
    }
  }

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

      if (skip_intro_ && IsIntroLogoVideo(key)) {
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
  bool skip_intro_ = false;
  CustomColorsConfig colors_;
  bool ultimate_anytime_ = false;
  std::string game_language_;
  std::filesystem::path mods_dir_;
  std::shared_ptr<const std::vector<uint8_t>> patched_globals_ds_;
  std::shared_ptr<const std::vector<uint8_t>> translated_xbx_us_;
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

std::shared_ptr<rex::filesystem::IFileSystemProvider> CreateCosmicGameProvider(
    const std::filesystem::path& game_root, bool skip_intro, const CustomColorsConfig& colors,
    bool ultimate_anytime, const std::string& game_language,
    const std::filesystem::path& mods_dir, const std::vector<std::string>& enabled_mods) {
  std::error_code ec;
  if (!std::filesystem::exists(game_root, ec) || !std::filesystem::is_directory(game_root, ec)) {
    REXLOG_WARN("CosmicVFS: game_root '{}' is not a directory; falling back to default mount",
                PathToUtf8(game_root));
    return nullptr;
  }
  auto provider = std::make_shared<FilteredHostFileProvider>(
      game_root, skip_intro, colors, ultimate_anytime, game_language, mods_dir, enabled_mods);
  REXLOG_INFO(
      "CosmicVFS: mounted unified VFS over '{}' (skip_intro={} [{} skipped], custom_colors={}, "
      "scripts={}, game_lang={}, mods={})",
      PathToUtf8(game_root), skip_intro ? "on" : "off", provider->SkippedIntroCount(),
      colors.enabled ? "on" : "off", ultimate_anytime ? "on" : "off", game_language,
      enabled_mods.size());
  return provider;
}

}  // namespace cosmic
