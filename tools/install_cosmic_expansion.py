#!/usr/bin/env python3
"""Non-destructive installer for the Cosmic Destruction Expansion Pack (bundled-assets/).

Reads your untouched Xbox 360 `extracted/` folder (read-only) + a user-supplied
`bundled-assets/` folder (validated via MANIFEST.json), and builds a complete,
self-contained mod inside `mods/cosmic_expansion/` without modifying a single byte of `extracted/`.

Installed expansion content (when present in bundled-assets/):
  - Four Arms (Form 19) + attack table & registration scripts
  - Alien Force Aliens: Chromastone (20), Jetray (21), Goop (22), Cannonbolt (23)
  - Ultimate Cannonbolt (Form 24, activated via L3/F from Cannonbolt)
  - Complete VM script patches (gld_xbx.ds, circdisp.ds, upgrade_init_5b258dcd.bin, extra_forms.ds)
    so ALL 16 aliens appear in R3 Form Selection, Upgrades, and LT+RT Master Control wheel!
  - Streamed animation banks merged per level (mods/cosmic_expansion/l_*/a_*_s.xbx) so every
    extra alien animates smoothly in every mission!
  - Binary animation deltas (.cdelta: Ben transformation, chest taps, Ultimate interacts)
  - Selection wheel & HUD icons (global.xbx & gtex_s.xbx)
  - Data records merged into mods/cosmic_expansion/global/scripts/{char,player,xbx,sndbnk}.ddf

Usage:
  python tools/install_cosmic_expansion.py --extracted ./extracted --bundle ./bundled-assets --mods ./mods
"""
from __future__ import annotations

import argparse
import hashlib
import json
import shutil
import struct
import sys
import zlib
from pathlib import Path

DS_MAGIC = 0x1BADBABE
CDELTA_MAGIC = b"CDLT1"


def crc32_lower(name: str) -> int:
    return zlib.crc32(name.lower().encode("ascii")) & 0xFFFFFFFF


def float_word(value: float) -> int:
    return struct.unpack(">I", struct.pack(">f", float(value)))[0]


def verify_manifest(bundle: Path) -> list[dict]:
    mf = bundle / "MANIFEST.json"
    if not mf.is_file():
        raise SystemExit(f"MANIFEST.json nao encontrado em: {bundle}")
    data = json.loads(mf.read_text(encoding="utf-8"))
    files = data.get("files", [])
    bad = []
    for entry in files:
        p = bundle / entry["path"]
        is_text = p.suffix.lower() in (".txt", ".json", ".md", ".csv", ".tsv")
        if not p.is_file() or (not is_text and p.stat().st_size != entry["size"]):
            bad.append(entry["path"])
    if bad:
        raise SystemExit(f"Arquivos ausentes ou incompletos em bundled-assets: {', '.join(bad[:6])}")
    return files


def apply_cdelta(source: bytes, patch: bytes) -> bytes:
    if patch[:5] != CDELTA_MAGIC:
        raise ValueError("Invalid cdelta magic")
    want_src, want_dst = patch[5:37], patch[37:69]
    if hashlib.sha256(source).digest() != want_src:
        raise ValueError("Source SHA-256 mismatch (not original untouched ISO file)")
    ops = zlib.decompress(patch[69:])
    out = bytearray()
    at = 0
    while at < len(ops):
        op = ops[at]
        if op == 0:
            start, length = struct.unpack_from("<II", ops, at + 1)
            out += source[start : start + length]
            at += 9
        else:
            (length,) = struct.unpack_from("<I", ops, at + 1)
            out += ops[at + 5 : at + 5 + length]
            at += 5 + length
    if hashlib.sha256(out).digest() != want_dst:
        raise ValueError("Patched output SHA-256 mismatch")
    return bytes(out)


# ==================== .ds VM BYTECODE HELPERS & RELOCATOR ====================


def parse_ds_records(blob: bytes) -> list[list]:
    if len(blob) < 8 or struct.unpack_from(">I", blob, 0)[0] != DS_MAGIC:
        raise ValueError("Invalid .ds / forms.bin header")
    (count,) = struct.unpack_from(">I", blob, 4)
    pos = 8
    recs: list[list] = []
    for _ in range(count):
        rid, argc, wcnt = struct.unpack_from(">III", blob, pos)
        pos += 12
        code = blob[pos : pos + wcnt * 4]
        pos += wcnt * 4
        recs.append([rid, argc, bytearray(code)])
    if pos != len(blob):
        raise ValueError("Trailing bytes in .ds file")
    return recs


def build_ds(recs: list[list]) -> bytes:
    out = bytearray(struct.pack(">II", DS_MAGIC, len(recs)))
    for rid, argc, code in recs:
        out += struct.pack(">III", rid, argc, len(code) // 4)
        out += code
    return bytes(out)


def ds_read(b: bytes | bytearray, p: int) -> int:
    return struct.unpack_from(">I", b, p)[0]


def ds_bytes(words: list[int]) -> bytearray:
    out = bytearray()
    for w in words:
        out += struct.pack(">I", w & 0xFFFFFFFF)
    return out


def ds_tokens(b: bytes | bytearray) -> list[int]:
    positions: list[int] = []
    p = 0
    while p < len(b):
        positions.append(p // 4)
        kind = ds_read(b, p) & 0xFF
        if kind in (3, 5, 7, 8, 0x17, 0x19, 0x20):
            size = 8
        elif kind == 4:
            end = b.find(b"\x00", p + 4)
            if end < 0:
                raise ValueError("Unterminated script string literal")
            size = ((end + 1 - p + 3) // 4) * 4
        elif 1 <= kind <= 0x22:
            size = 4
        else:
            raise ValueError(f"Unexpected script opcode 0x{kind:02x} at word {p // 4}")
        p += size
        if p > len(b):
            raise ValueError("Truncated script token")
    return positions


class Injection:
    def __init__(self) -> None:
        self.words: list[int] = []
        self.fixups: list[tuple[int, int, int, bool]] = []  # (pos, target, shift, local)

    def add(self, *ws: int) -> None:
        for w in ws:
            self.words.append(w & 0xFFFFFFFF)

    def branch(self, reg: int, target: int, local: bool = False) -> int:
        idx = len(self.fixups)
        self.fixups.append((len(self.words), target, 16, local))
        self.words.append(((reg & 0xFF) << 8) | 0x1F)
        return idx

    def jump(self, target: int, local: bool = False) -> int:
        idx = len(self.fixups)
        self.fixups.append((len(self.words), target, 8, local))
        self.words.append(0x1D)
        return idx


def ds_hook(*names: str) -> Injection:
    inj = Injection()
    for name in names:
        inj.add(0x00001B07, crc32_lower(name), 0x00281B20, 3)
    return inj


def ds_relocate(code: bytes | bytearray, insertions: dict[int, Injection]) -> bytearray:
    positions = ds_tokens(code)
    boundaries = set(positions)
    boundaries.add(len(code) // 4)
    for k in insertions:
        if k not in boundaries:
            raise ValueError(f"Hook at word {k} is not a token boundary")

    def map_pos(p: int) -> int:
        q = p
        for ik, iv in insertions.items():
            if ik < p:
                q += len(iv.words)
        return q

    out: list[int] = []
    for i, p in enumerate(positions):
        nxt = positions[i + 1] if i + 1 < len(positions) else len(code) // 4
        if p in insertions:
            added = insertions[p]
            ws = list(added.words)
            start = len(out)
            for fpos, ftgt, fshift, flocal in added.fixups:
                dest = (start + ftgt) if flocal else map_pos(ftgt)
                ws[fpos] |= (dest << fshift) & 0xFFFFFFFF
            out.extend(ws)
        val = ds_read(code, p * 4)
        kind = val & 0xFF
        if kind in (0x1D, 0x1E, 0x1F):
            shift = 8 if kind == 0x1D else 16
            tgt = val >> shift
            if tgt not in boundaries:
                raise ValueError(f"Invalid original branch target {tgt} at {p}")
            val = (val & ((1 << shift) - 1)) | ((map_pos(tgt) << shift) & 0xFFFFFFFF)
        out.append(val)
        for k in range(p + 1, nxt):
            out.append(ds_read(code, k * 4))

    res = ds_bytes(out)
    # Strict verification of every relocated branch target
    t_set = set(ds_tokens(res))
    t_set.add(len(res) // 4)
    for p in ds_tokens(res):
        v = ds_read(res, p * 4)
        k = v & 0xFF
        if k in (0x1D, 0x1E, 0x1F):
            shift = 8 if k == 0x1D else 16
            if (v >> shift) not in t_set:
                raise ValueError(f"Invalid relocated branch at word {p} -> {v >> shift}")
    return res


def ds_replace_word(code: bytearray, word_idx: int, expected: int, new_val: int) -> None:
    got = ds_read(code, word_idx * 4)
    if got != (expected & 0xFFFFFFFF):
        raise ValueError(
            f"Unexpected script word at {word_idx}: got 0x{got:08x}, expected 0x{expected:08x}"
        )
    struct.pack_into(">I", code, word_idx * 4, new_val & 0xFFFFFFFF)


def make_empty_slot_guard(next_iter: int) -> Injection:
    inj = Injection()
    inj.add(0x00002D07, crc32_lower("gFormHotKey"), 0x1F1D2D18, 0x00201F17, crc32_lower("formID"))
    inj.branch(32, 7, True)
    j_idx = inj.jump(15, True)
    inj.add(0x00281806, 0x00291D06, 0x00001B07, crc32_lower("CosmicEmptyAlienIcon"), 0x02281B20, 31)
    inj.jump(next_iter)
    pos, _, sh, loc = inj.fixups[j_idx]
    inj.fixups[j_idx] = (pos, len(inj.words), sh, loc)
    return inj


def if_four_arms(inj: Injection, form_reg: int, *body: int) -> None:
    inj.add(0x00002A03, 0x41980000, (43 << 24) | (42 << 16) | (form_reg << 8) | 0x10)
    inj.branch(43, len(inj.words) + 1 + len(body), True)
    inj.add(*body)


def read_four_arms_unlock(res_reg: int) -> tuple[int, ...]:
    return (
        0x00002A07,
        0x5976F1DA,
        0x002B2A17,
        0x010B1E17,
        0x00002A03,
        0x41980000,
        (res_reg << 24) | (42 << 16) | (43 << 8) | 0x18,
    )


def roster_unlock_check(idx_reg: int, res_reg: int) -> Injection:
    chk = Injection()
    chk.add(
        0x00002907,
        crc32_lower("CosmicRosterUnlocked"),
        (42 << 16) | (idx_reg << 8) | 6,
        0x012A2920,
        res_reg,
    )
    return chk


def roster_unlock_of_listed(pos_reg: int, res_reg: int) -> Injection:
    chk = Injection()
    chk.add(
        0x00002B07,
        0x4C9C726B,
        (0x2A << 24) | (pos_reg << 16) | (0x2B << 8) | 0x18,
        0x00002907,
        crc32_lower("CosmicRosterUnlocked"),
        0x012A2920,
        res_reg,
    )
    return chk


def upgrade_wheel_ordinal(reg: int) -> Injection:
    inj = Injection()
    if_four_arms(inj, reg, (reg << 8) | 3, 0x41400000)
    return inj


def build_gld_xbx_ds(
    four_arms_reg_bytes: bytes,
    imported_forms: list[tuple[str, int, Path]],
) -> bytes:
    rows = parse_ds_records(four_arms_reg_bytes)
    if imported_forms:
        for row in rows:
            rid, _, code = row
            if rid == 0xE1003DC4:
                toks = ds_tokens(code)
                tail = toks[-3]
                if ds_read(code, tail * 4) != 0x00000107 or ds_read(code, (tail + 1) * 4) != 0x6E819790:
                    raise ValueError("Unexpected form ID table (0xE1003DC4)")
                entries = Injection()
                for name, fid, _ in imported_forms:
                    entries.add(0x00000107, 0x6E819790, 0x00000203, float_word(fid), 0x00020119, crc32_lower(name))
                row[2] = ds_relocate(code, {tail: entries})
            elif rid == 0x0FA12932:
                toks = ds_tokens(code)
                end = toks[-1]
                if ds_read(code, end * 4) != 0x21:
                    raise ValueError("Unexpected upgrade cost setup (0x0FA12932)")
                row[2] = ds_relocate(code, {end: ds_hook(*[f"Cosmic_{n}_costs" for n, _, _ in imported_forms])})
            elif rid == 0x4B5B4447:
                toks = ds_tokens(code)
                end = toks[-1]
                if ds_read(code, end * 4) != 0x21:
                    raise ValueError("Unexpected form registration (0x4B5B4447)")
                names: list[str] = []
                for n, _, _ in imported_forms:
                    names.append(f"Cosmic_{n}_register")
                    names.append(f"Cosmic_{n}_upgrades")
                row[2] = ds_relocate(code, {end: ds_hook(*names)})
        for _, _, fpath in imported_forms:
            rows.extend(parse_ds_records(fpath.read_bytes()))

    # Unlock all 4 transform input slots cleanly in 0x66960347
    patched_input = 0
    for row in rows:
        if row[0] == 0x66960347:
            code = row[2]
            if len(code) != 230 * 4:
                raise ValueError("Unexpected form input handler (0x66960347)")
            hooks = {}
            for p in (55, 98, 141, 184):
                inj = Injection()
                inj.branch(4, 207)
                hooks[p] = inj
            row[2] = ds_relocate(code, hooks)
            patched_input += 1
    if patched_input != 1:
        raise ValueError("Original form input handler 0x66960347 missing in gld_xbx.ds")
    return build_ds(rows)


def build_circdisp_ds(
    orig_circdisp: bytes,
    wheel_imports: list[tuple[str, int, Path]],
) -> bytes:
    rows = parse_ds_records(orig_circdisp)
    total_forms = float_word(12 + len(wheel_imports))

    for row in rows:
        rid, _, code = row
        if rid == 0xF5FBFFB9:
            ds_replace_word(code, 36, 0x00111017, 0x00001103)
            ds_replace_word(code, 37, 0x39A39C8C, total_forms)
            ds_replace_word(code, 105, 0x00111017, 0x00001103)
            ds_replace_word(code, 106, 0x39A39C8C, total_forms)
            id_inj = Injection()
            id_inj.add(0x00290506)
            ordinal_pairs = [(12, 19)] + [(13 + k, fid) for k, (_, fid, _) in enumerate(wheel_imports)]
            for ord_i, form_id in ordinal_pairs:
                id_inj.add(0x00002A03, float_word(ord_i), 0x2B2A0510)
                id_inj.branch(43, len(id_inj.words) + 3, True)
                id_inj.add(0x00002903, float_word(form_id))
            ds_replace_word(code, 48, 0x11100511, 0x11102911)
            ds_replace_word(code, 54, 0x13120511, 0x13122911)
            ds_replace_word(code, 61, 0x16150511, 0x16152911)
            ds_replace_word(code, 68, 0x19180511, 0x19182911)
            ds_replace_word(code, 70, 0x1B000510, 0x1B002910)
            ds_replace_word(code, 73, 0x10000510, 0x10002910)
            ds_replace_word(code, 79, 0x05041D1A, 0x29041D1A)
            row[2] = ds_relocate(code, {43: id_inj, 253: roster_unlock_of_listed(12, 19)})
        elif rid == 0xAACC3ADE:
            ds_replace_word(code, 67, 0x00080717, 0x00000803)
            ds_replace_word(code, 68, 0x39A39C8C, 0x41400000)
            ds_replace_word(code, 82, 0x00080717, 0x00000803)
            ds_replace_word(code, 83, 0x39A39C8C, 0x41400000)
            form_inj = Injection()
            form_inj.add(0x00002A03, 0x41400000, 0x2B2A0410)
            form_inj.branch(43, 8, True)
            form_inj.add(0x00000403, 0x41980000, 0x00040319, 0x0B8E8B12)
            unlocked = Injection()
            if_four_arms(unlocked, 4, *read_four_arms_unlock(10))
            unlocked.words.extend(roster_unlock_check(4, 41).words)
            bought = len(unlocked.words)
            unlocked.branch(41, bought + 2, True)
            unlocked.jump(bought + 3, True)
            unlocked.add(0x00000A02)
            ordinal = Injection()
            ordinal.add(0x00290406)
            if_four_arms(ordinal, 4, 0x00000403, 0x41400000)
            ds_replace_word(code, 353, 0x07150410, 0x07152910)
            row[2] = ds_relocate(code, {224: form_inj, 234: unlocked, 347: ordinal})
        elif rid == 0xD8F41CC2:
            row[2] = ds_relocate(code, {74: upgrade_wheel_ordinal(14), 159: upgrade_wheel_ordinal(14)})
        elif rid == 0xE5E99C9C:
            form_inj = Injection()
            form_inj.add(0x00002A03, 0x41400000, 0x2B2A0910)
            form_inj.branch(43, 6, True)
            form_inj.add(0x00000903, 0x41980000)
            cmp_inj = Injection()
            cmp_inj.add(0x00290606, 0x00002A03, 0x41400000, 0x2B2A0610)
            cmp_inj.branch(43, 7, True)
            cmp_inj.add(0x00002903, 0x41980000)
            ds_replace_word(code, 67, 0x09100611, 0x09102911)
            row[2] = ds_relocate(
                code,
                {43: form_inj, 67: cmp_inj, 116: upgrade_wheel_ordinal(16), 194: upgrade_wheel_ordinal(16)},
            )
        elif rid == 0x53573A0E:
            unlocked = Injection()
            unlocked.add(0x00002907, 0xE10C58E3, 0x00002A03, 0x41980000, 0x2B2A2910)
            unlocked.branch(43, 14, True)
            unlocked.add(*read_four_arms_unlock(41))
            unlocked.branch(41, 67)
            row[2] = ds_relocate(code, {68: unlocked})
        elif rid == 0x446B6216:
            form_inj = Injection()
            if_four_arms(form_inj, 11, 0x00010802)
            row[2] = ds_relocate(code, {335: form_inj})
        elif rid == 0x80DEF930:
            ds_replace_word(code, 4, 0x000A0917, 0x00000A03)
            ds_replace_word(code, 5, 0x39A39C8C, total_forms)
            allowed = roster_unlock_check(10, 13)
            allowed.branch(13, 162)
            row[2] = ds_relocate(code, {104: allowed})

    # Always allow selecting all 16 forms immediately in R3 roster
    rows.append([crc32_lower("CosmicRosterUnlocked"), 1, ds_bytes([0x00010802, 0x00000822, 0x21])])

    blank = bytearray()
    patched_hud = 0
    for row in rows:
        if row[0] == 0x8F436AD3:
            code = row[2]
            if len(code) != 769 * 4:
                raise ValueError("Unexpected form HUD (0x8F436AD3)")
            blank += ds_bytes([0x00180006, 0x001D0106])
            blank += code[227 * 4 : 340 * 4]
            blank += ds_bytes([0x00301806, 0x00003103, 0, 0x00002D07, 0x41871BC9, 0x02302D20, 31, 0x21])
            row[2] = ds_relocate(code, {50: make_empty_slot_guard(340), 636: make_empty_slot_guard(758)})
            patched_hud += 1
    if patched_hud != 1:
        raise ValueError("Original form HUD 0x8F436AD3 missing in circdisp.ds")
    rows.append([crc32_lower("CosmicEmptyAlienIcon"), 2, blank])
    return build_ds(rows)


def build_upgrade_init_bin(
    four_arms_upg_bytes: bytes,
    imported_forms: list[tuple[str, int, Path]],
) -> bytes:
    code = bytearray(four_arms_upg_bytes)
    if imported_forms:
        toks = ds_tokens(code)
        end = toks[-1]
        if ds_read(code, end * 4) != 0x21:
            raise ValueError("Unexpected upgrade table initializer tail")
        code = ds_relocate(code, {end: ds_hook(*[f"Cosmic_{n}_upgrades" for n, _, _ in imported_forms])})
    return bytes(code)


# ==================== .DDF / SNDBNK / VAPS HELPERS ====================


def parse_ddf_records(blob: bytes, start: int) -> list[bytes]:
    rows = []
    pos = start
    while pos < len(blob):
        if pos + 24 > len(blob):
            raise ValueError("Truncated .ddf record")
        (sz,) = struct.unpack_from(">I", blob, pos + 20)
        if pos + 24 + sz > len(blob):
            raise ValueError("Out-of-bounds .ddf record")
        rows.append(blob[pos : pos + 24 + sz])
        pos += 24 + sz
    return rows


def merge_ddf(orig_path: Path, extra_bins: list[Path], out_path: Path) -> int:
    orig = orig_path.read_bytes()
    if len(orig) < 4 or struct.unpack_from(">I", orig, 0)[0] != DS_MAGIC:
        raise ValueError(f"Unexpected .ddf magic in {orig_path.name}")
    added_rows: list[bytes] = []
    added_keys: set[int] = set()
    for bp in extra_bins:
        if not bp.is_file():
            continue
        raw = bp.read_bytes()
        if not raw:
            continue
        for row in parse_ddf_records(raw, 0):
            key = struct.unpack_from(">I", row, 0)[0]
            added_rows.append(row)
            added_keys.add(key)
    out = bytearray(orig[:4])
    for row in parse_ddf_records(orig, 4):
        key = struct.unpack_from(">I", row, 0)[0]
        if key not in added_keys:
            out += row
    for row in added_rows:
        out += row
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_bytes(bytes(out))
    return len(added_rows)


def merge_sndbnk(orig_path: Path, sounds_files: list[Path], out_path: Path) -> int:
    text = orig_path.read_text(encoding="utf-8", errors="replace")
    bank_anchor = '\t<sfxbank file="fourarm" '
    group_anchor = '  <sfxeventgroups name="fourarm">'
    bi = text.find(bank_anchor)
    gi = text.find(group_anchor)
    if bi < 0 or gi < 0:
        return 0
    b_end = text.index("\n", bi) + 1
    g_end = text.index("\n", text.index("</sfxeventgroups>", gi)) + 1
    bank_line = text[bi:b_end]
    group_block = text[gi:g_end]

    projects: list[str] = []
    seen: set[str] = set()
    for sf in sounds_files:
        if not sf.is_file():
            continue
        for line in sf.read_text(encoding="utf-8", errors="ignore").splitlines():
            idx = line.find('prjid="')
            if idx >= 0:
                end = line.find('"', idx + 7)
                if end > idx + 7:
                    prj = line[idx + 7 : end]
                    if prj and prj not in seen and f'"{prj}"' not in text:
                        seen.add(prj)
                        projects.append(prj)

    if not projects:
        return 0
    banks_add = "".join(bank_line.replace('"fourarm"', f'"{p}"') for p in projects)
    groups_add = "".join(group_block.replace('"fourarm"', f'"{p}"') for p in projects)
    updated = text[:b_end] + banks_add + text[b_end:g_end] + groups_add + text[g_end:]
    out_path.parent.mkdir(parents=True, exist_ok=True)
    out_path.write_text(updated, encoding="utf-8")
    return len(projects)


def align_up(v: int, a: int) -> int:
    return (v + a - 1) & ~(a - 1)


def parse_vaps(data: bytes, base: int = 0) -> dict:
    assert data[base : base + 4] == b"vaps"
    ver, _, flags, _, u5, u6, hdr_sz = struct.unpack_from(">7I", data, base + 4)
    nb, ne, _, eoff, stride, u13 = struct.unpack_from(">6I", data, base + 32)
    entries = []
    for i in range(ne):
        off = base + 0x20 + eoff + i * stride
        eid, raw_sz, rel_off = struct.unpack_from(">III", data, off)
        sz = raw_sz & 0x00FFFFFF
        abs_off = base + hdr_sz + rel_off
        entries.append((eid, raw_sz, data[abs_off : abs_off + sz]))
    return dict(flags=flags, u5=u5, u6=u6, u13=u13, entries=entries)


def build_vaps(
    flags: int,
    items: list[tuple[int, int, bytes]],
    payload_align: int = 0x100,
    u5: int = 0,
    u6: int = 0,
    u13: int = 0x01000000,
) -> bytes:
    ne = len(items)
    nb = max(4, align_up(ne + 1, 4))
    buckets: list[list[int]] = [[] for _ in range(nb)]
    for i, (eid, _, _) in enumerate(items):
        buckets[eid % nb].append(i)
    ordered = []
    starts = [0] * nb
    for b in range(nb):
        starts[b] = len(ordered)
        ordered.extend(buckets[b])

    boff = 0x20
    eoff = align_up(boff + nb * 4, 0x10)
    hdr_align = max(0x80, min(payload_align, 0x100))
    hdr_sz = align_up(0x20 + eoff + ne * 12, hdr_align)

    disk_order = sorted(range(ne), key=lambda idx: items[idx][0])
    payload = bytearray()
    rel_offs = [0] * ne
    for idx in disk_order:
        rel_offs[idx] = len(payload)
        payload += items[idx][2]
        pad = align_up(len(payload), payload_align) - len(payload)
        if pad:
            payload += b"\x00" * pad

    out = bytearray(hdr_sz + len(payload))
    struct.pack_into(">8I", out, 0, 0x76617073, 0x00010003, ne, flags, len(payload), u5, u6, hdr_sz)
    struct.pack_into(">6I", out, 0x20, nb, ne, boff, eoff, 12, u13)
    for b in range(nb):
        struct.pack_into(">I", out, 0x20 + boff + b * 4, starts[b])
    for i, idx in enumerate(ordered):
        eid, raw_sz, _ = items[idx]
        struct.pack_into(">III", out, 0x20 + eoff + i * 12, eid, raw_sz, rel_offs[idx])
    out[hdr_sz:] = payload
    return bytes(out)


def inject_vaps_bank0_textures(xbx_bytes: bytes, extra_textures: dict[int, bytes]) -> bytes:
    if not extra_textures:
        return xbx_bytes
    outer = parse_vaps(xbx_bytes)
    is_outer = any(eid == 0 and blob[:4] == b"vaps" for eid, _, blob in outer["entries"])
    if is_outer:
        new_banks = []
        for eid, rsz, blob in outer["entries"]:
            if eid == 0 and blob[:4] == b"vaps":
                sub = parse_vaps(blob)
                by_id = {k: (k, srsz, b) for k, srsz, b in sub["entries"]}
                for k, tdata in extra_textures.items():
                    by_id[k] = (k, 0x04000000 | len(tdata), tdata)
                blob = build_vaps(sub["flags"], list(by_id.values()), 0x80, sub["u5"], sub["u6"], sub["u13"])
                rsz = len(blob)
            new_banks.append((eid, rsz, blob))
        return build_vaps(outer["flags"], new_banks, 0x100, outer["u5"], outer["u6"], outer["u13"])
    by_id = {k: (k, srsz, b) for k, srsz, b in outer["entries"]}
    for k, tdata in extra_textures.items():
        by_id[k] = (k, 0x04000000 | len(tdata), tdata)
    return build_vaps(outer["flags"], list(by_id.values()), 0x80, outer["u5"], outer["u6"], outer["u13"])


# ==================== STREAMED ANIMATION BANK MERGER ====================


def anim_time_range(clip: bytes, channels: list[bytes], header: bytearray) -> None:
    first, last = 10000000.0, -10000000.0
    (bones,) = struct.unpack_from(">i", clip, 72)
    if bones < 0 or 216 + bones * 12 > len(clip):
        return
    for at in range(216, 216 + bones * 12, 4):
        (idx,) = struct.unpack_from(">I", clip, at)
        if idx == 0xFFFFFFFF or idx >= len(channels):
            continue
        ch = channels[idx]
        if len(ch) < 8:
            continue
        keys = (ch[4] << 8) | ch[5]
        stride = ch[1] * 4
        if keys == 0 or stride == 0:
            continue
        a = 15 if ch[0] == 16 else 8
        b = a + (keys - 1) * stride
        if b > len(ch) - (1 if ch[0] == 16 else 4):
            continue
        lo = ch[a] * 160.0 if ch[0] == 16 else struct.unpack_from(">f", ch, a)[0]
        hi = ch[b] * 160.0 if ch[0] == 16 else struct.unpack_from(">f", ch, b)[0]
        if lo == lo and hi == hi and abs(lo) < 1e9 and abs(hi) < 1e9:
            first = min(first, lo)
            last = max(last, hi)
    struct.pack_into(">ff", header, 64, first, last)


def convert_resident_clip(clip: bytes, channels: list[bytes]) -> bytes:
    (bones,) = struct.unpack_from(">i", clip, 76)
    if len(clip) != 216 + bones * 12:
        raise ValueError(f"Unsupported resident clip layout: len={len(clip)} bones={bones}")
    header = bytearray(clip)
    anim_time_range(clip, channels, header)
    out = bytearray(header)
    offsets: dict[int, int] = {}
    pos = 80
    while pos < len(clip):
        (idx,) = struct.unpack_from(">I", clip, pos)
        if idx != 0xFFFFFFFF and idx < len(channels):
            off = offsets.get(idx)
            if off is None:
                while len(out) & 3:
                    out.append(0)
                off = len(out)
                offsets[idx] = off
                out += channels[idx]
            struct.pack_into(">I", out, pos, off)
        pos = 216 if pos == 80 else pos + 4
    return bytes(out)


def extract_clips_from_bank_archive(archive_bytes: bytes) -> list[tuple[int, bytes]]:
    outer = parse_vaps(archive_bytes)
    clips_blob = None
    chan_blob = None
    for eid, _, blob in outer["entries"]:
        if eid == 13:
            clips_blob = blob
        elif eid == 9:
            chan_blob = blob
    if not clips_blob or not chan_blob:
        return []
    channels = [b for _, _, b in parse_vaps(chan_blob)["entries"]]
    clips_out: list[tuple[int, bytes]] = []
    for cid, _, cdata in parse_vaps(clips_blob)["entries"]:
        clips_out.append((cid, convert_resident_clip(cdata, channels)))
    return clips_out


def merge_streamed_anim_bank(orig_bytes: bytes, clip_pool: dict[int, bytes]) -> bytes:
    if struct.unpack_from(">I", orig_bytes, 20)[0] != 13:
        return orig_bytes
    outer = parse_vaps(orig_bytes)
    rows: dict[int, bytes] = {}
    for eid, _, blob in outer["entries"]:
        if eid not in rows:
            rows[eid] = blob
    added = 0
    for cid, cdata in clip_pool.items():
        if cid not in rows:
            rows[cid] = cdata
            added += 1
    if added == 0:
        return orig_bytes
    align_log2 = (orig_bytes[12] << 8) | orig_bytes[13]
    alignment = 1 << align_log2
    if alignment < 16 or alignment > 65536:
        alignment = 0x100
    items = [(cid, len(cdata), cdata) for cid, cdata in rows.items()]
    return build_vaps(
        outer["flags"],
        items,
        payload_align=alignment,
        u5=outer["u5"],
        u6=outer["u6"],
        u13=outer["u13"],
    )


def main() -> int:
    parser = argparse.ArgumentParser(description="Non-destructive Cosmic Destruction Expansion installer")
    parser.add_argument("--extracted", type=Path, required=True, help="Path to untouched extracted/ folder")
    parser.add_argument("--bundle", type=Path, required=True, help="Path to bundled-assets/ folder")
    parser.add_argument("--mods", type=Path, required=True, help="Path to mods/ folder")
    args = parser.parse_args()

    extracted = args.extracted.resolve()
    bundle = args.bundle.resolve()
    mod_dir = (args.mods / "cosmic_expansion").resolve()

    if not (extracted / "default.xex").is_file():
        raise SystemExit(f"default.xex nao encontrado em {extracted}")
    verify_manifest(bundle)

    mod_dir.mkdir(parents=True, exist_ok=True)
    mod_global = mod_dir / "global"
    mod_scripts = mod_global / "scripts"
    mod_sounds = mod_global / "sounds"
    mod_global.mkdir(parents=True, exist_ok=True)
    mod_scripts.mkdir(parents=True, exist_ok=True)
    mod_sounds.mkdir(parents=True, exist_ok=True)

    summary = []

    # 1. Copy Four Arms & Alien Force + Ultimate Cannonbolt packages
    char_bins: list[Path] = []
    player_bins: list[Path] = []
    xbx_bins: list[Path] = []
    sounds_txts: list[Path] = []
    imported_forms: list[tuple[str, int, Path]] = []
    expansion_xbx_paths: list[Path] = []

    fa_dir = bundle / "four-arms"
    if (fa_dir / "g_fa.xbx").is_file():
        shutil.copy2(fa_dir / "g_fa.xbx", mod_global / "g_fa.xbx")
        expansion_xbx_paths.append(fa_dir / "g_fa.xbx")
        if (fa_dir / "atk_fa.ddf").is_file():
            shutil.copy2(fa_dir / "atk_fa.ddf", mod_scripts / "atk_fa.ddf")
        summary.append("Four Arms (g_fa.xbx)")

    vilgax_root = bundle / "vilgax"
    if vilgax_root.is_dir():
        for alien_dir in sorted(vilgax_root.iterdir()):
            if not alien_dir.is_dir():
                continue
            for xbx in alien_dir.glob("g_*.xbx"):
                shutil.copy2(xbx, mod_global / xbx.name)
                expansion_xbx_paths.append(xbx)
            for ddf in alien_dir.glob("atk_*.ddf"):
                shutil.copy2(ddf, mod_scripts / ddf.name)
            callout = alien_dir / "callout.fsb"
            if callout.is_file():
                shutil.copy2(callout, mod_sounds / f"{alien_dir.name}_callout.fsb")
            char_bins.append(alien_dir / "character-records.bin")
            player_bins.append(alien_dir / "player-records.bin")
            xbx_bins.append(alien_dir / "xbx-records.bin")
            sounds_txts.append(alien_dir / "sounds.txt")
            fids_path = alien_dir / "form-ids.txt"
            forms_path = alien_dir / "forms.bin"
            if fids_path.is_file() and forms_path.is_file():
                parts = fids_path.read_text(encoding="utf-8").strip().split()
                if len(parts) == 2 and parts[1].isdigit():
                    imported_forms.append((parts[0], int(parts[1]), forms_path))
            summary.append(alien_dir.name)

    imported_forms.sort(key=lambda item: item[1])
    wheel_imports = [item for item in imported_forms if item[1] < 24]

    # 2. Merge .ddf records & sndbnk.ddf into mods/cosmic_expansion/global/scripts/
    ex_scripts = extracted / "global" / "scripts"
    n_char = merge_ddf(ex_scripts / "char.ddf", char_bins, mod_scripts / "char.ddf")
    n_plyr = merge_ddf(ex_scripts / "player.ddf", player_bins, mod_scripts / "player.ddf")
    n_xbx = merge_ddf(ex_scripts / "xbx.ddf", xbx_bins, mod_scripts / "xbx.ddf")
    n_snd = merge_sndbnk(ex_scripts / "sndbnk.ddf", sounds_txts, mod_scripts / "sndbnk.ddf")
    summary.append(f"DDFs(char+{n_char}, player+{n_plyr}, xbx+{n_xbx}, sndbnk+{n_snd})")

    # 2b. Build complete VM scripts: gld_xbx.ds, circdisp.ds, upgrade_init_5b258dcd.bin & extra_forms.ds
    fa_reg_path = fa_dir / "four-arms-registration.bin"
    fa_upg_path = fa_dir / "four-arms-upgrade-init.bin"
    if fa_reg_path.is_file():
        gld_patched = build_gld_xbx_ds(fa_reg_path.read_bytes(), imported_forms)
        (mod_scripts / "gld_xbx.ds").write_bytes(gld_patched)
        summary.append(f"gld_xbx.ds({len(imported_forms)} extra forms)")
    if (ex_scripts / "circdisp.ds").is_file():
        circ_patched = build_circdisp_ds((ex_scripts / "circdisp.ds").read_bytes(), wheel_imports)
        (mod_scripts / "circdisp.ds").write_bytes(circ_patched)
        summary.append(f"circdisp.ds({12 + len(wheel_imports)} wheel slots)")
    if fa_upg_path.is_file():
        upg_code = build_upgrade_init_bin(fa_upg_path.read_bytes(), imported_forms)
        (mod_scripts / "upgrade_init_5b258dcd.bin").write_bytes(upg_code)
        summary.append("upgrade_init_5b258dcd.bin")

    merged_form_recs: dict[int, list] = {}
    for _, _, fb in imported_forms:
        for rec in parse_ds_records(fb.read_bytes()):
            merged_form_recs[rec[0]] = rec
    if merged_form_recs:
        (mod_scripts / "extra_forms.ds").write_bytes(build_ds(list(merged_form_recs.values())))

    # 3. Apply animation .cdelta patches non-destructively into mods/cosmic_expansion/
    deltas_dir = bundle / "deltas"
    n_deltas = 0
    delta_outputs: dict[str, Path] = {}
    if deltas_dir.is_dir():
        for patch_file in sorted(deltas_dir.glob("*.cdelta")):
            rel = patch_file.name[: -len(".cdelta")].replace("__", "/")
            src_file = extracted / rel
            if not src_file.is_file():
                continue
            try:
                patched = apply_cdelta(src_file.read_bytes(), patch_file.read_bytes())
                dst_file = mod_dir / rel
                dst_file.parent.mkdir(parents=True, exist_ok=True)
                dst_file.write_bytes(patched)
                delta_outputs[rel.lower()] = dst_file
                n_deltas += 1
            except ValueError as e:
                print(f"[SKIP delta] {rel}: {e}", file=sys.stderr)
    if n_deltas:
        summary.append(f"deltas({n_deltas} .cdelta)")

    # 4. Merge streamed animation banks (l_*/a_*_s.xbx) so all 16 aliens + Ultimates animate in every level
    shared_clip_pool: dict[int, bytes] = {}
    stock_names = [
        "g_ad.xbx", "g_af.xbx", "g_bc.xbx", "g_ec.xbx", "g_hm.xbx", "g_nr.xbx",
        "g_ra.xbx", "g_sf.xbx", "g_sm.xbx", "g_ts.xbx", "g_wh.xbx",
        "g_ubc.xbx", "g_uec.xbx", "g_uhm.xbx", "g_usf.xbx", "g_usm.xbx",
        "a_plyr.xbx",
    ]
    for nm in stock_names:
        rel_key = f"global/{nm}".lower()
        p = delta_outputs.get(rel_key, extracted / "global" / nm)
        if p.is_file():
            for cid, cdata in extract_clips_from_bank_archive(p.read_bytes()):
                shared_clip_pool.setdefault(cid, cdata)
    for ep in expansion_xbx_paths:
        if ep.is_file():
            for cid, cdata in extract_clips_from_bank_archive(ep.read_bytes()):
                shared_clip_pool.setdefault(cid, cdata)

    n_anim_banks = 0
    for level_dir in sorted(extracted.glob("l_*")):
        if not level_dir.is_dir():
            continue
        level_pool = dict(shared_clip_pool)
        for rg in sorted(level_dir.glob("g_*.xbx")):
            rel_key = f"{level_dir.name}/{rg.name}".lower()
            src_g = delta_outputs.get(rel_key, rg)
            for cid, cdata in extract_clips_from_bank_archive(src_g.read_bytes()):
                level_pool.setdefault(cid, cdata)
        for bank_path in sorted(level_dir.glob("a_*_s.xbx")):
            rel_key = f"{level_dir.name}/{bank_path.name}".lower()
            src_bank = delta_outputs.get(rel_key, bank_path)
            merged = merge_streamed_anim_bank(src_bank.read_bytes(), level_pool)
            dst_bank = mod_dir / level_dir.name / bank_path.name
            dst_bank.parent.mkdir(parents=True, exist_ok=True)
            dst_bank.write_bytes(merged)
            n_anim_banks += 1
    if n_anim_banks:
        summary.append(f"anim_banks({n_anim_banks} l_*/a_*_s.xbx)")

    # 5. Inject selection-wheel & UCB sprite textures into copies of global.xbx / gtex_s.xbx
    global_texs: dict[int, bytes] = {}
    gtex_texs: dict[int, bytes] = {}
    for sub in ("pictures/wheel-icons", "pictures/global-records"):
        d = bundle / sub
        if d.is_dir():
            for bf in sorted(d.glob("*.bin")):
                try:
                    global_texs[int(bf.stem, 16)] = bf.read_bytes()
                except ValueError:
                    pass
    gtex_dir = bundle / "pictures" / "gtex-records"
    if gtex_dir.is_dir():
        for bf in sorted(gtex_dir.glob("*.bin")):
            try:
                gtex_texs[int(bf.stem, 16)] = bf.read_bytes()
            except ValueError:
                pass
    if global_texs and (extracted / "global" / "global.xbx").is_file():
        patched_glob = inject_vaps_bank0_textures((extracted / "global" / "global.xbx").read_bytes(), global_texs)
        (mod_global / "global.xbx").write_bytes(patched_glob)
        summary.append(f"global.xbx(+{len(global_texs)} tex)")
    if gtex_texs and (extracted / "global" / "gtex_s.xbx").is_file():
        patched_gtex = inject_vaps_bank0_textures((extracted / "global" / "gtex_s.xbx").read_bytes(), gtex_texs)
        (mod_global / "gtex_s.xbx").write_bytes(patched_gtex)
        summary.append(f"gtex_s.xbx(+{len(gtex_texs)} tex)")

    # 6. Copy auxiliary user assets (voices/portraits) into mods/cosmic_expansion/user/
    user_dir = bundle / "user"
    if user_dir.is_dir():
        dst_user = mod_dir / "user"
        dst_user.mkdir(parents=True, exist_ok=True)
        for uf in sorted(user_dir.iterdir()):
            if uf.is_file():
                shutil.copy2(uf, dst_user / uf.name)

    # 7. Write mod.json manifest
    manifest_json = {
        "name": "Cosmic Expansion Pack (Four Arms + Alien Force + UCB + UWB)",
        "author": "Local Expansion Installer (Non-Destructive)",
        "version": "1.1.1",
        "description": "Expansao completa instalada localmente a partir de bundled-assets/ (gld_xbx.ds, circdisp.ds, anim_banks e DDFs) sem alterar extracted/."
    }
    (mod_dir / "mod.json").write_text(json.dumps(manifest_json, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")

    print("OK: Expansao instalada em", mod_dir)
    print("Conteudo:", ", ".join(summary))
    return 0


if __name__ == "__main__":
    sys.exit(main())
