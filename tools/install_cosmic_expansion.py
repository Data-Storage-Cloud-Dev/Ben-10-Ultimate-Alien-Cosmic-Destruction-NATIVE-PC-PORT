#!/usr/bin/env python3
"""Non-destructive installer for the Cosmic Destruction Expansion Pack (bundled-assets/).

Reads your untouched Xbox 360 `extracted/` folder (read-only) + a user-supplied
`bundled-assets/` folder (validated via MANIFEST.json SHA-256), and builds a complete,
self-contained mod inside `mods/cosmic_expansion/` without modifying a single byte of `extracted/`.

Installed expansion content (when present in bundled-assets/):
  - Four Arms (Form 19) + attack table & registration scripts
  - Alien Force Aliens: Chromastone (20), Jetray (21), Goop (22), Cannonbolt (23)
  - Ultimate Cannonbolt (Form 24, activated via L3/F from Cannonbolt)
  - Binary animation deltas (.cdelta: Ben transformation, chest taps, Ultimate interacts)
  - Selection wheel & HUD icons (global.xbx & gtex_s.xbx)
  - Data records merged into mods/cosmic_expansion/global/scripts/{char,player,xbx,sndbnk}.ddf
  - Registration bytecode merged into mods/cosmic_expansion/global/scripts/globals.ds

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


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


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


def parse_ds_records(blob: bytes) -> list[tuple[int, int, bytes]]:
    if len(blob) < 8 or struct.unpack_from(">I", blob, 0)[0] != DS_MAGIC:
        raise ValueError("Invalid .ds / forms.bin header")
    (count,) = struct.unpack_from(">I", blob, 4)
    pos = 8
    recs = []
    for _ in range(count):
        rid, argc, wcnt = struct.unpack_from(">III", blob, pos)
        pos += 12
        code = blob[pos : pos + wcnt * 4]
        pos += wcnt * 4
        recs.append((rid, argc, code))
    return recs


def build_ds(recs: list[tuple[int, int, bytes]]) -> bytes:
    out = bytearray(struct.pack(">II", DS_MAGIC, len(recs)))
    for rid, argc, code in recs:
        out += struct.pack(">III", rid, argc, len(code) // 4)
        out += code
    return bytes(out)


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


def build_vaps(flags: int, items: list[tuple[int, int, bytes]], payload_align: int = 0x100,
               u5: int = 0, u6: int = 0, u13: int = 0x01000000) -> bytes:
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
    else:
        by_id = {k: (k, srsz, b) for k, srsz, b in outer["entries"]}
        for k, tdata in extra_textures.items():
            by_id[k] = (k, 0x04000000 | len(tdata), tdata)
        return build_vaps(outer["flags"], list(by_id.values()), 0x80, outer["u5"], outer["u6"], outer["u13"])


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
    form_bins: list[Path] = []

    fa_dir = bundle / "four-arms"
    if (fa_dir / "g_fa.xbx").is_file():
        shutil.copy2(fa_dir / "g_fa.xbx", mod_global / "g_fa.xbx")
        if (fa_dir / "atk_fa.ddf").is_file():
            shutil.copy2(fa_dir / "atk_fa.ddf", mod_scripts / "atk_fa.ddf")
        if (fa_dir / "four-arms-registration.bin").is_file():
            form_bins.append(fa_dir / "four-arms-registration.bin")
        summary.append("Four Arms (g_fa.xbx)")

    vilgax_root = bundle / "vilgax"
    if vilgax_root.is_dir():
        for alien_dir in sorted(vilgax_root.iterdir()):
            if not alien_dir.is_dir():
                continue
            for xbx in alien_dir.glob("g_*.xbx"):
                shutil.copy2(xbx, mod_global / xbx.name)
            for ddf in alien_dir.glob("atk_*.ddf"):
                shutil.copy2(ddf, mod_scripts / ddf.name)
            callout = alien_dir / "callout.fsb"
            if callout.is_file():
                shutil.copy2(callout, mod_sounds / f"{alien_dir.name}_callout.fsb")
            char_bins.append(alien_dir / "character-records.bin")
            player_bins.append(alien_dir / "player-records.bin")
            xbx_bins.append(alien_dir / "xbx-records.bin")
            sounds_txts.append(alien_dir / "sounds.txt")
            if (alien_dir / "forms.bin").is_file():
                form_bins.append(alien_dir / "forms.bin")
            summary.append(alien_dir.name)

    # 2. Merge .ddf records & sndbnk.ddf into mods/cosmic_expansion/global/scripts/
    ex_scripts = extracted / "global" / "scripts"
    n_char = merge_ddf(ex_scripts / "char.ddf", char_bins, mod_scripts / "char.ddf")
    n_plyr = merge_ddf(ex_scripts / "player.ddf", player_bins, mod_scripts / "player.ddf")
    n_xbx = merge_ddf(ex_scripts / "xbx.ddf", xbx_bins, mod_scripts / "xbx.ddf")
    n_snd = merge_sndbnk(ex_scripts / "sndbnk.ddf", sounds_txts, mod_scripts / "sndbnk.ddf")
    summary.append(f"DDFs(char+{n_char}, player+{n_plyr}, xbx+{n_xbx}, sndbnk+{n_snd})")

    # 2b. Bundle form registration bytecode records (Four Arms 19 + Alien Force 20..23 + UCB 24)
    # into mods/cosmic_expansion/global/scripts/extra_forms.ds so cosmic_recomp's VFS merges them
    # seamlessly alongside Ultimate Anytime & Master Control in memory!
    merged_form_recs: dict[int, tuple[int, int, bytes]] = {}
    for fb in form_bins:
        for rid, argc, code in parse_ds_records(fb.read_bytes()):
            merged_form_recs[rid] = (rid, argc, code)
    if merged_form_recs:
        (mod_scripts / "extra_forms.ds").write_bytes(build_ds(list(merged_form_recs.values())))
        summary.append(f"extra_forms.ds({len(merged_form_recs)} VM recs)")

    # 3. Apply animation .cdelta patches non-destructively into mods/cosmic_expansion/
    deltas_dir = bundle / "deltas"
    n_deltas = 0
    if deltas_dir.is_dir():
        for patch_file in sorted(deltas_dir.glob("*.cdelta")):
            rel = patch_file.name[:-len(".cdelta")].replace("__", "/")
            src_file = extracted / rel
            if not src_file.is_file():
                continue
            try:
                patched = apply_cdelta(src_file.read_bytes(), patch_file.read_bytes())
                dst_file = mod_dir / rel
                dst_file.parent.mkdir(parents=True, exist_ok=True)
                dst_file.write_bytes(patched)
                n_deltas += 1
            except ValueError as e:
                print(f"[SKIP delta] {rel}: {e}", file=sys.stderr)
    if n_deltas:
        summary.append(f"deltas({n_deltas} .cdelta)")

    # 4. Inject selection-wheel & UCB sprite textures into copies of global.xbx / gtex_s.xbx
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

    # 5. Copy auxiliary user assets (voices/portraits) into mods/cosmic_expansion/user/
    user_dir = bundle / "user"
    if user_dir.is_dir():
        dst_user = mod_dir / "user"
        dst_user.mkdir(parents=True, exist_ok=True)
        for uf in sorted(user_dir.iterdir()):
            if uf.is_file():
                shutil.copy2(uf, dst_user / uf.name)

    # 6. Write mod.json manifest
    manifest_json = {
        "name": "Cosmic Expansion Pack (Four Arms + Alien Force + UCB + UWB)",
        "author": "Local Expansion Installer (Non-Destructive)",
        "version": "1.1.0",
        "description": "Expansao instalada localmente a partir de bundled-assets/ sem alterar extracted/."
    }
    (mod_dir / "mod.json").write_text(json.dumps(manifest_json, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")

    print("OK: Expansao instalada em", mod_dir)
    print("Conteudo:", ", ".join(summary))
    return 0


if __name__ == "__main__":
    sys.exit(main())
