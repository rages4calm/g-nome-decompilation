#!/usr/bin/env python3
"""Integrate the 128 REA code-block candidate decompilations into recovered/."""
from __future__ import annotations

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from build_headers import extract_signature, split_signature  # noqa: E402

EVID = ROOT / "analysis" / "rea-codeblocks"
RECOVERED = ROOT / "recovered"


def main() -> int:
    comp = json.loads((EVID / "comparison.json").read_text(encoding="utf-8"))
    rows = []
    sigs = []
    for n in comp["seeded_code_blocks"]:
        if n["status"] != "written":
            continue
        p = ROOT / n["artifact_path"]
        sig = extract_signature(p)
        prefix, original_name, args = split_signature(sig)
        signature = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
        body_bytes = sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in n.get("body_ranges", []) if x.get("end"))
        row = {
            "module": n["module"], "address": n["address"], "name": n["name"], "status": n["status"],
            "category": n.get("category"), "confidence": n.get("confidence"),
            "code_bytes_from_audit": n.get("code_bytes"),
            "artifact_path": n["artifact_path"], "body_ranges": n.get("body_ranges", []),
            "body_bytes": body_bytes, "signature": signature,
            "tier": "REA code-block candidate (patched Ghidra 12.2 decompiler)",
        }
        rows.append(row)
        sigs.append({"module": row["module"], "address": row["address"], "name": row["name"],
                     "signature": signature, "artifact_path": row["artifact_path"]})
    with (RECOVERED / "manifest" / "rea-codeblocks-functions.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in rows:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")
    with (RECOVERED / "manifest" / "signatures-rea-codeblocks.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in sigs:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")

    for mod in sorted({r["module"] for r in rows}):
        mrows = [r for r in rows if r["module"] == mod]
        src = RECOVERED / "src" / mod
        src.mkdir(parents=True, exist_ok=True)
        lines = [
            f"/* {mod} - REA code-block candidate pseudocode (patched Ghidra 12.2 decompiler)",
            f" * {len(mrows)} EH/local/dispatch/shared code blocks seeded via REA_GHIDRA_SEED_FILE.",
            " * These are non-function code blocks identified by the coverage audit; see",
            " * analysis/rea-codeblocks/README.md. NOT part of the canonical function bodies.",
            " */",
            "",
        ]
        for r in sorted(mrows, key=lambda x: int(x["address"], 16)):
            body = (ROOT / r["artifact_path"]).read_text(encoding="utf-8").rstrip()
            lines.append(f"/* ===== REA code-block {r['address']} {r['name']} ({r['category']}/{r['confidence']}) ===== */")
            lines.append(body)
            lines.append("")
        (src / f"{mod}.rea-codeblocks.pseudocode.c").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

        inc = RECOVERED / "include" / mod
        inc.mkdir(parents=True, exist_ok=True)
        il = [f"# {mod} - REA code-block candidates (patched Ghidra 12.2 decompiler)",
              f"# {len(mrows)} EH/local/dispatch/shared code blocks.",
              "# Format: <address>  <signature>  [REA codeblock; category; confidence; name]", ""]
        for r in sorted(mrows, key=lambda x: int(x["address"], 16)):
            il.append(f"{r['address']}  {r['signature']}  [REA codeblock; {r['category']}; {r['confidence']}; {r['name']}]")
        (inc / "rea-codeblocks-functions.txt").write_text("\n".join(il) + "\n", encoding="utf-8", newline="\n")

    summary = {
        "schema": "gnome-rea-codeblocks-integration/1",
        "generated_by": "tools/build_rea_codeblocks_integration.py",
        "source": "analysis/rea-codeblocks/comparison.json; decompiled-rea-codeblocks/",
        "counts": {
            "seeded_code_blocks": len(rows),
            "written": sum(1 for r in rows if r["status"] == "written"),
            "failed": sum(1 for r in rows if r["status"] != "written"),
            "body_bytes": sum(r["body_bytes"] for r in rows),
            "candidates_covered_all": 1409,
            "candidates_uncovered": 0,
            "union_after_codeblock_pass_exec_bytes": 2146385,
            "exec_virtual_bytes": 2244259,
            "union_after_codeblock_pass_pct": 95.639,
            "remaining_after_codeblock_pass_bytes": 97874,
            "final_union_exec_bytes": 2202266,
            "final_union_exec_pct": 98.129,
            "final_remaining_bytes": 41993,
            "note": "The final_* fields include the five later REA deep-recovery passes and the written-only/inclusive-exclusive range correction; see analysis/final-coverage/summary.json.",
        },
        "outputs": {
            "tree": "decompiled-rea-codeblocks/",
            "evidence": "analysis/rea-codeblocks/",
            "aggregated_source": "recovered/src/<module>/<module>.rea-codeblocks.pseudocode.c",
            "signatures": "recovered/include/<module>/rea-codeblocks-functions.txt",
        },
    }
    (RECOVERED / "manifest" / "rea-codeblocks-integration-summary.json").write_text(
        json.dumps(summary, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    print("REA codeblocks integration:", summary["counts"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
