#!/usr/bin/env python3
"""Turn the REA seeded pass into readable recovered artifacts.

Reads analysis/rea-seeded/comparison.json + decompiled-rea-seeded/ and writes:
- recovered/manifest/functions-rea-seeded.jsonl (1,261 seeded confirmed functions)
- recovered/manifest/rea-seeded-extra-functions.jsonl (67 additional seeded functions)
- recovered/manifest/rea-seeded-canonical-gone.jsonl (24 canonical entries whose boundary changed)
- recovered/manifest/signatures-rea-seeded.jsonl
- recovered/src/<module>/<module>.rea-seeded.pseudocode.c (all seeded-written functions
  not present in the canonical unseeded inventory: 1,296 bodies)
- recovered/include/<module>/rea-seeded-functions.txt

The canonical unseeded trees are untouched.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from build_headers import extract_signature, split_signature  # noqa: E402

CANON = ROOT / "decompiled"
SEEDED = ROOT / "decompiled-rea-seeded"
EXTRAS = ROOT / "decompiled-extra"
EVID = ROOT / "analysis" / "rea-seeded"
RECOVERED = ROOT / "recovered"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def jload(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main() -> int:
    comparison = jload(EVID / "comparison.json")
    module_summary = {r["module"]: r for r in comparison["modules"]}
    confirmed_rows = []
    extra_rows = []
    gone_rows = []
    sig_rows = []
    for mod in MODULES:
        sidx = jload(SEEDED / mod / "decompile-index.json")
        sfun = {f["address"]: f for f in sidx["functions"] if str(f["address"]).startswith("0x")}
        cidx = jload(CANON / mod / "decompile-index.json")
        cw = {f["address"] for f in cidx["functions"] if f["status"] == "written" and str(f["address"]).startswith("0x")}
        msum = module_summary[mod]
        seed_set = set(msum.get("seed_failed_addresses", [])) | {
            r["address"] for r in confirmed_rows if r.get("module") == mod
        }
        # Confirmed seeds (from the coverage-audit comparison lists).
        extra_confirmed = [f for f in jload(EXTRAS / mod / "decompile-extra-index.json") if f.get("confirmed_missed")]
        for r in extra_confirmed:
            s = sfun.get(r["address"])
            if s is None:
                continue
            row = {
                "module": mod,
                "address": r["address"],
                "name": s["name"],
                "direct_name": r.get("ghidra_name"),
                "status": s["status"],
                "pseudocode_available": s["status"] == "written",
                "relative_path": s.get("relative_path"),
                "artifact_path": f"decompiled-rea-seeded/{mod}/{s['relative_path']}" if s["status"] == "written" else None,
                "body_ranges": (s.get("body") or {}).get("ranges", []),
                "body_bytes": sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in (s.get("body") or {}).get("ranges", []) if x.get("end")),
                "renamed": bool(r.get("ghidra_name") and r.get("ghidra_name") != s["name"]),
                "seed": True,
                "source": "REA seeded Ghidra 12.2 pass (REA_GHIDRA_SEED_FILE)",
                "disassembly_path": f"decompiled-extra/{mod}/disassembly/{r['address']}.asm.txt",
                "direct_artifact_path": r.get("pseudocode_file"),
            }
            confirmed_rows.append(row)

        # Seeded functions beyond canonical + seeds = seeded-written not in canonical.
        for a, s in sorted(sfun.items(), key=lambda kv: int(kv[0], 16)):
            if s["status"] == "written" and a not in cw:
                row = {
                    "module": mod, "address": a, "name": s["name"], "status": s["status"],
                    "relative_path": s.get("relative_path"),
                    "artifact_path": f"decompiled-rea-seeded/{mod}/{s['relative_path']}",
                    "body_ranges": (s.get("body") or {}).get("ranges", []),
                    "body_bytes": sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in (s.get("body") or {}).get("ranges", []) if x.get("end")),
                    "seed": False, "source": "REA seeded Ghidra 12.2 pass (additional function beyond canonical + seeds)",
                }
                # add to extra list only if it is not one of the confirmed seeds
                if a not in {x["address"] for x in confirmed_rows if x["module"] == mod}:
                    extra_rows.append(row)

        for g in msum.get("canonical_gone", []):
            gone_rows.append({"module": mod, "address": g["address"], "name": g["name"], "reason": "canonical entry absent from seeded boundary partition"})

    # Signature extraction for every seeded-written function not in canonical.
    seeded_only = confirmed_rows + extra_rows
    for row in seeded_only:
        if row.get("status") != "written":
            continue
        p = ROOT / row["artifact_path"]
        sig = extract_signature(p)
        prefix, original_name, args = split_signature(sig)
        signature = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
        row["signature"] = signature
        sig_rows.append({"module": row["module"], "address": row["address"], "name": row["name"],
                         "signature": signature, "artifact_path": row["artifact_path"], "seed": row["seed"]})

    manifest = RECOVERED / "manifest"
    for name, data in [
        ("functions-rea-seeded.jsonl", confirmed_rows),
        ("rea-seeded-extra-functions.jsonl", extra_rows),
        ("rea-seeded-canonical-gone.jsonl", gone_rows),
        ("signatures-rea-seeded.jsonl", sig_rows),
    ]:
        with (manifest / name).open("w", encoding="utf-8", newline="\n") as fh:
            for r in data:
                fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")

    # Aggregated seeded-only source and per-module signature lists.
    src_root = RECOVERED / "src"
    inc_root = RECOVERED / "include"
    for mod in MODULES:
        rows = [r for r in seeded_only if r["module"] == mod and r.get("status") == "written"]
        if not rows:
            continue
        mdir = src_root / mod
        mdir.mkdir(parents=True, exist_ok=True)
        lines = [
            f"/* {mod} - REA-SEEDED Ghidra 12.2 pseudocode for functions not in canonical unseeded output",
            f" * {len(rows)} functions: {sum(1 for r in rows if r['seed'])} confirmed coverage-audit seeds written +",
            f" * {sum(1 for r in rows if not r['seed'])} additional functions found after seeding.",
            " * Produced by REA 7.1.0 decompile-all with REA_GHIDRA_SEED_FILE; full REA provenance",
            " * is in each decompiled-rea-seeded/<module>/functions/<addr>.c header and analysis/rea-seeded/.",
            " * Seeds are caller assertions; boundaries and names are Ghidra analysis output, not original source.",
            " */",
            "",
        ]
        for r in sorted(rows, key=lambda x: int(x["address"], 16)):
            p = ROOT / r["artifact_path"]
            body = p.read_text(encoding="utf-8").rstrip()
            lines.append(f"/* ===== REA-seeded {r['address']} {r['name']} ({'seed' if r['seed'] else 'additional'}) ===== */")
            lines.append(body)
            lines.append("")
        (mdir / f"{mod}.rea-seeded.pseudocode.c").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

        idir = inc_root / mod
        idir.mkdir(parents=True, exist_ok=True)
        sl = [
            f"# {mod} - REA-seeded Ghidra pass functions outside the canonical unseeded inventory",
            f"# {len(rows)} written functions: {sum(1 for r in rows if r['seed'])} confirmed seeds + {sum(1 for r in rows if not r['seed'])} additional.",
            "# Format: <address>  <signature>  [REA-seeded; seed|additional; name]",
            "",
        ]
        for r in sorted(rows, key=lambda x: int(x["address"], 16)):
            sl.append(f"{r['address']}  {r['signature']}  [REA-seeded; {'seed' if r['seed'] else 'additional'}; {r['name']}]")
        (idir / "rea-seeded-functions.txt").write_text("\n".join(sl) + "\n", encoding="utf-8", newline="\n")

    summary = {
        "schema": "gnome-rea-seeded-integration/1",
        "generated_by": "tools/build_rea_seeded_integration.py",
        "source": "analysis/rea-seeded/comparison.json; decompiled-rea-seeded/",
        "counts": {
            "confirmed_seeds": len(confirmed_rows),
            "seeded_confirmed_written": sum(1 for r in confirmed_rows if r["status"] == "written"),
            "seeded_confirmed_failed": sum(1 for r in confirmed_rows if r["status"] != "written"),
            "additional_seeded_functions": len(extra_rows),
            "canonical_entries_absent_from_seeded": len(gone_rows),
            "seeded_only_written_functions": sum(1 for r in seeded_only if r.get("status") == "written"),
            "renamed_confirmed_functions": sum(1 for r in confirmed_rows if r.get("renamed")),
        },
        "outputs": {
            "tree": "decompiled-rea-seeded/",
            "evidence": "analysis/rea-seeded/",
            "aggregated_source": "recovered/src/<module>/<module>.rea-seeded.pseudocode.c",
            "signatures": "recovered/include/<module>/rea-seeded-functions.txt",
        },
    }
    (manifest / "rea-seeded-integration-summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                                                encoding="utf-8", newline="\n")
    print("REA seeded integration:", summary["counts"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
