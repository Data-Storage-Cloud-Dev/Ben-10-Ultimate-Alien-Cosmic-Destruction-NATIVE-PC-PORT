"""Idempotently applies portable Cosmic Destruction expansion & stability hooks to
cosmic_recomp/generated/default/*.cpp (compatible with Windows x64, Linux x64, Android ARM64).

Hooks applied:
  1. sub_821ADC40: internal heap 40 MB -> 96 MB (room for Four Arms, Alien Force, UCB, UWB, HD textures)
  2. sub_821AE518: .ddf data-file record pool 1000 -> 8000 (prevents OOM crash with extra alien attack tables)
  3. sub_8215*    : callback tables expanded 10 -> 64 slots
  4. sub_82109D70: laser beam raycast skips self-capsule hits (Chromastone / Jetray)
  5. sub_824868B8: Adaptive Guest Spin (CPU relax hint on idle GPU poll)
  6. sub_8212DAB0: Auto-grant Double Jump & Glide for imported aliens (Jetray / Goop)
  7. sub_82201640: Ultimate Way Big draw swap & Ben Ultimatrix wrist device switcher
  8. sub_821F2FD0: Way Big beam tint (Cyan for Ultimate Way Big / Crimson for Albedo)
  9. sub_82140398: Outgoing damage scaling (Ultimate Way Big 1.5x + Player Damage Multiplier)
 10. sub_821E2680: Ultimate Cannonbolt private VFX owner isolation
 11. sub_821645F0: Camera frustum culling FOV parity (prevents edge pop-in at high FOV)
"""
import argparse
import re
from pathlib import Path


def locate_functions(gen_dir: Path, names: list[str]) -> dict[str, Path]:
    wanted = set(names)
    found: dict[str, Path] = {}
    for p in sorted(gen_dir.glob("*.cpp")):
        text = p.read_text(encoding="utf-8", errors="ignore")
        for n in list(wanted):
            if f"DEFINE_REX_FUNC({n}) {{" in text:
                found[n] = p
                wanted.remove(n)
        if not wanted:
            break
    if wanted:
        raise RuntimeError(f"Missing generated functions: {sorted(wanted)}")
    return found


def patch_func(path: Path, func_name: str, replacer, include_line: str | None = None) -> int:
    text = path.read_text(encoding="utf-8")
    marker = f"DEFINE_REX_FUNC({func_name}) {{"
    start = text.index(marker)
    end = text.find("\nDEFINE_REX_FUNC(", start + 1)
    if end < 0:
        end = len(text)
    body = text[start:end]
    new_body = replacer(body)
    if new_body == body:
        return 0
    new_text = text[:start] + new_body + text[end:]
    if include_line and include_line not in new_text:
        # Insert after the generated funcs header include so PPCContext & DECLARE_REX_FUNC are visible
        inc_anchor = '#include "cosmic_recomp_funcs.'
        if inc_anchor in new_text:
            line_end = new_text.index("\n", new_text.index(inc_anchor)) + 1
            new_text = new_text[:line_end] + include_line + "\n" + new_text[line_end:]
        else:
            new_text = include_line + "\n" + new_text
    path.write_text(new_text, encoding="utf-8")
    return 1


def apply_callback_capacity(gen_dir: Path) -> int:
    CAPACITY = 64
    RECORD_BASE = 756
    CONSUMED_BASE = RECORD_BASE + 24 * CAPACITY
    FIRST_BASE = 2572
    FIRST_PENDING = FIRST_BASE + 24 * CAPACITY
    OBJECT_BYTES = FIRST_PENDING + 8 * CAPACITY

    first = {v: v + FIRST_BASE - 76 for v in (76, 80, 81, 82, 83, 84, 88, 92)}
    pending = {316: FIRST_PENDING, 320: FIRST_PENDING + 4}

    spec = {
        "8215B828": {444: 756, 452: 764, 449: 761, 460: 772, 464: 776, 19: 32, 440: 752, 684: CONSUMED_BASE, 171: CONSUMED_BASE // 4},
        "8215D550": {444: 756, 448: 760, 449: 761, 452: 764, 460: 772, 464: 776, 19: 32, 84: first[84]},
        "8215ED50": {744: OBJECT_BYTES},
        "8215AF68": {19: 32, 440: 752, 684: CONSUMED_BASE, 171: CONSUMED_BASE // 4},
        "8215E208": {},
        "8215E5B8": {444: 756, 76: FIRST_BASE},
        "8215AD38": {**first, **pending},
        "8215D130": {76: first[76], 80: first[80], 81: first[81], 82: first[82], 83: first[83], 84: first[84], 88: first[88], 92: first[92], **pending},
        "8215ACD8": {76: first[76], 80: first[80]},
        "8215D3D0": {81: first[81], 316: FIRST_PENDING, 40: (FIRST_PENDING + 4) // 8},
        "8215B7A8": {76: first[76], 84: first[84]},
        "8215E778": {**first, **pending, 40: (FIRST_PENDING + 4) // 8},
    }

    paths = locate_functions(gen_dir, [f"sub_{fn}" for fn in spec])
    changed = 0
    for fn, mapping in spec.items():
        p = paths[f"sub_{fn}"]
        marker = f"// Cosmic callback capacity 64: {fn}"

        def _tx(body: str, fn=fn, mapping=mapping, marker=marker) -> str:
            if marker in body:
                return body
            counts = {k: 0 for k in mapping}
            lines = []
            for line in body.splitlines(keepends=True):
                if not line.lstrip().startswith("//") and "ctx.r1." not in line and mapping:
                    def repl(m):
                        val = int(m[0])
                        counts[val] += 1
                        return str(mapping[val])
                    line = re.sub(r"\b(?:" + "|".join(map(str, mapping)) + r")\b", repl, line)
                lines.append(line)
            mod = "".join(lines)
            assert all(counts.values()), f"Callback transform mismatch in sub_{fn}: {counts}"
            if fn == "8215AF68":
                assert mod.count("ctx.r30.s64 = ctx.r11.s64 + 448;") == 1
                mod = mod.replace("ctx.r30.s64 = ctx.r11.s64 + 448;", "ctx.r30.s64 = ctx.r11.s64 + 760;")
            if fn == "8215E208":
                assert mod.count("REX_FUNC_PROLOGUE();") == 1
                mod = mod.replace("REX_FUNC_PROLOGUE();", f"REX_FUNC_PROLOGUE();\n\tstd::memset(base+ctx.r3.u32+744,0,{OBJECT_BYTES - 744});", 1)
            if fn == "8215E5B8":
                assert mod.count("ctx.r30.s64 = 10;") == 1
                mod = mod.replace("ctx.r30.s64 = 10;", "ctx.r30.s64 = 64;")
            if mapping.get(76, 76) > 1000:
                if fn == "8215D130":
                    assert mod.count("ctx.r11.s64 = ctx.r11.s64 + 4;") == 1
                    mod = mod.replace("ctx.r11.s64 = ctx.r11.s64 + 4;", "ctx.r11.s64 = ctx.r11.s64 + 108;")
                if fn in ("8215AD38", "8215E778"):
                    expected = 1 if fn == "8215AD38" else 2
                    assert mod.count("ctx.r11.s64 = ctx.r11.s64 + 72;") == expected
                    mod = mod.replace("ctx.r11.s64 = ctx.r11.s64 + 72;", "ctx.r11.s64 = ctx.r11.s64 + 2568;")
            head = f"DEFINE_REX_FUNC(sub_{fn}) {{"
            mod = mod.replace(head, head + "\n\t" + marker, 1)
            return mod

        changed += patch_func(p, f"sub_{fn}", _tx, "#include <cstring>")
    return changed


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--generated", type=Path, required=True)
    args = parser.parse_args()
    gen = args.generated

    total = 0
    all_fns = [
        "sub_821ADC40", "sub_821AE518", "sub_82109D70", "sub_824868B8",
        "sub_8212DAB0", "sub_82201640", "sub_821F2FD0", "sub_82140398",
        "sub_821E2680", "sub_821645F0",
    ]
    paths = locate_functions(gen, all_fns)

    # 1. Heap 40 MB -> 96 MB
    def p_heap(b):
        if "ctx.r3.s64 = 100663296;" in b:
            return b
        assert b.count("ctx.r3.s64 = 41943040;") == 1
        return b.replace("ctx.r3.s64 = 41943040;", "ctx.r3.s64 = 100663296;")
    total += patch_func(paths["sub_821ADC40"], "sub_821ADC40", p_heap)

    # 2. .ddf Record pool 1000 -> 8000
    def p_pool(b):
        if "ctx.r4.s64 = 8000;\n\t// bl 0x821a3028" in b:
            return b
        old = "\tctx.r4.s64 = 1000;\n\t// bl 0x821a3028"
        assert b.count(old) == 1
        return b.replace(old, "\tctx.r4.s64 = 8000;\n\t// bl 0x821a3028")
    total += patch_func(paths["sub_821AE518"], "sub_821AE518", p_pool)

    # 3. Callback tables 10 -> 64
    total += apply_callback_capacity(gen)

    # 4. Laser beam self-hit fix
    def p_laser(b):
        if "REX_LOAD_U32(ctx.r31.u32 + 72)" in b:
            return b
        old = "\tif (ctx.cr6.eq) goto loc_82109E6C;\n\t// lwz r7,0(r24)"
        assert b.count(old) == 1
        new = ("\tif (ctx.cr6.eq) goto loc_82109E6C;\n"
               "\tif (ctx.r7.u32 != 0 && ctx.r7.u32 == REX_LOAD_U32(ctx.r31.u32 + 72)) goto loc_82109E6C;\n"
               "\t// lwz r7,0(r24)")
        return b.replace(old, new)
    total += patch_func(paths["sub_82109D70"], "sub_82109D70", p_laser)

    # 5. Adaptive Guest Spin
    def p_spin(b):
        if "cosmic::expansion::AdaptiveSpinPoll" in b:
            return b
        lbl = "loc_824868D8:"
        assert b.count(lbl) == 1
        b = b.replace(lbl, lbl + "\n\tcosmic::expansion::CpuRelax();")
        needle = "ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);"
        assert b.count(needle) == 1
        return b.replace(needle, needle + "\n\tcosmic::expansion::AdaptiveSpinPoll(ctx.r31.u32, ctx.r8.u32);")
    total += patch_func(paths["sub_824868B8"], "sub_824868B8", p_spin, '#include "../../src/cosmic_expansion.h"')

    # 6. Auto-Grant Double Jump & Glide
    def p_glide(b):
        if "cosmic::expansion::GrantGlideAbilities" in b:
            return b
        anchor = "loc_8212DB5C:\n"
        assert b.count(anchor) == 1
        return b.replace(anchor, anchor + "\tcosmic::expansion::GrantGlideAbilities(ctx.r31.u32, base);\n")
    total += patch_func(paths["sub_8212DAB0"], "sub_8212DAB0", p_glide, '#include "../../src/cosmic_expansion.h"')

    # 7. Way Big Draw Swap & Ben Ultimatrix Wrist Switcher
    def p_draw(b):
        if "cosmic::expansion::way_big::OnDrawSkinnedModel" in b:
            return b
        anchor = "ctx.lr = 0x822016D0;\n\tsub_82234570(ctx, base);"
        assert b.count(anchor) == 1
        return b.replace(anchor, "cosmic::expansion::way_big::OnDrawSkinnedModel(ctx, base);\n\t" + anchor)
    total += patch_func(paths["sub_82201640"], "sub_82201640", p_draw, '#include "../../src/cosmic_expansion.h"')

    # 8. Way Big Beam Tint (Cyan / Albedo)
    def p_beam(b):
        if "cosmic::expansion::way_big::ApplyBeamTint" in b:
            return b
        anchor = "ctx.lr = 0x821F38BC;\n\tsub_82439168(ctx, base);"
        assert b.count(anchor) == 1
        return b.replace(anchor, "cosmic::expansion::way_big::ApplyBeamTint(ctx);\n\t" + anchor)
    total += patch_func(paths["sub_821F2FD0"], "sub_821F2FD0", p_beam, '#include "../../src/cosmic_expansion.h"')

    # 9. Outgoing Damage Scaling (Ultimate Way Big 1.5x + Player Damage Multiplier)
    def p_dmg(b):
        if "cosmic::expansion::way_big::ScaleOutgoingDamage" in b:
            return b
        anchor = "ctx.lr = 0x82140D50;\n\tsub_8213D2E8(ctx, base);"
        assert b.count(anchor) == 1
        call = ("ctx.f1.f64 = cosmic::expansion::way_big::ScaleOutgoingDamage(\n"
                "\t    REX_LOAD_U32(ctx.r1.u32 + 532), ctx.r29.u32, ctx.f1.f64);\n\t")
        return b.replace(anchor, call + anchor)
    total += patch_func(paths["sub_82140398"], "sub_82140398", p_dmg, '#include "../../src/cosmic_expansion.h"')

    # 10. Ultimate Cannonbolt Private VFX Isolation
    def p_ucb(b):
        if "cosmic::expansion::ucb_owner::ShouldReject" in b:
            return b
        a1 = "REX_FUNC_PROLOGUE();"
        a2 = "loc_821E26FC:\n"
        assert b.count(a1) == 1 and b.count(a2) == 1
        b = b.replace(a1, a1 + "\n\tif (cosmic::expansion::ucb_owner::ShouldReject(base, ctx.r3.u32, ctx.r4.u32, uint32_t(ctx.lr), ctx.r29.u32)) return;")
        b = b.replace(a2, a2 + "\tif (cosmic::expansion::ucb_owner::IsLocalOnly(base, ctx.r31.u32, ctx.r29.u32)) goto loc_821E275C;\n")
        return b
    total += patch_func(paths["sub_821E2680"], "sub_821E2680", p_ucb, '#include "../../src/cosmic_expansion.h"')

    # 11. Camera Frustum Culling FOV Parity
    def p_fov(b):
        if "cosmic::gameplay::ApplyFovDegrees" in b:
            return b
        for reg, val in (("r30", "f13"), ("r30", "f10")):
            load = (f"\ttemp.u32 = REX_LOAD_U32(ctx.{reg}.u32 + 80);\n"
                    f"\tctx.{val}.f64 = f64(temp.f32);\n")
            assert b.count(load) == 1, f"Missing frustum FOV load for {reg}/{val}"
            b = b.replace(load, load + f"\tctx.{val}.f64 = cosmic::gameplay::ApplyFovDegrees(ctx.{val}.f64);\n")
        return b
    total += patch_func(paths["sub_821645F0"], "sub_821645F0", p_fov, '#include "../../src/gameplay_tweaks.h"')

    print(f"Applied Cosmic Destruction expansion hooks to {total} generated function(s).")


if __name__ == "__main__":
    main()
