#!/usr/bin/env python3
"""
Clean-Room Read-Only Asset Inspector for Ben 10 Xbox 360 Ports:
  - Papaya Studio (vaps v1.3 .xbx + 0x1BADBABE .ddf/.ds): Vilgax Attacks & Cosmic Destruction
  - Vicious Engine 2 (2FA9C056 CD332E57 + 32 KB LZF -> FAAFFAAF): Ben 10: Omniverse

Usage:
  python tools/inspect_assets.py <path_to_extracted_folder> [--extract-lzf <out_dir>]
"""
import argparse
import glob
import os
import struct
import sys


def lzf_decompress_block(src: bytes, limit: int) -> bytes:
    out = bytearray()
    i = 0
    n = len(src)
    while i < n and len(out) < limit:
        c = src[i]
        i += 1
        if c < 32:
            out.extend(src[i : i + c + 1])
            i += c + 1
        else:
            ln = (c >> 5) + 2
            ref = len(out) - ((c & 31) << 8) - 1
            if ln == 9:
                if i >= n:
                    break
                ln += src[i]
                i += 1
            if i >= n:
                break
            ref -= src[i]
            i += 1
            if ref < 0:
                break
            for _ in range(ln):
                out.append(out[ref])
                ref += 1
    return bytes(out[:limit])


def decompress_ve2_file(path: str, max_bytes: int | None = None) -> tuple[int, int, bytes]:
    with open(path, "rb") as f:
        data = f.read()
    if len(data) < 20 or data[:8] != b"\x2f\xa9\xc0\x56\xcd\x33\x2e\x57":
        return 0, 0, b""
    uncomp, nblk = struct.unpack(">2I", data[8:16])
    offs = list(struct.unpack(f">{nblk}I", data[16 : 16 + nblk * 4])) + [len(data)]
    target = min(uncomp, max_bytes) if max_bytes else uncomp
    out = bytearray()
    for b in range(nblk):
        if len(out) >= target:
            break
        need = min(32768, target - len(out))
        out.extend(lzf_decompress_block(data[offs[b] : offs[b + 1]], need))
    return uncomp, nblk, bytes(out)


def parse_vaps(data: bytes, base: int = 0):
    if base + 0x38 > len(data):
        return None
    magic, ver, count, flags, pay, u5, u6, hdr_sz = struct.unpack(">8I", data[base : base + 32])
    if magic != 0x76617073:
        return None
    nb, ne, boff, eoff, stride, u13 = struct.unpack(">6I", data[base + 0x20 : base + 0x38])
    entries = []
    for i in range(ne):
        off = base + 0x20 + eoff + i * stride
        if off + 12 > len(data):
            break
        eid, esz, erel = struct.unpack(">3I", data[off : off + 12])
        entries.append((eid, esz, base + hdr_sz + erel))
    return ver, flags, entries


def inspect_papaya(root: str):
    print("[Papaya Studio Engine Detected — vaps v1.3]")
    for fp in sorted(glob.glob(os.path.join(root, "global", "g_*.xbx"))):
        with open(fp, "rb") as f:
            d = f.read()
        res = parse_vaps(d, 0)
        if not res:
            continue
        banks = [e[0] for e in res[2]]
        print(f"  {os.path.basename(fp):12s} | {len(d)//1024:5d} KB | banks={sorted(banks)}")


def inspect_omniverse(root: str, extract_dir: str | None = None):
    print("[Vicious Engine 2 Detected — Ben 10: Omniverse LZF 32 KB]")
    for sub, pat in [("EntityTemplates", "*.et"), ("Maps", "*.map")]:
        files = sorted(glob.glob(os.path.join(root, sub, pat)))
        print(f"\n=== {sub} ({len(files)} files) ===")
        for fp in files:
            uncomp, nblk, head = decompress_ve2_file(fp, max_bytes=384)
            if not uncomp:
                continue
            strs = [
                s
                for s in "".join(chr(x) if 32 <= x < 127 else "\n" for x in head).splitlines()
                if len(s) >= 4 and (s.startswith("$") or "_" in s)
            ]
            label = strs[0] if strs else "(unnamed)"
            print(f"  {os.path.basename(fp):22s} | {uncomp//1024:6d} KB | {nblk:4d} blk | {label}")
            if extract_dir:
                _, _, full = decompress_ve2_file(fp, max_bytes=None)
                out_sub = os.path.join(extract_dir, sub)
                os.makedirs(out_sub, exist_ok=True)
                clean = "".join(c if c.isalnum() or c in "_-" else "_" for c in label.lstrip("$"))
                out_name = f"{clean}_{os.path.basename(fp)}.bin"
                with open(os.path.join(out_sub, out_name), "wb") as out_f:
                    out_f.write(full)


def main():
    ap = argparse.ArgumentParser(description="Clean-room asset inspector for Ben 10 Xbox 360 ports.")
    ap.add_argument("extracted", help="Path to local extracted/ folder")
    ap.add_argument("--extract-lzf", dest="extract_lzf", default=None, help="Decompress Omniverse .et/.map files into directory")
    args = ap.parse_args()

    if not os.path.isdir(args.extracted):
        print(f"Error: folder not found: {args.extracted}", file=sys.stderr)
        sys.exit(1)

    if os.path.isdir(os.path.join(args.extracted, "EntityTemplates")):
        inspect_omniverse(args.extracted, args.extract_lzf)
    elif os.path.isdir(os.path.join(args.extracted, "global")):
        inspect_papaya(args.extracted)
    else:
        print("Unknown extracted/ layout (expected global/ or EntityTemplates/).", file=sys.stderr)
        sys.exit(2)


if __name__ == "__main__":
    main()
