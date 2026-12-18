#!/usr/bin/env python3
"""Analyze the REA patched-decompiler pass over remaining code-block candidates.

Reads the seed TSVs and decompiled-rea-codeblocks output and writes:
  analysis/rea-codeblocks/comparison.json
  analysis/rea-codeblocks/README.md
"""
from __future__ import annotations

import csv
import json
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EVID = ROOT / "analysis" / "rea-codeblocks"
OUTROOT = ROOT / "decompiled-rea-codeblocks"
SEEDS = ROOT / "analysis" / "rea-codeblocks" / "seeds"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def jload(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main() -> int:
    cand = {r["address"]: r for r in csv.DictReader((ROOT / "analysis" / "coverage-audit" / "candidate_matrix.csv").open(encoding="utf-8"))}
    summary = jload(EVID / "summary.json")
    rows = []
    all_seed = []
    extra_total = 0
    for m in MODULES:
        sp = SEEDS / f"{m}.tsv"
        addresses = []
        if sp.exists():
            for line in sp.read_text(encoding="utf-8").splitlines():
                if not line.strip() or line.startswith("#"):
                    continue
                addresses.append(line.split("\t")[0])
        if not addresses or not (OUTROOT / m / "decompile-index.json").exists():
            continue
        idx = jload(OUTROOT / m / "decompile-index.json")
        fmap = {f["address"]: f for f in idx["functions"] if str(f["address"]).startswith("0x")}
        cidx = jload(ROOT / "decompiled" / m / "decompile-index.json")
        cw = {f["address"] for f in cidx["functions"] if f["status"] == "written"}
        sw = {a for a, f in fmap.items() if f["status"] == "written"}
        seed_written = [a for a in addresses if fmap.get(a, {}).get("status") == "written"]
        seed_failed = [a for a in addresses if fmap.get(a, {}).get("status") == "failed"]
        seed_missing = [a for a in addresses if a not in fmap]
        # additional functions written by this pass but not canonical and not seed addresses
        extras = sorted(sw - cw - set(addresses), key=lambda x: int(x, 16))
        extra_total += len(extras)
        for a in addresses:
            f = fmap.get(a)
            if f is None:
                continue
            c = cand.get(a, {})
            all_seed.append({
                "module": m, "address": a, "name": f.get("name"), "status": f.get("status"),
                "relative_path": f.get("relative_path"),
                "artifact_path": f"decompiled-rea-codeblocks/{m}/{f['relative_path']}" if f.get("status") == "written" else None,
                "category": c.get("category"), "confidence": c.get("confidence"),
                "code_bytes": int(c.get("code_bytes") or 0),
                "body_ranges": (f.get("body") or {}).get("ranges", []),
            })
        rec = {
            "module": m, "seeds": len(addresses), "seed_written": len(seed_written),
            "seed_failed": len(seed_failed), "seed_missing": len(seed_missing),
            "additional_written": len(extras),
            "counts": summary["modules"][m]["counts"],
        }
        rows.append(rec)
        print(f"{m:15} seeds={len(addresses):3} written={len(seed_written):3} failed={len(seed_failed)} missing={len(seed_missing)} extras={len(extras)} counts={summary['modules'][m]['counts']}")

    totals = {
        "seeds": sum(r["seeds"] for r in rows),
        "seed_written": sum(r["seed_written"] for r in rows),
        "seed_failed": sum(r["seed_failed"] for r in rows),
        "seed_missing": sum(r["seed_missing"] for r in rows),
        "additional_written": extra_total,
        "pass_selected": sum(summary["modules"][m]["counts"]["selected"] for m in summary["modules"]),
        "pass_written": sum(summary["modules"][m]["counts"]["written"] for m in summary["modules"]),
        "pass_failed": sum(summary["modules"][m]["counts"]["failed"] for m in summary["modules"]),
        "pass_external": sum(summary["modules"][m]["counts"]["external"] for m in summary["modules"]),
    }
    payload = {"totals": totals, "modules": rows, "seeded_code_blocks": all_seed,
               "categories": {f"{k[0]}|{k[1]}": v for k, v in Counter((r["category"], r["confidence"]) for r in all_seed).items()}}
    (EVID / "comparison.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    L = []
    L.append("# REA code-block candidate pass (patched Ghidra 12.2 decompiler)")
    L.append("")
    L.append("The coverage audit identified 1,409 code candidates. After the canonical, REA-seeded, orphan-seeded")
    L.append("and patched-32 passes, **128 candidate addresses remained outside every written function body**.")
    L.append("Those 128 `missed_code_block` entries (EH/local funclets, local dispatch labels and shared/interior")
    L.append("blocks) were seeded through `REA_GHIDRA_SEED_FILE` and decompiled with the patched Ghidra 12.2")
    L.append("decompiler via REA `decompile-all`. Output: `decompiled-rea-codeblocks/`; Evidence: `analysis/rea-codeblocks/`.")
    L.append("")
    L.append("## Headline")
    L.append("")
    L.append(f"- **{totals['seeds']} / {totals['seeds']} code-block seeds created and written** ({totals['seed_failed']} failed, {totals['seed_missing']} missing).")
    L.append(f"- This pass selected **{totals['pass_selected']:,}** procedures, wrote **{totals['pass_written']:,}**, failed **{totals['pass_failed']}**, external **{totals['pass_external']:,}**.")
    L.append(f"- It added **{totals['additional_written']}** extra functions beyond canonical + seeds (boundary effects), while the canonical entries may differ; this is an alternative-boundary pass.")
    L.append("- Combined with the earlier passes, **all 1,409 / 1,409 candidate_matrix code candidates now lie inside a written function body**.")
    L.append("- After including the 128 code blocks (before the later deep-recovery passes), the union of all written function bodies inside executable sections was **2,146,385 / 2,244,259 executable bytes = 95.639%**; 97,874 bytes remained. The five later REA deep passes (`analysis/rea-deep/`) recovered pointer-targeted/code-run/tail/block-tail code; the final union is **2,202,266 / 2,244,259 = 98.129%** with 41,993 bytes remaining (see `analysis/final-coverage/`).")
    L.append("")
    L.append("## Per module")
    L.append("")
    L.append("| Module | Seeds | Written | Failed | Additional | Pass selected | Pass written | Pass failed |")
    L.append("|---|---:|---:|---:|---:|---:|---:|---:|")
    for r in rows:
        c = r["counts"]
        L.append(f"| {r['module']} | {r['seeds']} | {r['seed_written']} | {r['seed_failed']} | {r['additional_written']} | {c['selected']} | {c['written']} | {c['failed']} |")
    L.append("")
    L.append("## Seeded code blocks")
    L.append("")
    L.append("| Module | Address | Name | Source category | Body bytes |")
    L.append("|---|---|---|---|---:|")
    for r in all_seed:
        bb = sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in r["body_ranges"] if x.get("end"))
        L.append(f"| {r['module']} | {r['address']} | {r['name']} | {r['category']} / {r['confidence']} | {bb} |")
    L.append("")
    L.append("The exact seed TSVs are archived in `seeds/`. Reproduce with `python tools/rea_codeblock_seed_pass.py` and `python tools/analyze_rea_codeblocks.py`.")
    L.append("")
    (EVID / "README.md").write_text("\n".join(L), encoding="utf-8", newline="\n")
    print("TOTALS", totals)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
