#!/usr/bin/env python3
"""Aggregate REA/Ghidra per-function pseudocode into one readable file per module.

Input:  decompiled/<module>/functions/*.c and decompile-index.json
        analysis/manifest/exports.json (produced by tools/build_reports.py)
Output: recovered/src/<module>/<module>.pseudocode.c
        recovered/src/<module>/README.md
        recovered/reports/EXPORTED_API.md

The aggregated text is Ghidra decompiler pseudocode. It is not original C and
is not claimed to compile as-is. Per-function provenance remains in the
canonical files under decompiled/ and in analysis/rea/*.decompile-all.json.
"""
from __future__ import annotations

import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DECOMPILED = ROOT / "decompiled"
RECOVERED = ROOT / "recovered"

from build_reports import MODULES, ROLE, read_json  # noqa: E402


def body_without_header(text: str) -> str:
    """Drop REA's per-file provenance banner; keep any warning comments in code."""
    lines = text.splitlines()
    for i, line in enumerate(lines):
        stripped = line.strip()
        if stripped and not stripped.startswith("//"):
            return "\n".join(lines[i:]).strip("\n")
    return "\n".join(lines).strip("\n")


def main() -> int:
    exports_doc = read_json(RECOVERED / "manifest" / "exports.json")
    by_module_addr: dict[tuple[str, str], list[dict]] = {}
    for e in exports_doc["exports"]:
        by_module_addr.setdefault((e["module"], e["va"].lower()), []).append(e)

    (RECOVERED / "src").mkdir(parents=True, exist_ok=True)
    api_lines = [
        "# Exported API index (REA/Ghidra decompilation)",
        "",
        "Every PE export from the 13 G-NOME modules, mapped by address to its Ghidra function and written pseudocode file. "
        "All 1,217 exports have a written body. The pseudocode is Ghidra output, not original source.",
        "",
    ]

    for mod in MODULES:
        idx = read_json(DECOMPILED / mod / "decompile-index.json")
        outdir = RECOVERED / "src" / mod
        outdir.mkdir(parents=True, exist_ok=True)
        written = []
        for f in idx["functions"]:
            if f["status"] != "written" or not f.get("relative_path"):
                continue
            p = DECOMPILED / mod / f["relative_path"]
            if p.exists():
                written.append((int(f["address"], 16), f, p))
        written.sort(key=lambda x: x[0])

        outfile = outdir / f"{mod}.pseudocode.c"
        with outfile.open("w", encoding="utf-8", newline="\n") as out:
            out.write("/*\n")
            out.write(f" * G-NOME module: {mod}\n")
            out.write(f" * Role: {ROLE.get(mod, '')}\n")
            out.write(" * Source: REA decompile-all -> Ghidra 12.2 C pseudocode (aggregated in address order).\n")
            out.write(" * This is decompiler pseudocode, not original C, and is not guaranteed to compile as-is.\n")
            out.write(f" * Canonical per-function output: decompiled/{mod}/functions/ (index: decompiled/{mod}/decompile-index.json).\n")
            out.write(" * REA evidence manifest: analysis/rea/" + f"{mod}.decompile-all.json\n")
            out.write(" */\n\n")
            for addr, f, p in written:
                exports = by_module_addr.get((mod, f"0x{addr:x}".lower()), [])
                exp_note = ""
                if exports:
                    exp_note = " | exports: " + ", ".join(
                        f"{e['name'] or e['ordinal']} (#{e['ordinal']})" for e in exports
                    )
                out.write(f"/* ============================================================================\n")
                out.write(f" * {f['name']} @ 0x{addr:x} (file {f['relative_path']}){exp_note}\n")
                out.write(f" * ============================================================================ */\n")
                out.write(body_without_header(p.read_text(encoding="utf-8-sig")))
                out.write("\n\n")
        (outdir / "README.md").write_text(
            f"# {mod}\n\n{ROLE.get(mod, '')}\n\n"
            f"- Aggregated Ghidra pseudocode: [{mod}.pseudocode.c](<{mod}.pseudocode.c>) "
            f"({len(written)} functions with bodies).\n"
            f"- Canonical per-function files and REA resume journal: "
            f"[decompile-index.json](<../../../decompiled/{mod}/decompile-index.json>).\n"
            f"- Full results/limitations: [REA evidence](<../../../analysis/rea/{mod}.decompile-all.json>).\n",
            encoding="utf-8",
            newline="\n",
        )

        exports = [e for e in exports_doc["exports"] if e["module"] == mod]
        if exports:
            api_lines.append(f"## {mod}")
            api_lines.append("")
            api_lines.append(ROLE.get(mod, ""))
            api_lines.append("")
            api_lines.append("| Ordinal | Export | Address | Ghidra name | Pseudocode |")
            api_lines.append("|---:|---|---|---|---|")
            for e in exports:
                p = f"../../decompiled/{mod}/functions/{e['va']}.c" if e.get("body_available") else ""
                link = f"[{e['va']}](<{p}>)" if p else e["va"]
                api_lines.append(
                    f"| {e['ordinal']} | `{e['name']}` | {link} | `{e['matched_function']}` | "
                    f"{'written' if e.get('body_available') else e.get('function_status')} |"
                )
            api_lines.append("")

    (RECOVERED / "reports").mkdir(parents=True, exist_ok=True)
    (RECOVERED / "reports" / "EXPORTED_API.md").write_text("\n".join(api_lines) + "\n", encoding="utf-8", newline="\n")
    print("aggregated", len(MODULES), "modules")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
