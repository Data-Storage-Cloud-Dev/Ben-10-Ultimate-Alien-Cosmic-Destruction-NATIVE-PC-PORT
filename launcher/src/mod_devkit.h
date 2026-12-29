#pragma once

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <string>
#include <vector>

namespace mod_devkit {

namespace detail {

inline uint16_t ReadBE16(const uint8_t* p) {
  return static_cast<uint16_t>((static_cast<uint16_t>(p[0]) << 8) | p[1]);
}

inline uint32_t ReadBE32(const uint8_t* p) {
  return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
         (static_cast<uint32_t>(p[2]) << 8) | static_cast<uint32_t>(p[3]);
}

inline void AppendBE32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
  out.push_back(static_cast<uint8_t>(v & 0xFFu));
}

inline uint32_t PngCrc32(const uint8_t* data, size_t len) {
  static const auto table = []() {
    std::array<uint32_t, 256> t{};
    for (uint32_t i = 0; i < 256u; ++i) {
      uint32_t c = i;
      for (int k = 0; k < 8; ++k) {
        c = (c & 1u) ? (0xEDB88320u ^ (c >> 1u)) : (c >> 1u);
      }
      t[i] = c;
    }
    return t;
  }();
  uint32_t crc = 0xFFFFFFFFu;
  for (size_t i = 0; i < len; ++i) {
    crc = table[(crc ^ data[i]) & 0xFFu] ^ (crc >> 8u);
  }
  return crc ^ 0xFFFFFFFFu;
}

inline void AppendPngChunk(std::vector<uint8_t>& out, const char type[4], const uint8_t* data,
                           size_t len) {
  AppendBE32(out, static_cast<uint32_t>(len));
  const size_t type_start = out.size();
  out.insert(out.end(), type, type + 4);
  if (len > 0 && data != nullptr) {
    out.insert(out.end(), data, data + len);
  }
  AppendBE32(out, PngCrc32(out.data() + type_start, 4u + len));
}

inline bool WriteRgb24Png(const std::filesystem::path& path, int width, int height,
                          const std::vector<uint8_t>& rgb) {
  if (width <= 0 || height <= 0 ||
      rgb.size() < static_cast<size_t>(width) * static_cast<size_t>(height) * 3u) {
    return false;
  }
  const size_t row_bytes = static_cast<size_t>(width) * 3u;
  std::vector<uint8_t> raw;
  raw.reserve(static_cast<size_t>(height) * (1u + row_bytes));
  for (int y = 0; y < height; ++y) {
    raw.push_back(0u);
    const uint8_t* src = rgb.data() + static_cast<size_t>(y) * row_bytes;
    raw.insert(raw.end(), src, src + row_bytes);
  }

  std::vector<uint8_t> zbuf;
  zbuf.reserve(raw.size() + (raw.size() / 65535u + 2u) * 5u + 6u);
  zbuf.push_back(0x78u);
  zbuf.push_back(0x01u);
  uint32_t s1 = 1u, s2 = 0u;
  for (uint8_t b : raw) {
    s1 = (s1 + b) % 65521u;
    s2 = (s2 + s1) % 65521u;
  }
  size_t pos = 0;
  while (pos < raw.size()) {
    const size_t chunk = std::min<size_t>(65535u, raw.size() - pos);
    const bool last = (pos + chunk >= raw.size());
    zbuf.push_back(last ? 0x01u : 0x00u);
    const uint16_t len16 = static_cast<uint16_t>(chunk);
    const uint16_t nlen16 = static_cast<uint16_t>(~len16);
    zbuf.push_back(static_cast<uint8_t>(len16 & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>((len16 >> 8) & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>(nlen16 & 0xFFu));
    zbuf.push_back(static_cast<uint8_t>((nlen16 >> 8) & 0xFFu));
    zbuf.insert(zbuf.end(), raw.begin() + static_cast<std::ptrdiff_t>(pos),
                raw.begin() + static_cast<std::ptrdiff_t>(pos + chunk));
    pos += chunk;
  }
  AppendBE32(zbuf, (s2 << 16) | s1);

  std::vector<uint8_t> png;
  png.reserve(zbuf.size() + 128u);
  static constexpr uint8_t kSig[8] = {137, 80, 78, 71, 13, 10, 26, 10};
  png.insert(png.end(), kSig, kSig + 8);
  std::vector<uint8_t> ihdr;
  AppendBE32(ihdr, static_cast<uint32_t>(width));
  AppendBE32(ihdr, static_cast<uint32_t>(height));
  ihdr.push_back(8u);
  ihdr.push_back(2u);
  ihdr.push_back(0u);
  ihdr.push_back(0u);
  ihdr.push_back(0u);
  AppendPngChunk(png, "IHDR", ihdr.data(), ihdr.size());
  AppendPngChunk(png, "IDAT", zbuf.data(), zbuf.size());
  AppendPngChunk(png, "IEND", nullptr, 0u);

  std::error_code ec;
  if (path.has_parent_path()) {
    std::filesystem::create_directories(path.parent_path(), ec);
  }
  std::ofstream out(path, std::ios::binary | std::ios::trunc);
  if (!out.is_open()) {
    return false;
  }
  out.write(reinterpret_cast<const char*>(png.data()), static_cast<std::streamsize>(png.size()));
  return out.good();
}

inline void DecodeRgb565(uint16_t c, uint8_t out[3]) {
  out[0] = static_cast<uint8_t>((((c >> 11) & 31u) * 255u + 15u) / 31u);
  out[1] = static_cast<uint8_t>((((c >> 5) & 63u) * 255u + 31u) / 63u);
  out[2] = static_cast<uint8_t>(((c & 31u) * 255u + 15u) / 31u);
}

inline void DecodeDxtToRgb24(const uint8_t* payload, size_t payload_len, int w, int h, bool is_dxt5,
                             std::vector<uint8_t>& rgb) {
  rgb.assign(static_cast<size_t>(w) * static_cast<size_t>(h) * 3u, 0u);
  const int bw = std::max(1, w / 4);
  const int bh = std::max(1, h / 4);
  const size_t stride = is_dxt5 ? 16u : 8u;
  const size_t coff = is_dxt5 ? 8u : 0u;

  for (int by = 0; by < bh; ++by) {
    for (int bx = 0; bx < bw; ++bx) {
      const size_t off = (static_cast<size_t>(by) * static_cast<size_t>(bw) +
                          static_cast<size_t>(bx)) *
                         stride;
      if (off + stride > payload_len) {
        return;
      }
      const uint8_t* blk = payload + off + coff;
      const uint16_t c0 = ReadBE16(blk);
      const uint16_t c1 = ReadBE16(blk + 2);
      const uint16_t idx_lo = ReadBE16(blk + 4);
      const uint16_t idx_hi = ReadBE16(blk + 6);
      const uint32_t indices = (static_cast<uint32_t>(idx_hi) << 16) | idx_lo;

      uint8_t pal[4][3]{};
      DecodeRgb565(c0, pal[0]);
      DecodeRgb565(c1, pal[1]);
      if (c0 > c1 || is_dxt5) {
        for (int k = 0; k < 3; ++k) {
          pal[2][k] = static_cast<uint8_t>((2u * pal[0][k] + pal[1][k]) / 3u);
          pal[3][k] = static_cast<uint8_t>((pal[0][k] + 2u * pal[1][k]) / 3u);
        }
      } else {
        for (int k = 0; k < 3; ++k) {
          pal[2][k] = static_cast<uint8_t>((pal[0][k] + pal[1][k]) / 2u);
          pal[3][k] = 0u;
        }
      }

      for (int py = 0; py < 4; ++py) {
        for (int px = 0; px < 4; ++px) {
          const int x = bx * 4 + px;
          const int y = by * 4 + py;
          if (x >= w || y >= h) {
            continue;
          }
          const uint32_t code = (indices >> (2 * (py * 4 + px))) & 3u;
          uint8_t* dst = rgb.data() + (static_cast<size_t>(y) * static_cast<size_t>(w) +
                                       static_cast<size_t>(x)) *
                                          3u;
          dst[0] = pal[code][0];
          dst[1] = pal[code][1];
          dst[2] = pal[code][2];
        }
      }
    }
  }
}

inline void ExportVapsBuffer(const std::vector<uint8_t>& buf, uint64_t vaps_base,
                             const std::filesystem::path& out_dir, const std::string& prefix,
                             bool afva_fmt, size_t max_exports, size_t& exported) {
  if (exported >= max_exports || vaps_base + 48u > buf.size()) {
    return;
  }
  if (std::memcmp(buf.data() + vaps_base, "vaps", 4) != 0) {
    return;
  }
  const uint32_t kind = ReadBE32(buf.data() + vaps_base + 12u);
  const uint32_t hdr_sz = ReadBE32(buf.data() + vaps_base + 28u);
  const uint32_t n_ent = ReadBE32(buf.data() + vaps_base + 36u);
  const uint32_t off_b = ReadBE32(buf.data() + vaps_base + 44u);
  const uint64_t tbl_off = vaps_base + 0x20u + off_b;
  if (n_ent == 0 || n_ent > 4096u || tbl_off + static_cast<uint64_t>(n_ent) * 12u > buf.size()) {
    return;
  }

  if (kind == 0x00080C00u) {
    for (uint32_t i = 0; i < n_ent && exported < max_exports; ++i) {
      const uint32_t etype = ReadBE32(buf.data() + tbl_off + i * 12u);
      const uint32_t eoff = ReadBE32(buf.data() + tbl_off + i * 12u + 8u);
      if (etype == 0u) {
        ExportVapsBuffer(buf, vaps_base + hdr_sz + eoff, out_dir, prefix, afva_fmt, max_exports,
                         exported);
      }
    }
    return;
  }
  if (kind != 0x00071C00u && kind != 0x000B1C00u) {
    return;
  }

  const uint32_t dxt1_tag = afva_fmt ? 0x00000001u : 0x90434000u;
  const uint32_t dxt5_tag = afva_fmt ? 0x00000002u : 0xA0848000u;

  for (uint32_t i = 0; i < n_ent && exported < max_exports; ++i) {
    const uint32_t eid = ReadBE32(buf.data() + tbl_off + i * 12u);
    const uint32_t rsz = ReadBE32(buf.data() + tbl_off + i * 12u + 4u) & 0x00FFFFFFu;
    const uint32_t rel = ReadBE32(buf.data() + tbl_off + i * 12u + 8u);
    const uint64_t ao = vaps_base + hdr_sz + rel;
    if (rsz <= 128u || ao + rsz > buf.size()) {
      continue;
    }
    const uint32_t fmt = ReadBE32(buf.data() + ao);
    if (fmt != dxt1_tag && fmt != dxt5_tag) {
      continue;
    }
    const int w = static_cast<int>(ReadBE16(buf.data() + ao + 6u));
    const int h = static_cast<int>(ReadBE16(buf.data() + ao + 8u));
    if (w < 32 || h < 32 || w > 2048 || h > 2048) {
      continue;
    }
    std::vector<uint8_t> rgb;
    DecodeDxtToRgb24(buf.data() + ao + 128u, rsz - 128u, w, h, fmt == dxt5_tag, rgb);
    char fname[128]{};
    std::snprintf(fname, sizeof(fname), "%s_%08X_%dx%d.png", prefix.c_str(), eid, w, h);
    if (WriteRgb24Png(out_dir / fname, w, h, rgb)) {
      ++exported;
    }
  }
}

}  // namespace detail

inline bool ExportSampleTexturesToPng(const std::filesystem::path& extracted_dir,
                                      const std::filesystem::path& out_dir, bool afva_fmt,
                                      size_t& out_exported, std::string& error_out) {
  out_exported = 0;
  std::error_code ec;
  std::filesystem::create_directories(out_dir, ec);

  const std::array<std::pair<std::string, std::string>, 2> targets = {{
      {"l_titl/l_titl_t.xbx", "titl"},
      {"global/global.xbx", "global"},
  }};

  for (const auto& [rel, prefix] : targets) {
    const auto fp = extracted_dir / rel;
    if (!std::filesystem::exists(fp, ec)) {
      continue;
    }
    std::ifstream in(fp, std::ios::binary);
    if (!in.is_open()) {
      continue;
    }
    in.seekg(0, std::ios::end);
    const std::streamoff sz = in.tellg();
    if (sz <= 64 || sz > 32 * 1024 * 1024) {
      continue;
    }
    in.seekg(0, std::ios::beg);
    std::vector<uint8_t> buf(static_cast<size_t>(sz));
    in.read(reinterpret_cast<char*>(buf.data()), sz);
    detail::ExportVapsBuffer(buf, 0u, out_dir, prefix, afva_fmt, 48u, out_exported);
  }

  if (out_exported == 0) {
    error_out = "Nenhuma textura compativel encontrada em extracted/l_titl/ ou extracted/global/.";
    return false;
  }
  return true;
}

inline bool ExportGlobalsDsFunctionMap(const std::filesystem::path& extracted_dir,
                                       const std::filesystem::path& out_file, size_t& out_count,
                                       std::string& error_out) {
  out_count = 0;
  const auto ds_path = extracted_dir / "global" / "scripts" / "globals.ds";
  std::ifstream in(ds_path, std::ios::binary);
  if (!in.is_open()) {
    error_out = "Arquivo extracted/global/scripts/globals.ds nao encontrado.";
    return false;
  }
  in.seekg(0, std::ios::end);
  const std::streamoff sz = in.tellg();
  if (sz < 8) {
    error_out = "globals.ds invalido.";
    return false;
  }
  in.seekg(0, std::ios::beg);
  std::vector<uint8_t> buf(static_cast<size_t>(sz));
  in.read(reinterpret_cast<char*>(buf.data()), sz);

  if (detail::ReadBE32(buf.data()) != 0x1BADBABEu) {
    error_out = "Magic invalido em globals.ds.";
    return false;
  }
  const uint32_t count = detail::ReadBE32(buf.data() + 4u);
  std::error_code ec;
  if (out_file.has_parent_path()) {
    std::filesystem::create_directories(out_file.parent_path(), ec);
  }
  std::ofstream out(out_file, std::ios::trunc);
  if (!out.is_open()) {
    error_out = "Falha ao gravar arquivo de mapa de scripts.";
    return false;
  }
  out << "# Ben 10 Script VM Function Map (globals.ds)\n";
  out << "# Total functions: " << count << "\n";
  out << "# Index | CRC32_ID   | ArgCount | WordCount\n";

  size_t pos = 8u;
  for (uint32_t i = 0; i < count && pos + 12u <= buf.size(); ++i) {
    const uint32_t rid = detail::ReadBE32(buf.data() + pos);
    const uint32_t argc = detail::ReadBE32(buf.data() + pos + 4u);
    const uint32_t wcnt = detail::ReadBE32(buf.data() + pos + 8u);
    pos += 12u + static_cast<size_t>(wcnt) * 4u;
    out << std::setw(4) << i << "    | 0x" << std::hex << std::uppercase << std::setw(8)
        << std::setfill('0') << rid << std::dec << std::setfill(' ') << " | " << std::setw(8)
        << argc << " | " << wcnt << "\n";
    ++out_count;
  }
  return out.good();
}


inline bool ExportXbxCrossGameReport(const std::filesystem::path& game_root,
                                     const std::filesystem::path& out_txt,
                                     size_t& out_entries, std::string& error_out) {
  out_entries = 0;
  std::error_code ec;
  if (!std::filesystem::exists(game_root, ec)) {
    error_out = "Pasta extracted/ nao encontrada.";
    return false;
  }
  if (out_txt.has_parent_path()) {
    std::filesystem::create_directories(out_txt.parent_path(), ec);
  }
  std::ofstream out(out_txt, std::ios::trunc);
  if (!out.is_open()) {
    error_out = "Nao foi possivel gravar relatorio .xbx.";
    return false;
  }
  out << "# Cross-Game .xbx (vaps) Container Inspector Report\n";
  out << "# VA DXT1=0x00000001 / DXT5=0x00000002 | CD DXT1=0x90434000 / DXT5=0xA0848000\n\n";

  for (const auto& entry : std::filesystem::recursive_directory_iterator(game_root, ec)) {
    if (ec || !entry.is_regular_file(ec)) continue;
    std::string ext = entry.path().extension().string();
    for (char& c : ext) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    if (ext != ".xbx") continue;

    std::ifstream in(entry.path(), std::ios::binary);
    if (!in.is_open()) continue;
    uint8_t hdr[16]{};
    in.read(reinterpret_cast<char*>(hdr), 16);
    if (in.gcount() < 16) continue;
    if (hdr[0] == 'v' && hdr[1] == 'a' && hdr[2] == 'p' && hdr[3] == 's') {
      const auto fsize = entry.file_size(ec);
      const auto rel = std::filesystem::relative(entry.path(), game_root, ec);
      out << rel.generic_string() << "  |  size=" << fsize << " bytes  |  vaps=OK\n";
      ++out_entries;
    }
  }
  return out_entries > 0;
}

// Phase 17.2: Exports FMOD (.fsb / .fev) audio catalog for community audio/music replacement mods
inline bool ExportAudioCatalog(const std::filesystem::path& game_root,
                               const std::filesystem::path& out_txt,
                               size_t& out_count, std::string& error_out) {
  out_count = 0;
  std::error_code ec;
  if (!std::filesystem::exists(game_root, ec)) {
    error_out = "Pasta extracted/ nao encontrada.";
    return false;
  }
  if (out_txt.has_parent_path()) std::filesystem::create_directories(out_txt.parent_path(), ec);
  std::ofstream out(out_txt, std::ios::trunc);
  if (!out.is_open()) {
    error_out = "Falha ao gravar catalogo de audio.";
    return false;
  }
  out << "# Ben 10 Audio Banks Catalog (FMOD .fsb / .fev)\n";
  out << "# Place modified .fsb files under mods/<mod_name>/<RelativePath> to replace audio!\n\n";
  for (const auto& entry : std::filesystem::recursive_directory_iterator(game_root, ec)) {
    if (ec || !entry.is_regular_file(ec)) continue;
    std::string ext = entry.path().extension().string();
    for (char& c : ext) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    if (ext != ".fsb" && ext != ".fev") continue;
    const auto rel = std::filesystem::relative(entry.path(), game_root, ec);
    out << rel.generic_string() << "  |  " << (entry.file_size(ec) / 1024) << " KB\n";
    ++out_count;
  }
  if (out_count == 0) {
    error_out = "Nenhum banco .fsb/.fev encontrado em extracted/.";
    return false;
  }
  return true;
}

// Phase 15.3: Packages edited .xbx / .png texture workspace files into a ready-to-enable mod
inline bool PackageTextureWorkspaceToMod(const std::filesystem::path& workspace_dir,
                                         const std::filesystem::path& mods_dir,
                                         size_t& out_count, std::string& error_out) {
  out_count = 0;
  std::error_code ec;
  if (!std::filesystem::exists(workspace_dir, ec)) {
    error_out = "Pasta mods_workspace/exported_textures/ nao encontrada. Exporte as texturas primeiro.";
    return false;
  }
  const auto mod_dir = mods_dir / "custom_textures_pack";
  std::filesystem::create_directories(mod_dir / "reference_pngs", ec);
  for (const auto& entry : std::filesystem::directory_iterator(workspace_dir, ec)) {
    if (!entry.is_regular_file(ec)) continue;
    const auto ext = entry.path().extension().string();
    if (ext == ".png" || ext == ".xbx") {
      std::filesystem::copy_file(entry.path(),
                                 mod_dir / (ext == ".xbx" ? "global" : "reference_pngs") / entry.path().filename(),
                                 std::filesystem::copy_options::overwrite_existing, ec);
      ++out_count;
    }
  }
  if (out_count == 0) {
    error_out = "Nenhuma textura .png ou .xbx encontrada em mods_workspace/exported_textures/.";
    return false;
  }
  std::ofstream mfs(mod_dir / "mod.json", std::ios::trunc);
  mfs << "{\n"
      << "  \"name\": \"[DevKit] Custom Textures Pack\",\n"
      << "  \"author\": \"Local Texture Workspace\",\n"
      << "  \"version\": \"1.0.0\",\n"
      << "  \"description\": \"Pacote gerado com " << out_count << " textura(s) a partir de mods_workspace/.\"\n"
      << "}\n";
  return true;
}

}  // namespace mod_devkit
