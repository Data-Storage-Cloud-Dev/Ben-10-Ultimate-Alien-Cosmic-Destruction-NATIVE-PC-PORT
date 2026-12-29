#pragma once

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

namespace cosmic {

struct VaAlienDef {
  const char* id;
  const char* display_name;
  const char* anim_file;       // e.g. "global/a_cs.xbx"
  const char* default_cd_slot; // e.g. "g_sf.xbx"
  uint32_t va_skel_id;
  uint32_t va_mesh_id;
};

struct CdSlotDef {
  const char* filename;
  const char* display_name;
  uint32_t cd_skel_id;
  uint32_t cd_mesh_id;
};

inline const std::vector<VaAlienDef>& GetVaAlienCatalog() {
  // Default slots chosen to strictly satisfy (va_bones <= cd_bones) and 1-submesh (0x0f) layout:
  // Chromastone(51)->Rath(51), Jetray(53)->Humungousaur(53), Goop(55)->Spidermonkey(61),
  // Cannonbolt(45)->Swampfire(45), Brainstorm(50)->Echo Echo(52).
  static const std::vector<VaAlienDef> kCatalog = {
      {"chromastone", "Chromastone", "global/a_cs.xbx", "g_ra.xbx", 0x3720129fu, 0xfa24d9c3u},
      {"jetray",      "Jetray",      "global/a_jr.xbx", "g_hm.xbx", 0x329772a9u, 0x7efe7b3bu},
      {"goop",        "Goop",        "global/a_gp.xbx", "g_sm.xbx", 0x6faa2c8au, 0x76660d8au},
      {"cannonbolt",  "Cannonbolt",  "global/a_cb.xbx", "g_sf.xbx", 0x8b21e1f6u, 0x58ec2e03u},
      {"brainstorm",  "Brainstorm",  "global/a_bs.xbx", "g_ec.xbx", 0x8156d771u, 0x529b1884u},
  };
  return kCatalog;
}

inline const std::vector<CdSlotDef>& GetCdSlotCatalog() {
  static const std::vector<CdSlotDef> kSlots = {
      {"g_ra.xbx", "Rath (g_ra)",          0x61310716u, 0x78fd2616u},
      {"g_sf.xbx", "Swampfire (g_sf)",     0x890287eeu, 0x92398989u},
      {"g_bc.xbx", "Big Chill (g_bc)",     0xcdfce0dfu, 0xf757fc8au},
      {"g_ec.xbx", "Echo Echo (g_ec)",     0x182eb60bu, 0x01e2970bu},
      {"g_hm.xbx", "Humungousaur (g_hm)",  0xb576d038u, 0xd766c92cu},
      {"g_sm.xbx", "Spidermonkey (g_sm)",  0x70810b48u, 0x1291125cu},
      {"g_ad.xbx", "Armodrillo (g_ad)",    0xfd6d1df9u, 0x2ea0d20cu},
      {"g_af.xbx", "AmpFibian (g_af)",     0x9e18d410u, 0x8523da77u},
      {"g_wh.xbx", "Water Hazard (g_wh)",  0x9dc70c80u, 0x50c3c7dcu},
      {"g_ts.xbx", "Terraspin (g_ts)",     0xd8a466cbu, 0xc39f68acu},
      {"g_nr.xbx", "NRG (g_nr)",           0xd8287e4au, 0x783f0fdcu},
  };
  return kSlots;
}

namespace va_detail {

inline uint32_t ReadBE32(const uint8_t* p) {
  return (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) |
         (uint32_t(p[2]) << 8) | uint32_t(p[3]);
}
inline uint16_t ReadBE16(const uint8_t* p) {
  return uint16_t((uint16_t(p[0]) << 8) | uint16_t(p[1]));
}
inline uint32_t ReadLE32(const uint8_t* p) {
  return uint32_t(p[0]) | (uint32_t(p[1]) << 8) |
         (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
}
inline void WriteBE32(uint8_t* p, uint32_t v) {
  p[0] = uint8_t((v >> 24) & 0xFF);
  p[1] = uint8_t((v >> 16) & 0xFF);
  p[2] = uint8_t((v >> 8) & 0xFF);
  p[3] = uint8_t(v & 0xFF);
}
inline void WriteBE16(uint8_t* p, uint16_t v) {
  p[0] = uint8_t((v >> 8) & 0xFF);
  p[1] = uint8_t(v & 0xFF);
}
inline void WriteLE32(uint8_t* p, uint32_t v) {
  p[0] = uint8_t(v & 0xFF);
  p[1] = uint8_t((v >> 8) & 0xFF);
  p[2] = uint8_t((v >> 16) & 0xFF);
  p[3] = uint8_t((v >> 24) & 0xFF);
}
inline size_t AlignUp(size_t val, size_t align) {
  return (val + align - 1) & ~(align - 1);
}

struct VapsEntry {
  uint32_t id = 0;
  uint32_t raw_size = 0;
  size_t abs_offset = 0;
};

struct VapsArchive {
  uint32_t version = 0;
  uint32_t flags = 0;
  uint32_t u5 = 0;
  uint32_t u6 = 0;
  uint32_t u13 = 0x01000000u;
  uint32_t hdr_sz = 0;
  std::vector<VapsEntry> entries;
};

inline bool ParseVaps(const std::vector<uint8_t>& data, size_t base, VapsArchive& out) {
  if (base + 0x38 > data.size()) return false;
  if (ReadBE32(data.data() + base) != 0x76617073u) return false; // 'vaps'
  out.version = ReadBE32(data.data() + base + 4);
  out.flags = ReadBE32(data.data() + base + 12);
  out.u5 = ReadBE32(data.data() + base + 20);
  out.u6 = ReadBE32(data.data() + base + 24);
  out.hdr_sz = ReadBE32(data.data() + base + 28);
  const uint32_t ne = ReadBE32(data.data() + base + 0x24);
  const uint32_t eoff = ReadBE32(data.data() + base + 0x2c);
  const uint32_t stride = ReadBE32(data.data() + base + 0x30);
  out.u13 = ReadBE32(data.data() + base + 0x34);
  if (stride < 12) return false;
  out.entries.clear();
  out.entries.reserve(ne);
  for (uint32_t i = 0; i < ne; ++i) {
    const size_t off = base + 0x20 + eoff + size_t(i) * stride;
    if (off + 12 > data.size()) return false;
    VapsEntry e;
    e.id = ReadBE32(data.data() + off);
    e.raw_size = ReadBE32(data.data() + off + 4);
    e.abs_offset = base + out.hdr_sz + ReadBE32(data.data() + off + 8);
    out.entries.push_back(e);
  }
  return true;
}

struct VapsBuildItem {
  uint32_t id = 0;
  uint32_t raw_size = 0;
  std::vector<uint8_t> blob;
};

inline std::vector<uint8_t> BuildVaps(uint32_t flags,
                                      const std::vector<VapsBuildItem>& items,
                                      size_t payload_align = 0x100,
                                      uint32_t u5 = 0,
                                      uint32_t u6 = 0,
                                      uint32_t u13 = 0x01000000u) {
  const uint32_t ne = static_cast<uint32_t>(items.size());
  const uint32_t nb = static_cast<uint32_t>(std::max<size_t>(4, AlignUp(ne + 1, 4)));

  std::vector<std::vector<size_t>> buckets(nb);
  for (size_t i = 0; i < items.size(); ++i) {
    buckets[items[i].id % nb].push_back(i);
  }

  std::vector<size_t> ordered;
  ordered.reserve(items.size());
  std::vector<uint32_t> bucket_starts(nb, 0);
  for (uint32_t b = 0; b < nb; ++b) {
    bucket_starts[b] = static_cast<uint32_t>(ordered.size());
    for (size_t idx : buckets[b]) ordered.push_back(idx);
  }

  const uint32_t boff = 0x20;
  const uint32_t eoff = static_cast<uint32_t>(AlignUp(boff + nb * 4, 0x10));
  const size_t raw_hdr_end = 0x20 + eoff + size_t(ne) * 12;
  const size_t hdr_align = std::max<size_t>(0x80, std::min<size_t>(payload_align, 0x100));
  const size_t hdr_sz = AlignUp(raw_hdr_end, hdr_align);

  // Write payloads in ascending ID order (matching original Papaya disk layout),
  // while keeping hash-table entry records ordered by (id % nb).
  std::vector<size_t> disk_order(items.size());
  for (size_t i = 0; i < items.size(); ++i) disk_order[i] = i;
  std::sort(disk_order.begin(), disk_order.end(),
            [&](size_t a, size_t b) { return items[a].id < items[b].id; });

  std::vector<uint8_t> payload;
  std::vector<uint32_t> item_rel_off(items.size(), 0);
  for (size_t idx : disk_order) {
    const auto& it = items[idx];
    item_rel_off[idx] = static_cast<uint32_t>(payload.size());
    payload.insert(payload.end(), it.blob.begin(), it.blob.end());
    const size_t padded = AlignUp(payload.size(), payload_align);
    if (padded > payload.size()) payload.resize(padded, 0);
  }

  struct Rec { uint32_t id, raw_sz, rel_off; };
  std::vector<Rec> recs;
  recs.reserve(ne);
  for (size_t idx : ordered) {
    recs.push_back({items[idx].id, items[idx].raw_size, item_rel_off[idx]});
  }

  std::vector<uint8_t> out(hdr_sz + payload.size(), 0);
  WriteBE32(out.data() + 0, 0x76617073u);
  WriteBE32(out.data() + 4, 0x00010003u);
  WriteBE32(out.data() + 8, ne);
  WriteBE32(out.data() + 12, flags);
  WriteBE32(out.data() + 16, static_cast<uint32_t>(payload.size()));
  WriteBE32(out.data() + 20, u5);
  WriteBE32(out.data() + 24, u6);
  WriteBE32(out.data() + 28, static_cast<uint32_t>(hdr_sz));

  WriteBE32(out.data() + 0x20, nb);
  WriteBE32(out.data() + 0x24, ne);
  WriteBE32(out.data() + 0x28, boff);
  WriteBE32(out.data() + 0x2c, eoff);
  WriteBE32(out.data() + 0x30, 12);
  WriteBE32(out.data() + 0x34, u13);

  for (uint32_t b = 0; b < nb; ++b) {
    WriteBE32(out.data() + 0x20 + boff + size_t(b) * 4, bucket_starts[b]);
  }
  for (uint32_t i = 0; i < ne; ++i) {
    uint8_t* p = out.data() + 0x20 + eoff + size_t(i) * 12;
    WriteBE32(p + 0, recs[i].id);
    WriteBE32(p + 4, recs[i].raw_sz);
    WriteBE32(p + 8, recs[i].rel_off);
  }
  if (!payload.empty()) {
    std::memcpy(out.data() + hdr_sz, payload.data(), payload.size());
  }
  return out;
}

inline bool ReadFileBytes(const std::filesystem::path& path, std::vector<uint8_t>& out) {
  std::ifstream ifs(path, std::ios::binary | std::ios::ate);
  if (!ifs.is_open()) return false;
  const auto sz = ifs.tellg();
  if (sz <= 0) return false;
  out.resize(static_cast<size_t>(sz));
  ifs.seekg(0, std::ios::beg);
  return static_cast<bool>(ifs.read(reinterpret_cast<char*>(out.data()), sz));
}

inline bool ConvertVaMeshToCd(const uint8_t* va_mesh, size_t va_len,
                              std::vector<uint8_t>& out_cd_mesh,
                              std::vector<uint32_t>& out_tex_hashes) {
  constexpr size_t kVaHdrSize = 0x174;
  constexpr size_t kCdHdrSize = 0x178;
  constexpr size_t kCdSubmeshSize = 0x68;
  if (va_len < kVaHdrSize + 32) return false;

  const uint32_t va_vb_le = ReadLE32(va_mesh + 8);
  const uint32_t num_idx = ReadBE32(va_mesh + 12);
  const uint32_t va_ib_le = ReadLE32(va_mesh + 16);
  if (va_ib_le <= va_vb_le) return false;

  const size_t vb_size = static_cast<size_t>(va_ib_le - va_vb_le);
  const size_t ib_size = static_cast<size_t>(num_idx) * 2;
  if (kVaHdrSize + vb_size + ib_size > va_len) return false;

  const size_t va_sm_off = AlignUp(kVaHdrSize + vb_size + ib_size, 4);
  uint32_t diff_h = 0, norm_h = 0, spec_h = 0;
  out_tex_hashes.clear();
  for (size_t o = va_sm_off; o + 12 <= va_len; o += 4) {
    const uint32_t slot = ReadBE32(va_mesh + o);
    const uint32_t h = ReadBE32(va_mesh + o + 4);
    const uint32_t one = ReadBE32(va_mesh + o + 8);
    if (one == 0x3f800000u && h != 0 && (slot == 1 || slot == 2 || slot == 7 || slot == 8)) {
      if (slot == 1 && diff_h == 0) diff_h = h;
      else if (slot == 7 && norm_h == 0) norm_h = h;
      else if (slot == 8 && spec_h == 0) spec_h = h;
      if (std::find(out_tex_hashes.begin(), out_tex_hashes.end(), h) == out_tex_hashes.end()) {
        out_tex_hashes.push_back(h);
      }
    }
  }

  out_cd_mesh.assign(kCdHdrSize + kCdSubmeshSize + vb_size + ib_size, 0);
  // Header: copy VA [0..8], insert u32(1), copy VA [8..0x174]
  std::memcpy(out_cd_mesh.data(), va_mesh, 8);
  WriteBE32(out_cd_mesh.data() + 8, 1u);
  std::memcpy(out_cd_mesh.data() + 12, va_mesh + 8, kVaHdrSize - 8);

  const uint32_t kBaseLe = 0x145f0040u;
  WriteLE32(out_cd_mesh.data() + 0x0c, kBaseLe + static_cast<uint32_t>(kCdHdrSize + kCdSubmeshSize));
  WriteLE32(out_cd_mesh.data() + 0x14, kBaseLe + static_cast<uint32_t>(kCdHdrSize + kCdSubmeshSize + vb_size));
  WriteLE32(out_cd_mesh.data() + 0x1c, kBaseLe + static_cast<uint32_t>(kCdHdrSize));

  // Submesh block (0x68 bytes)
  uint8_t* sm = out_cd_mesh.data() + kCdHdrSize;
  WriteBE32(sm + 0x00, 0x00000622u);
  WriteBE32(sm + 0x04, 0x00600000u);
  WriteBE16(sm + 0x08, static_cast<uint16_t>(num_idx & 0xFFFFu));
  WriteBE16(sm + 0x0a, 0x1904u);
  WriteBE32(sm + 0x0c, 0x00000000u);
  WriteBE32(sm + 0x10, 0xff00b0deu);

  WriteBE32(sm + 0x14, 1u); WriteBE32(sm + 0x18, 0u); WriteBE32(sm + 0x1c, diff_h); WriteBE32(sm + 0x20, 0xffffffffu);
  WriteBE32(sm + 0x24, 5u); WriteBE32(sm + 0x28, 0u); WriteBE32(sm + 0x2c, 0u);      WriteBE32(sm + 0x30, 0x3f800000u);
  WriteBE32(sm + 0x34, 9u); WriteBE32(sm + 0x38, 0u); WriteBE32(sm + 0x3c, norm_h); WriteBE32(sm + 0x40, 0x3f800000u);
  WriteBE32(sm + 0x44, 10u); WriteBE32(sm + 0x48, 0u); WriteBE32(sm + 0x4c, spec_h); WriteBE32(sm + 0x50, 0x3f800000u);

  // Copy VB & IB verbatim (44-byte vertex stride + 16-bit indices are 100% identical)
  std::memcpy(out_cd_mesh.data() + kCdHdrSize + kCdSubmeshSize, va_mesh + kVaHdrSize, vb_size);
  std::memcpy(out_cd_mesh.data() + kCdHdrSize + kCdSubmeshSize + vb_size, va_mesh + kVaHdrSize + vb_size, ib_size);
  return true;
}

inline std::vector<uint8_t> ConvertVaTexToCd(const uint8_t* va_tex, size_t va_len) {
  std::vector<uint8_t> out(va_tex, va_tex + va_len);
  if (out.size() >= 128) {
    // Preserve out[6..9] (width, height) and out[10..11] (log2(width), log2(height))!
    const uint16_t w = ReadBE16(out.data() + 6);
    const uint16_t h = ReadBE16(out.data() + 8);
    const size_t data_bytes = out.size() - 128u;
    const size_t dxt1_base = (static_cast<size_t>(w) * static_cast<size_t>(h)) / 2u;
    const bool is_dxt5 = (dxt1_base > 0 && data_bytes >= dxt1_base * 2u);
    if (is_dxt5) {
      WriteBE32(out.data() + 0x00, 0xA0848000u);
      out[4] = 0x01;
      out[5] = 0x22;
    } else {
      WriteBE32(out.data() + 0x00, 0x90434000u);
      out[4] = 0x01;
      out[5] = 0x1c;
    }
    // Offset +0x1c is mipmap count: VA l_bell_t stores exactly 1 base mip level!
    WriteBE32(out.data() + 0x1c, 0x00000001u);
  }
  return out;
}

} // namespace va_detail

struct VaImportResult {
  bool ok = false;
  std::string mod_folder;
  std::string message;
};

inline VaImportResult ImportVaAlienToCdMod(const std::filesystem::path& va_extracted,
                                           const std::filesystem::path& cd_extracted,
                                           const std::filesystem::path& cd_mods_root,
                                           const VaAlienDef& alien,
                                           const CdSlotDef& slot,
                                           bool import_skeleton = false,
                                           bool import_animations = false) {
  VaImportResult res;
  const auto va_d_path = va_extracted / "l_bell" / "l_bell_d.xbx";
  const auto va_t_path = va_extracted / "l_bell" / "l_bell_t.xbx";
  const auto va_l_path = va_extracted / "l_bell" / "l_bell.xbx";
  const auto cd_slot_path = cd_extracted / "global" / slot.filename;

  if (!std::filesystem::exists(va_d_path) || !std::filesystem::exists(va_t_path)) {
    res.message = "Pasta extracted/ do Vilgax Attacks incompleta (faltam l_bell/l_bell_d.xbx e l_bell_t.xbx).";
    return res;
  }
  if (!std::filesystem::exists(cd_slot_path)) {
    res.message = std::string("Slot alvo nao encontrado em Cosmic Destruction: ") + cd_slot_path.string();
    return res;
  }

  std::vector<uint8_t> va_d, va_t, cd_g;
  if (!va_detail::ReadFileBytes(va_d_path, va_d) ||
      !va_detail::ReadFileBytes(va_t_path, va_t) ||
      !va_detail::ReadFileBytes(cd_slot_path, cd_g)) {
    res.message = "Falha ao ler os arquivos .xbx de origem/destino.";
    return res;
  }

  va_detail::VapsArchive va_d_arc, va_t_arc, cd_outer;
  if (!va_detail::ParseVaps(va_d, 0, va_d_arc) ||
      !va_detail::ParseVaps(va_t, 0, va_t_arc) ||
      !va_detail::ParseVaps(cd_g, 0, cd_outer)) {
    res.message = "Falha ao decodificar cabecalho vaps v1.3.";
    return res;
  }

  // Locate VA alien mesh
  const va_detail::VapsEntry* va_mesh_entry = nullptr;
  for (const auto& e : va_d_arc.entries) {
    if (e.id == alien.va_mesh_id) { va_mesh_entry = &e; break; }
  }
  if (!va_mesh_entry) {
    res.message = std::string("Mesh do alien ") + alien.display_name + " nao encontrada em l_bell_d.xbx.";
    return res;
  }
  const size_t va_mesh_len = va_mesh_entry->raw_size & 0x00FFFFFFu;
  if (va_mesh_entry->abs_offset + va_mesh_len > va_d.size()) {
    res.message = "Offset de mesh fora dos limites em l_bell_d.xbx.";
    return res;
  }

  std::vector<uint8_t> cd_mesh_blob;
  std::vector<uint32_t> tex_hashes;
  if (!va_detail::ConvertVaMeshToCd(va_d.data() + va_mesh_entry->abs_offset,
                                    va_mesh_len, cd_mesh_blob, tex_hashes)) {
    res.message = "Falha ao converter mesh VA -> CD.";
    return res;
  }

  // Extract & convert VA textures
  std::unordered_map<uint32_t, va_detail::VapsEntry> va_t_map;
  for (const auto& e : va_t_arc.entries) va_t_map[e.id] = e;

  std::vector<va_detail::VapsBuildItem> extra_tex_items;
  for (uint32_t th : tex_hashes) {
    auto it = va_t_map.find(th);
    if (it == va_t_map.end()) continue;
    const size_t tlen = it->second.raw_size & 0x00FFFFFFu;
    if (it->second.abs_offset + tlen > va_t.size()) continue;
    auto converted = va_detail::ConvertVaTexToCd(va_t.data() + it->second.abs_offset, tlen);
    const uint32_t raw_sz = 0x04000000u | static_cast<uint32_t>(converted.size());
    extra_tex_items.push_back({th, raw_sz, std::move(converted)});
  }

  // Optional VA skeleton extraction
  std::vector<uint8_t> va_skel_blob;
  if (import_skeleton && std::filesystem::exists(va_l_path)) {
    std::vector<uint8_t> va_l;
    va_detail::VapsArchive va_l_arc;
    if (va_detail::ReadFileBytes(va_l_path, va_l) && va_detail::ParseVaps(va_l, 0, va_l_arc)) {
      for (const auto& bank : va_l_arc.entries) {
        if (bank.id == 12) {
          va_detail::VapsArchive b12;
          if (va_detail::ParseVaps(va_l, bank.abs_offset, b12)) {
            for (const auto& sk : b12.entries) {
              if (sk.id == alien.va_skel_id && sk.abs_offset + sk.raw_size <= va_l.size()) {
                va_skel_blob.assign(va_l.data() + sk.abs_offset,
                                    va_l.data() + sk.abs_offset + sk.raw_size);
                break;
              }
            }
          }
          break;
        }
      }
    }
  }

  // Optional VA animation bank extraction (Bank 9: 0x10025002 curves are byte-identical VA <-> CD!)
  std::vector<uint8_t> va_anim_bank9;
  std::vector<uint8_t> va_anim_bank13;
  if (import_animations && alien.anim_file && alien.anim_file[0] != '\0') {
    const auto va_anim_path = va_extracted / alien.anim_file;
    std::vector<uint8_t> va_a;
    va_detail::VapsArchive va_a_arc;
    if (std::filesystem::exists(va_anim_path) && va_detail::ReadFileBytes(va_anim_path, va_a) &&
        va_detail::ParseVaps(va_a, 0, va_a_arc)) {
      for (const auto& bk : va_a_arc.entries) {
        if (bk.id == 9 && bk.abs_offset + bk.raw_size <= va_a.size()) {
          va_anim_bank9.assign(va_a.data() + bk.abs_offset,
                               va_a.data() + bk.abs_offset + bk.raw_size);
        } else if (bk.id == 13 && bk.abs_offset + bk.raw_size <= va_a.size()) {
          va_anim_bank13.assign(va_a.data() + bk.abs_offset,
                                va_a.data() + bk.abs_offset + bk.raw_size);
        }
      }
    }
  }

  // Extract VA vertex count so we can safely size Bank 22 (52 bytes/vertex skinning buffer)
  const uint32_t va_num_verts = va_detail::ReadBE32(va_d.data() + va_mesh_entry->abs_offset + 4);

  // Rebuild CD g_<slot>.xbx
  std::vector<va_detail::VapsBuildItem> new_banks;
  new_banks.reserve(cd_outer.entries.size());
  bool mesh_replaced = false;

  for (const auto& bank : cd_outer.entries) {
    if (bank.abs_offset + bank.raw_size > cd_g.size()) {
      res.message = "Banco corrompido no arquivo destino do Cosmic Destruction.";
      return res;
    }
    std::vector<uint8_t> bank_bytes(cd_g.data() + bank.abs_offset,
                                    cd_g.data() + bank.abs_offset + bank.raw_size);

    if (bank.id == 0 && !extra_tex_items.empty()) {
      va_detail::VapsArchive b0;
      if (va_detail::ParseVaps(cd_g, bank.abs_offset, b0)) {
        std::vector<va_detail::VapsBuildItem> items;
        for (const auto& e : b0.entries) {
          const size_t sz = e.raw_size & 0x00FFFFFFu;
          if (e.abs_offset + sz <= cd_g.size()) {
            items.push_back({e.id, e.raw_size,
                             std::vector<uint8_t>(cd_g.data() + e.abs_offset,
                                                  cd_g.data() + e.abs_offset + sz)});
          }
        }
        for (const auto& tx : extra_tex_items) items.push_back(tx);
        bank_bytes = va_detail::BuildVaps(b0.flags, items, 0x80, b0.u5, b0.u6, b0.u13);
      }
    } else if (bank.id == 4) {
      va_detail::VapsArchive b4;
      if (va_detail::ParseVaps(cd_g, bank.abs_offset, b4)) {
        std::vector<va_detail::VapsBuildItem> items;
        for (const auto& e : b4.entries) {
          if (e.id == slot.cd_mesh_id) {
            // 0x0f is the exact CD high-byte flag for a 1-submesh (0x68-byte) mesh record
            const uint32_t raw_sz = 0x0f000000u | static_cast<uint32_t>(cd_mesh_blob.size());
            items.push_back({e.id, raw_sz, cd_mesh_blob});
            mesh_replaced = true;
          } else {
            const size_t sz = e.raw_size & 0x00FFFFFFu;
            if (e.abs_offset + sz <= cd_g.size()) {
              items.push_back({e.id, e.raw_size,
                               std::vector<uint8_t>(cd_g.data() + e.abs_offset,
                                                    cd_g.data() + e.abs_offset + sz)});
            }
          }
        }
        bank_bytes = va_detail::BuildVaps(b4.flags, items, 0x80, b4.u5, b4.u6, b4.u13);
      }
    } else if (bank.id == 9 && !va_anim_bank9.empty()) {
      bank_bytes = va_anim_bank9;
    } else if (bank.id == 13 && !va_anim_bank13.empty()) {
      bank_bytes = va_anim_bank13;
    } else if (bank.id == 22) {
      // Rebuild Bank 22 per-vertex skinning/morph buffer with exact header vertex counts (+0x48/+0x4C)
      // and exact payload size (80 + va_num_verts * 52) so high-vert VA meshes never OOB-read.
      va_detail::VapsArchive b22;
      if (va_detail::ParseVaps(cd_g, bank.abs_offset, b22)) {
        std::vector<va_detail::VapsBuildItem> items;
        const size_t exact_b22_bytes = 80u + static_cast<size_t>(va_num_verts) * 52u;
        for (const auto& e : b22.entries) {
          const size_t sz = e.raw_size & 0x00FFFFFFu;
          if (e.abs_offset + sz <= cd_g.size()) {
            std::vector<uint8_t> blob(cd_g.data() + e.abs_offset,
                                      cd_g.data() + e.abs_offset + sz);
            if (e.id == slot.cd_mesh_id && blob.size() >= 132u) {
              const size_t old_sz = blob.size();
              if (old_sz < exact_b22_bytes) {
                blob.resize(exact_b22_bytes, 0);
                // Tile last valid 52-byte skinning record to avoid zero-weight/NaN skinning
                for (size_t off = old_sz; off + 52u <= exact_b22_bytes; off += 52u) {
                  std::memcpy(blob.data() + off, blob.data() + old_sz - 52u, 52u);
                }
              } else if (old_sz > exact_b22_bytes) {
                blob.resize(exact_b22_bytes);
              }
              va_detail::WriteBE32(blob.data() + 0x48u, va_num_verts);
              va_detail::WriteBE32(blob.data() + 0x4Cu, va_num_verts);
            }
            const uint32_t raw_sz = (e.raw_size & 0xFF000000u) | static_cast<uint32_t>(blob.size());
            items.push_back({e.id, raw_sz, std::move(blob)});
          }
        }
        bank_bytes = va_detail::BuildVaps(b22.flags, items, 0x80, b22.u5, b22.u6, b22.u13);
      }
    } else if (bank.id == 12 && !va_skel_blob.empty()) {
      va_detail::VapsArchive b12;
      if (va_detail::ParseVaps(cd_g, bank.abs_offset, b12)) {
        std::vector<va_detail::VapsBuildItem> items;
        for (const auto& e : b12.entries) {
          if (e.id == slot.cd_skel_id) {
            items.push_back({e.id, static_cast<uint32_t>(va_skel_blob.size()), va_skel_blob});
          } else if (e.abs_offset + e.raw_size <= cd_g.size()) {
            items.push_back({e.id, e.raw_size,
                             std::vector<uint8_t>(cd_g.data() + e.abs_offset,
                                                  cd_g.data() + e.abs_offset + e.raw_size)});
          }
        }
        bank_bytes = va_detail::BuildVaps(b12.flags, items, 0x80, b12.u5, b12.u6, b12.u13);
      }
    }

    const uint32_t bsz = static_cast<uint32_t>(bank_bytes.size());
    new_banks.push_back({bank.id, bsz, std::move(bank_bytes)});
  }

  if (!mesh_replaced) {
    res.message = "Mesh ID alvo nao encontrado no Bank 4 do slot escolhido.";
    return res;
  }

  const auto rebuilt = va_detail::BuildVaps(cd_outer.flags, new_banks, 0x100,
                                            cd_outer.u5, cd_outer.u6, cd_outer.u13);

  const std::string mod_dir_name = std::string("va_") + alien.id;
  const auto mod_dir = cd_mods_root / mod_dir_name;
  std::error_code ec;
  std::filesystem::create_directories(mod_dir / "global", ec);
  if (ec) {
    res.message = "Falha ao criar pasta de mod: " + mod_dir.string();
    return res;
  }

  const auto out_xbx = mod_dir / "global" / slot.filename;
  {
    std::ofstream ofs(out_xbx, std::ios::binary | std::ios::trunc);
    if (!ofs.is_open()) {
      res.message = "Falha ao gravar arquivo convertido: " + out_xbx.string();
      return res;
    }
    ofs.write(reinterpret_cast<const char*>(rebuilt.data()),
              static_cast<std::streamsize>(rebuilt.size()));
  }

  // Write mod.json
  {
    std::ofstream mfs(mod_dir / "mod.json", std::ios::trunc);
    mfs << "{\n"
        << "  \"name\": \"[VA Import] " << alien.display_name << " (" << slot.display_name << ")\",\n"
        << "  \"author\": \"Local Cross-Game Importer (vaps v1.3)\",\n"
        << "  \"version\": \"1.0.0\",\n"
        << "  \"description\": \"Alien importado localmente do Vilgax Attacks para o slot " << slot.filename << " ("
        << extra_tex_items.size() << " texturas DXT + mesh 3D convertida).\"\n"
        << "}\n";
  }

  res.ok = true;
  res.mod_folder = mod_dir_name;
  std::ostringstream oss;
  oss << alien.display_name << " importado para mods/" << mod_dir_name << "/global/"
      << slot.filename << " (" << (rebuilt.size() / 1024) << " KB, "
      << extra_tex_items.size() << " texturas). Ative o mod na lista acima!";
  res.message = oss.str();
  return res;
}

} // namespace cosmic
