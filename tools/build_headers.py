#!/usr/bin/env python3
"""Build readable, reconstructed C API headers from the REA/Ghidra pseudocode.

This does not invent types or source.  It extracts the exact C-like declaration
Ghidra produced for each function and groups exported functions into a reference
header per module.  A separate all-functions signature listing is emitted for
navigation/search.  The headers are API reference artifacts, not a claim that
the decompiler pseudocode is buildable as-is.
"""
from __future__ import annotations

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DECOMPILED = ROOT / "decompiled"
RECOVERED = ROOT / "recovered"
OUT = RECOVERED / "include"

COMMENT_RE = re.compile(r"/\*.*?\*/", re.S)
LINE_COMMENT_RE = re.compile(r"//[^\n]*")


def extract_signature(path: Path) -> str:
    text = path.read_text(encoding="utf-8")
    lines = text.splitlines()
    i = 0
    while i < len(lines) and (not lines[i].strip() or lines[i].lstrip().startswith("//")):
        i += 1
    parts: list[str] = []
    while i < len(lines) and "{" not in lines[i]:
        parts.append(lines[i])
        i += 1
    if i < len(lines):
        pre = lines[i].split("{", 1)[0]
        if pre.strip():
            parts.append(pre)
    sig = "\n".join(parts)
    sig = COMMENT_RE.sub(" ", sig)
    sig = LINE_COMMENT_RE.sub(" ", sig)
    sig = re.sub(r"\s+", " ", sig).strip()
    return sig


def split_signature(sig: str) -> tuple[str, str, str]:
    """Return (prefix, function_name, parenthesised_suffix).

    Handles Ghidra's C++ operator names (operator==, operator[], Class::operator=)
    as well as ordinary C identifiers.
    """
    idx = sig.find("(")
    if idx < 0:
        raise ValueError(f"cannot parse signature: {sig[:200]!r}")
    before = sig[:idx].rstrip()
    m = re.search(r"([A-Za-z_]\w*(?:::[A-Za-z_]\w*|::operator[^\s(]*|::operator\s*\(\))?|operator[^\s(]*)\s*$", before)
    if not m:
        raise ValueError(f"cannot parse signature: {sig[:200]!r}")
    name = m.group(1)
    prefix = before[:m.start()].rstrip()
    return prefix, name, sig[idx:].strip()


def sanitize_module_dir(module: str) -> str:
    return module


def main() -> int:
    functions: list[dict] = []
    for line in (RECOVERED / "manifest" / "functions.jsonl").open(encoding="utf-8"):
        d = json.loads(line)
        if d.get("status") != "written" or not d.get("body_available"):
            continue
        src = DECOMPILED / d["module"] / d["relative_path"]
        sig = extract_signature(src)
        try:
            prefix, original_name, args = split_signature(sig)
        except ValueError as exc:
            print(f"WARN {d['module']} {d['address']}: {exc}")
            prefix, original_name, args = "", d["name"], "()"
        d["signature"] = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
        d["signature_prefix"] = prefix
        d["signature_original_name"] = original_name
        d["signature_args"] = args
        d["source_file"] = str(src.relative_to(ROOT)).replace("\\", "/")
        functions.append(d)

    exports = json.loads((RECOVERED / "manifest" / "exports.json").read_text(encoding="utf-8"))["exports"]
    fmap = {(d["module"], d["address"]): d for d in functions}
    export_rows: list[dict] = []
    for e in exports:
        d = fmap.get((e["module"], e["va"]))
        if d is None:
            print(f"WARN export without written signature: {e['module']} {e['name']} {e['va']}")
            continue
        row = {
            "module": e["module"],
            "ordinal": e["ordinal"],
            "export_name": e["name"],
            "va": e["va"],
            "matched_function": e.get("matched_function"),
            "signature": (f"{d['signature_prefix']} {e['name']}{d['signature_args']}".strip()
                          if d["signature_prefix"] else f"{e['name']}{d['signature_args']}"),
            "pseudocode_file": d["source_file"],
        }
        export_rows.append(row)

    manifest = RECOVERED / "manifest"
    with (manifest / "signatures.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for d in functions:
            row = {
                "module": d["module"],
                "address": d["address"],
                "name": d["name"],
                "signature": d["signature"],
                "exported": d.get("exported", False),
                "export_names": d.get("export_names", []),
                "export_ordinals": d.get("export_ordinals", []),
                "pseudocode_file": d["source_file"],
            }
            fh.write(json.dumps(row, ensure_ascii=False, separators=(",", ":")) + "\n")
    (manifest / "api_signatures.json").write_text(
        json.dumps({"count": len(export_rows), "exports": export_rows}, indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8", newline="\n",
    )

    OUT.mkdir(parents=True, exist_ok=True)
    module_rows = []
    modules = sorted({d["module"] for d in functions})
    for module in modules:
        mdir = OUT / module
        mdir.mkdir(parents=True, exist_ok=True)
        mfuncs = sorted([d for d in functions if d["module"] == module], key=lambda d: int(d["address"], 16))
        mexp = sorted([e for e in export_rows if e["module"] == module], key=lambda e: (e["ordinal"], e["va"]))
        mdir_all = mfuncs

        # Reference header: exported entry points only.
        hlines = [
            f"/* {module} - reconstructed exported API declarations",
            " * Generated by tools/build_headers.py from REA/Ghidra pseudocode.",
            " * Declarations are Ghidra's C-like types; parameter names are placeholders.",
            " * This is reference material, not original source and not certified buildable.",
            " */",
            "#pragma once",
            "#include <windows.h>",
            "#include <stdint.h>",
            "#include <stdbool.h>",
            "",
            "/* Ghidra abstract scalar types used in decompiler output. */",
            "typedef uint8_t undefined;",
            "typedef uint8_t undefined1;",
            "typedef uint16_t undefined2;",
            "typedef uint32_t undefined3;",
            "typedef uint32_t undefined4;",
            "typedef uint64_t undefined8;",
            "typedef uint8_t byte;",
            "typedef uint16_t ushort;",
            "typedef uint32_t uint;",
            "typedef uint8_t uchar;",
            "typedef uint64_t ulonglong;",
            "typedef int64_t longlong;",
            "typedef long double float10; /* Ghidra x86 10-byte float; host size may differ */",
            "typedef char *HPSTR; /* Win16-style pointer type used by Ghidra */",
            "",
            f"/* {len(mexp)} exports */",
            "",
        ]
        for e in mexp:
            hlines.append(f"/* ordinal {e['ordinal']}, VA {e['va']}, matched {e['matched_function']} */")
            hlines.append(f"{e['signature']};")
            hlines.append("")
        (mdir / f"{module}.h").write_text("\n".join(hlines).rstrip() + "\n", encoding="utf-8", newline="\n")

        # All-function signature listing (plain text, includes non-exported helpers).
        alines = [
            f"# {module} - all recovered function signatures",
            f"# {len(mfuncs)} written functions; generated from REA/Ghidra pseudocode.",
            "# Format: <address>  <signature>  [exports: names]",
            "",
        ]
        for d in mfuncs:
            alias = ""
            if d.get("export_names"):
                alias = "  [export: " + ", ".join(d["export_names"]) + "]"
            alines.append(f"{d['address']}  {d['signature']}{alias}")
        (mdir / "all-functions.txt").write_text("\n".join(alines) + "\n", encoding="utf-8", newline="\n")

        module_rows.append({
            "module": module, "header": f"{module}/{module}.h", "all_functions": f"{module}/all-functions.txt",
            "written_functions": len(mfuncs), "exports": len(mexp),
        })
        print(f"{module}: {len(mexp)} exports, {len(mfuncs)} signatures")

    supp = {}
    supp_counts = {}
    supp_path = RECOVERED / "manifest" / "supplemental-summary.json"
    if supp_path.exists():
        try:
            sdata = json.loads(supp_path.read_text(encoding="utf-8"))
            supp = {m["module"]: m for m in sdata.get("modules", [])}
            supp_counts = sdata.get("counts", {})
        except Exception:
            supp = {}
    lines = [
        "# Reconstructed API headers and function signatures",
        "",
        "Generated by `tools/build_headers.py` from the canonical REA/Ghidra pseudocode:",
        "the header for each module declares its PE exports; `all-functions.txt` lists every",
        "recovered function signature (including internal helpers) with its address.",
        "Parameter names, types and calling conventions are Ghidra's output, not original",
        "headers. The headers are reference material and are not certified to compile.",
        "",
        "| Module | Written functions | Exports | Supplemental | Header | All signatures |",
        "|---|---:|---:|---:|---|---|",
    ]
    for r in module_rows:
        sm = supp.get(r["module"])
        stxt = f"{sm['decompiled']}" + (f" (+{sm['decompile_failed']} asm-only)" if sm.get("decompile_failed") else "") if sm else "0"
        lines.append(f"| {r['module']} | {r['written_functions']} | {r['exports']} | {stxt} | "
                     f"[`{r['header']}`]({r['header']}) | [`{r['all_functions']}`]({r['all_functions']}) |")
    lines += [
        "",
        f"Totals: {sum(r['written_functions'] for r in module_rows)} canonical signatures, "
        f"{sum(r['exports'] for r in module_rows)} exported prototypes, "
        f"{sum(m.get('decompiled', 0) for m in supp.values())} supplemental coverage-audit signatures.",
        "",
        "Machine-readable forms: `recovered/manifest/signatures.jsonl` (all canonical functions),",
        "`recovered/manifest/signatures-extra.jsonl` (supplemental coverage-audit functions) and",
        "`recovered/manifest/api_signatures.json` (exports).",
        "",
    ]
    if supp:
        lines += [
            "## Supplemental coverage-audit functions",
            "",
            f"The coverage audit found **{supp_counts.get('candidates', '?')} additional real functions** missed by Ghidra",
            "default discovery (mostly module initializer tables and function-pointer targets).",
            f"**{supp_counts.get('written_with_pseudocode', '?')}** now have pseudocode: "
            f"{supp_counts.get('written_with_pseudocode', 0) - supp_counts.get('patched_rea_recovered_wrappers', 0)} direct PyGhidra bodies "
            f"+ **{supp_counts.get('patched_rea_recovered_wrappers', '?')}** RWDL8* wrappers recovered with the patched Ghidra 12.2 decompiler via REA; "
            f"**{supp_counts.get('disassembly_only_decompile_failed', '?')}** remain disassembly-only.",
            "Per-module signatures are in `<module>/supplemental-functions.txt`; pseudocode",
            "is in `decompiled-extra/<module>/` (direct) or `decompiled-rea-seeded-patched/<module>/` (32 wrappers)",
            "and consolidated under `recovered/src/`.",
            "See `analysis/coverage-audit/README.md`, `analysis/rea-seeded-patched/README.md` and `recovered/manifest/supplemental-summary.json`.",
            "",
            "| Module | Supplemental decompiled | Disassembly-only |",
            "|---|---:|---:|",
        ]
        for mod in sorted(supp):
            sm = supp[mod]
            lines.append(f"| {mod} | {sm['decompiled']} | {sm['decompile_failed']} |")
        lines.append("")

    seed_int_path = RECOVERED / "manifest" / "rea-seeded-integration-summary.json"
    if seed_int_path.exists():
        try:
            sim = json.loads(seed_int_path.read_text(encoding="utf-8"))
            scount = sim.get("counts", {})
            lines += [
                "## REA seeded pass functions",
                "",
                "A second REA `decompile-all` pass used `REA_GHIDRA_SEED_FILE` to seed the 1,261",
                "coverage-audit missed functions before Ghidra auto-analysis. The resulting",
                f"seeded-only source contains **{scount.get('seeded_only_written_functions', '?')}** written functions",
                f"outside the canonical inventory ({scount.get('seeded_confirmed_written', '?')} confirmed seeds +",
                f"{scount.get('additional_seeded_functions', '?')} additional split-out functions; 32 seeds failed in the",
                "stock decompiler and are recovered in `decompiled-rea-seeded-patched/`). Per-module signature lists are in",
                "`<module>/rea-seeded-functions.txt`; pseudocode is in `decompiled-rea-seeded/` and",
                "aggregated under `recovered/src/`. See `analysis/rea-seeded/README.md`.",
                "",
            ]
        except Exception:
            pass
    orphan_int_path = RECOVERED / "manifest" / "rea-orphans-integration-summary.json"
    if orphan_int_path.exists():
        try:
            oim = json.loads(orphan_int_path.read_text(encoding="utf-8"))
            oc = oim.get("counts", {})
            lines += [
                "## REA orphan-seeded library-named functions (third tier)",
                "",
                "An experimental REA `REA_GHIDRA_SEED_FILE` pass over the 685 orphan",
                "prologue-sweep candidates classified thunks/switch blocks/anonymous FUN and",
                f"recovered **{oc.get('named_library_functions', '?')} semantically named library functions** outside",
                "the canonical and confirmed-seed inventories (39 orphan seeds + 9 auto-discovered;",
                "0 overlap). Their signatures are in `<module>/orphan-named-functions.txt`;",
                "pseudocode is in `decompiled-rea-orphans/` and aggregated under `recovered/src/`.",
                "See `analysis/rea-orphans/README.md`.",
                "",
            ]
        except Exception:
            pass
    cb_int_path = RECOVERED / "manifest" / "rea-codeblocks-integration-summary.json"
    if cb_int_path.exists():
        try:
            cim = json.loads(cb_int_path.read_text(encoding="utf-8"))
            cc = cim.get("counts", {})
            lines += [
                "## REA code-block candidates (patched Ghidra 12.2 decompiler)",
                "",
                f"**{cc.get('seeded_code_blocks', '?')}** EH/local/dispatch/shared code blocks were seeded through",
                "`REA_GHIDRA_SEED_FILE` and decompiled with the patched Ghidra 12.2 decompiler;",
                f"**{cc.get('written', '?')} / {cc.get('seeded_code_blocks', '?')}** are written. Signatures are in",
                "`<module>/rea-codeblocks-functions.txt`; pseudocode is in `decompiled-rea-codeblocks/` and",
                "aggregated under `recovered/src/`. See `analysis/rea-codeblocks/README.md`.",
                "",
            ]
        except Exception:
            pass
    deep_int_path = RECOVERED / "manifest" / "deep-recovery-summary.json"
    if deep_int_path.exists():
        try:
            dim = json.loads(deep_int_path.read_text(encoding="utf-8"))
            dc = dim.get("counts", {})
            kinds = dc.get("entity_kinds", {})
            lines += [
                "## REA deep recovery — pointer targets, code runs, tails and block tails",
                "",
                "Five post-final REA passes (patched Ghidra 12.2 decompiler) recovered code that Ghidra's",
                "default analysis and the earlier candidate passes had left outside every written body:",
                "all executable-section/unaliased pointer targets (`ptrtargets`), remaining sequential",
                "code runs (`coderuns`), tail-run cleanup (`tailcleanup`), hotpatch-padded helpers and the",
                "SMACKW32 code chain (`fragments`), and the six remaining candidate code blocks (`blocktails`).",
                f"**{dc.get('contributing_functions', '?')}** alternative-boundary functions/blocks contribute",
                f"**{dc.get('attributed_new_bytes', '?')}** previously uncovered executable bytes",
                f"({kinds.get('function', 0)} FUN functions/blocks, {kinds.get('named_function', 0)} named functions, "
                f"{kinds.get('dispatch_or_case_block', 0)} dispatch/switch-case blocks, {kinds.get('thunk_or_import', 0)} thunks/import stubs).",
                "They are curated in `decompiled-rea-deep/`; signatures are in",
                "`<module>/rea-deep-recovery-functions.txt`; pseudocode is aggregated under `recovered/src/`.",
                "These are alternative boundaries and are NOT merged into the 7,552 primary confirmed function count.",
                "See `analysis/rea-deep/README.md` and `analysis/final-coverage/README.md`.",
                "",
            ]
        except Exception:
            pass
    (OUT / "README.md").write_text("\n".join(lines), encoding="utf-8", newline="\n")
    print(f"wrote {len(functions)} signatures and {len(export_rows)} export prototypes")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
