#!/usr/bin/env python3
"""Integrate the 48 semantically named functions from the REA orphan-seed pass.

Writes:
- recovered/manifest/orphan-named-functions.jsonl
- recovered/manifest/signatures-orphan-named.jsonl
- recovered/manifest/rea-orphans-integration-summary.json
- recovered/src/<module>/<module>.rea-orphan-named.pseudocode.c
- recovered/include/<module>/orphan-named-functions.txt
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from build_headers import extract_signature, split_signature  # noqa: E402

EVID = ROOT / "analysis" / "rea-orphans"
RECOVERED = ROOT / "recovered"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def main() -> int:
    comp = json.loads((EVID / "comparison.json").read_text(encoding="utf-8"))
    named = comp["named_library_functions"]
    rows = []
    sigs = []
    for n in named:
        p = ROOT / n["artifact_path"]
        text = p.read_text(encoding="utf-8")
        sig = extract_signature(p)
        prefix, original_name, args = split_signature(sig)
        signature = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
        body_bytes = sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in n.get("body_ranges", []) if x.get("end"))
        row = {
            "module": n["module"], "address": n["address"], "name": n["name"], "status": n["status"],
            "source": n["source"], "artifact_path": n["artifact_path"],
            "body_ranges": n.get("body_ranges", []), "body_bytes": body_bytes,
            "signature": signature,
            "tier": "REA orphan-seed library-named function (not in canonical or 1,261 confirmed seeds)",
        }
        rows.append(row)
        sigs.append({"module": row["module"], "address": row["address"], "name": row["name"],
                     "signature": signature, "artifact_path": row["artifact_path"], "source": row["source"]})

    mf = RECOVERED / "manifest"
    with (mf / "orphan-named-functions.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in rows:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")
    with (mf / "signatures-orphan-named.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in sigs:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")

    for mod in MODULES:
        mrows = [r for r in rows if r["module"] == mod]
        if not mrows:
            continue
        src = RECOVERED / "src" / mod
        src.mkdir(parents=True, exist_ok=True)
        lines = [
            f"/* {mod} - REA orphan-seeded library-named functions",
            f" * {len(mrows)} functions recovered outside the canonical inventory and the 1,261 confirmed seeds",
            f" * ({sum(1 for r in mrows if r['source'] == 'orphan_seed')} directly seeded orphan candidates, {sum(1 for r in mrows if r['source'] != 'orphan_seed')} auto-discovered after orphan seeding).",
            " * Produced by REA 7.1.0 decompile-all with REA_GHIDRA_SEED_FILE (analysis/rea-orphans/README.md).",
            " * Names are Ghidra library/MFC matching output; these are alternative-boundary library helpers, not original source.",
            " */",
            "",
        ]
        for r in sorted(mrows, key=lambda x: int(x["address"], 16)):
            body = (ROOT / r["artifact_path"]).read_text(encoding="utf-8").rstrip()
            lines.append(f"/* ===== REA orphan-named {r['address']} {r['name']} ({r['source']}) ===== */")
            lines.append(body)
            lines.append("")
        (src / f"{mod}.rea-orphan-named.pseudocode.c").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

        inc = RECOVERED / "include" / mod
        inc.mkdir(parents=True, exist_ok=True)
        il = [
            f"# {mod} - REA orphan-seed pass library-named functions",
            f"# {len(mrows)} functions outside canonical and the 1,261 confirmed seeds.",
            "# Format: <address>  <signature>  [REA orphan-named; source; name]",
            "",
        ]
        for r in sorted(mrows, key=lambda x: int(x["address"], 16)):
            il.append(f"{r['address']}  {r['signature']}  [REA orphan-named; {r['source']}; {r['name']}]")
        (inc / "orphan-named-functions.txt").write_text("\n".join(il) + "\n", encoding="utf-8", newline="\n")

    summary = {
        "schema": "gnome-rea-orphans-integration/1",
        "generated_by": "tools/build_rea_orphan_integration.py",
        "source": "analysis/rea-orphans/comparison.json; decompiled-rea-orphans/",
        "counts": {
            "orphan_seeds": comp["totals"]["orphan_seeds"],
            "orphan_seed_written": comp["totals"]["seed_written"],
            "orphan_seed_failed": comp["totals"]["seed_failed"],
            "named_library_functions": len(rows),
            "named_library_orphan_seeds": sum(1 for r in rows if r["source"] == "orphan_seed"),
            "named_library_auto_discovered": sum(1 for r in rows if r["source"] != "orphan_seed"),
            "named_body_bytes": sum(r["body_bytes"] for r in rows),
            "overlap_with_primary": sum(1 for n in named if n.get("overlap_confirmed_seeded") or n.get("canonical_written")),
        },
        "outputs": {
            "tree": "decompiled-rea-orphans/",
            "evidence": "analysis/rea-orphans/",
            "aggregated_source": "recovered/src/<module>/<module>.rea-orphan-named.pseudocode.c",
            "signatures": "recovered/include/<module>/orphan-named-functions.txt",
        },
    }
    (mf / "rea-orphans-integration-summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                                            encoding="utf-8", newline="\n")
    print("Orphan integration:", summary["counts"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
