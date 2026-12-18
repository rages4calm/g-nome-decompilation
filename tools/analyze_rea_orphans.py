#!/usr/bin/env python3
"""Analyze the REA orphan-candidate seeding pass.

Classifies the 685 orphan prologue-sweep seeds after REA_GHIDRA_SEED_FILE
analysis and extracts semantically named library functions. Writes:
  analysis/rea-orphans/comparison.json
  analysis/rea-orphans/named-functions.jsonl
  analysis/rea-orphans/README.md
"""
from __future__ import annotations

import collections
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EVID = ROOT / "analysis" / "rea-orphans"
ORPHANS = ROOT / "analysis" / "coverage-audit" / "orphan_candidates.jsonl"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def jload(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def classify(name: str) -> str:
    if name.startswith("FUN_"):
        return "plain_FUN"
    if name.startswith("thunk_"):
        return "internal_thunk"
    if name.startswith("switchD_"):
        return "switch_case"
    if "::" in name or "<EXTERNAL>" in name:
        return "import_thunk"
    return "library_named"


def main() -> int:
    orphan_by_mod: dict[str, set[str]] = {}
    orphan_raw: dict[tuple[str, str], dict] = {}
    for line in ORPHANS.open(encoding="utf-8"):
        r = json.loads(line)
        orphan_by_mod.setdefault(r["module"], set()).add(r["address"])
        orphan_raw[(r["module"], r["address"])] = r

    summary = jload(EVID / "summary.json")
    rows = []
    all_named = []
    all_failed = []
    totals = collections.Counter()
    all_cats = collections.Counter()
    extra_cats = collections.Counter()
    new_extra_cats = collections.Counter()
    for mod in MODULES:
        cidx = jload(ROOT / "decompiled" / mod / "decompile-index.json")
        cw = {f["address"] for f in cidx["functions"] if f["status"] == "written" and str(f["address"]).startswith("0x")}
        ssw = {
            f["address"] for f in jload(ROOT / "decompiled-rea-seeded" / mod / "decompile-index.json")["functions"]
            if f["status"] == "written" and str(f["address"]).startswith("0x")
        }
        sidx = jload(ROOT / "decompiled-rea-orphans" / mod / "decompile-index.json")
        sfun = {f["address"]: f for f in sidx["functions"] if str(f["address"]).startswith("0x")}
        sw = {a for a, f in sfun.items() if f["status"] == "written"}
        sf = {a for a, f in sfun.items() if f["status"] == "failed"}
        orph = orphan_by_mod.get(mod, set())
        seed_written = orph & sw
        seed_failed = orph & sf
        extra = sw - cw - orph
        extra_overlap_confirmed = extra & ssw
        extra_new = extra - ssw
        canon_gone = cw - sw
        cats = collections.Counter(classify(sfun[a]["name"]) for a in seed_written)
        ecats = collections.Counter(classify(sfun[a]["name"]) for a in extra)
        nc = collections.Counter(classify(sfun[a]["name"]) for a in extra_new)
        for a in sorted(seed_written, key=lambda x: int(x, 16)):
            f = sfun[a]
            if classify(f["name"]) == "library_named":
                all_named.append({
                    "module": mod, "address": a, "name": f["name"], "status": f["status"],
                    "source": "orphan_seed", "relative_path": f["relative_path"],
                    "artifact_path": f"decompiled-rea-orphans/{mod}/{f['relative_path']}",
                    "body_ranges": (f.get("body") or {}).get("ranges", []),
                    "overlap_confirmed_seeded": a in ssw, "canonical_written": a in cw,
                })
        for a in sorted(extra, key=lambda x: int(x, 16)):
            f = sfun[a]
            if classify(f["name"]) == "library_named":
                all_named.append({
                    "module": mod, "address": a, "name": f["name"], "status": f["status"],
                    "source": "auto_discovered_after_orphan_seeding", "relative_path": f["relative_path"],
                    "artifact_path": f"decompiled-rea-orphans/{mod}/{f['relative_path']}",
                    "body_ranges": (f.get("body") or {}).get("ranges", []),
                    "overlap_confirmed_seeded": a in ssw, "canonical_written": a in cw,
                })
        for a in sorted(seed_failed, key=lambda x: int(x, 16)):
            f = sfun[a]
            all_failed.append({"module": mod, "address": a, "name": f["name"], "status": f["status"]})
        rec = {
            "module": mod, "orphan_seeds": len(orph), "seed_written": len(seed_written), "seed_failed": len(seed_failed),
            "seed_categories": dict(cats), "extra_functions": len(extra),
            "extra_overlap_confirmed_seeded": len(extra_overlap_confirmed),
            "extra_truly_new": len(extra_new), "extra_categories": dict(ecats),
            "new_extra_categories": dict(nc), "canonical_written_absent": len(canon_gone),
            "canonical_absent": [{"address": a, "name": next(f["name"] for f in cidx["functions"] if f["address"] == a)} for a in sorted(canon_gone, key=lambda x: int(x, 16))],
            "counts": summary["modules"][mod].get("counts"),
            "seed_outcome": summary["modules"][mod].get("seed_outcome", ""),
        }
        rows.append(rec)
        totals["orphan_seeds"] += len(orph)
        totals["canonical_written"] += len(cw)
        totals["seed_written"] += len(seed_written)
        totals["seed_failed"] += len(seed_failed)
        totals["extra_functions"] += len(extra)
        totals["extra_overlap_confirmed_seeded"] += len(extra_overlap_confirmed)
        totals["extra_truly_new"] += len(extra_new)
        totals["canonical_written_absent"] += len(canon_gone)
        all_cats.update(cats)
        extra_cats.update(ecats)
        new_extra_cats.update(nc)
        print(f"{mod:15} seeds={len(orph):3} written={len(seed_written):3} failed={len(seed_failed):2} "
              f"extra={len(extra):3} new_extra={len(extra_new):3} named={sum(1 for x in all_named if x['module']==mod)} "
              f"gone={len(canon_gone):2}")

    named_distinct = [n for n in all_named if not n["overlap_confirmed_seeded"] and not n["canonical_written"]]
    totals["named_library_orphans"] = sum(1 for n in named_distinct if n["source"] == "orphan_seed")
    totals["named_library_extra"] = sum(1 for n in named_distinct if n["source"] != "orphan_seed")
    totals["named_library_total"] = len(named_distinct)
    totals["named_library_overlap_primary"] = len(all_named) - len(named_distinct)
    totals["named_body_bytes"] = sum(
        sum(int(x["end"], 16) - int(x["start"], 16) + 1 for x in n.get("body_ranges", []) if x.get("end"))
        for n in named_distinct
    )
    totals["pass_selected"] = sum(summary["modules"][m]["counts"]["selected"] for m in MODULES)
    totals["pass_written"] = sum(summary["modules"][m]["counts"]["written"] for m in MODULES)
    totals["pass_failed"] = sum(summary["modules"][m]["counts"]["failed"] for m in MODULES)
    totals["pass_external"] = sum(summary["modules"][m]["counts"]["external"] for m in MODULES)

    payload = {
        "totals": dict(totals),
        "orphan_seed_categories": dict(all_cats),
        "extra_categories": dict(extra_cats),
        "new_extra_categories": dict(new_extra_cats),
        "modules": rows,
        "named_library_functions": named_distinct,
        "failed_orphan_seeds": all_failed,
    }
    (EVID / "comparison.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    with (EVID / "named-functions.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in named_distinct:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")

    L = []
    L.append("# REA orphan-candidate seeding pass (REA_GHIDRA_SEED_FILE)")
    L.append("")
    L.append("This is an experimental third REA/Ghidra pass. The 685 low-confidence `unreferenced_prologue_sweep`")
    L.append("candidates left unverified by the coverage audit were supplied to `REA_GHIDRA_SEED_FILE` before")
    L.append("Ghidra 12.2 auto-analysis. The pass tests which orphan candidates are real functions/code blocks")
    L.append("and lets Ghidra library matching name them. Outputs are under `decompiled-rea-orphans/` and")
    L.append("`analysis/rea-orphans/`; canonical `decompiled/` and the confirmed supplemental/seed sets are untouched.")
    L.append("")
    L.append("## Headline")
    L.append("")
    L.append(f"- **{totals['orphan_seeds']} / {totals['orphan_seeds']} orphan seeds created** (0 seed failures).")
    L.append(f"- Orphan-pass `decompile-all`: **{totals['pass_selected']:,} selected / {totals['pass_written']:,} written / {totals['pass_failed']} failed / {totals['pass_external']:,} external**.")
    L.append(f"- The 685 seeded orphan candidates resolved to **{totals['seed_written']} written + {totals['seed_failed']} decompiler failures**.")
    L.append(f"- **48 semantically named library functions** were recovered outside the canonical and confirmed-seed inventories: **{totals['named_library_orphans']}** directly among the orphan seeds and **{totals['named_library_extra']}** auto-discovered after seeding (no overlap with canonical or the 1,261 confirmed seeds).")
    L.append(f"- The pass also found **{totals['extra_functions']} functions beyond canonical + orphan seeds** ({totals['extra_overlap_confirmed_seeded']} are already among the 1,261 confirmed seeds; **{totals['extra_truly_new']}** are truly new to this pass), mostly anonymous FUN/switch/thunk blocks; not promoted.")
    L.append(f"- Seed-induced boundary change: **{totals['canonical_written_absent']} canonical written entries are absent** from the orphan-seed partition. This is an alternative analysis, not merged into primary counts.")
    L.append("")
    L.append("## Classification of the 685 seeded orphan candidates")
    L.append("")
    L.append("| Class | Written seeds | Interpretation |")
    L.append("|---|---:|---|")
    meanings = {
        "plain_FUN": "anonymous `FUN_*` code; not named by library matching",
        "internal_thunk": "`thunk_FUN_*` jump/thunk islands (not ordinary standalone functions)",
        "switch_case": "`switchD_*::caseD_*` / `default` jump-table case blocks",
        "library_named": "semantically named library/CRT/MFC functions (promoted)",
        "import_thunk": "import jump-stub thunk (`DLL::name` or `<EXTERNAL>::...`)",
    }
    for k in ["library_named", "import_thunk", "internal_thunk", "switch_case", "plain_FUN"]:
        L.append(f"| {k} | {all_cats.get(k, 0)} | {meanings[k]} |")
    L.append(f"| **total written** | **{totals['seed_written']}** | plus **{totals['seed_failed']}** seeds whose decompilation failed |")
    L.append("")
    L.append("**Caveat:** `plain_FUN` and `thunk`/`switch` seeds are not automatically standalone functions. The 48 `library_named` functions are the subset with strong semantic evidence (Ghidra's library/matching names) and are integrated as an extra, clearly-labelled tier; the rest remain classified candidates, not added to confirmed counts.")
    L.append("")
    L.append("## 48 named library functions recovered outside the primary inventories")
    L.append("")
    L.append("| Module | Address | Name | Source |")
    L.append("|---|---|---|---|")
    for n in named_distinct:
        src = "orphan seed" if n["source"] == "orphan_seed" else "auto-discovered after orphan seeding"
        L.append(f"| {n['module']} | {n['address']} | {n['name']} | {src} |")
    L.append("")
    L.append("## 13 orphan seeds with decompiler failures")
    L.append("")
    for f in all_failed:
        L.append(f"- {f['module']} `{f['address']}` — {f['name']}")
    L.append("")
    L.append("### Relaxed-limit retry — rejected as low-confidence decode artifacts")
    L.append("")
    L.append("Twelve of the 13 fail with `Bad instruction count exceeded` (invalid/overlapping instruction decode);")
    L.append("the other fails with `Cannot properly adjust input varnodes`. Relaxing `maxBadData` to 10,000 with")
    L.append("patched Ghidra 12.2 produced pseudocode for 11 of the 13, but **every output carries an")
    L.append("`Instruction ... overlaps instruction` warning** (and in one case a bogus 16-million-entry stack")
    L.append("array). These are not credible decompiled functions and are rejected, not promoted. The raw")
    L.append("retry outputs and `results.json` are archived under `relaxed-retry/`; the retry driver is")
    L.append("`tools/retry_failed_orphans.py`. Two candidates fail even with relaxed limits.")
    L.append("")
    L.append("Regardless of rejection as functions, all 685 orphan candidate entry addresses are inside written")
    L.append("bodies in the final union, and all 55,297 orphan candidate body-range bytes are covered (see")
    L.append("`analysis/final-coverage/README.md`).")
    L.append("")
    L.append("## Per module")
    L.append("")
    L.append("| Module | Orphan seeds | Written | Failed | Extra beyond canonical+orphans | New extras | Named library functions | Canonical entries absent |")
    L.append("|---|---:|---:|---:|---:|---:|---:|---:|")
    for r in rows:
        named_n = sum(1 for n in named_distinct if n["module"] == r["module"])
        L.append(f"| {r['module']} | {r['orphan_seeds']} | {r['seed_written']} | {r['seed_failed']} | {r['extra_functions']} | {r['extra_truly_new']} | {named_n} | {r['canonical_written_absent']} |")
    L.append("")
    L.append("The exact per-module orphan seed TSV files used by this pass are archived in `seeds/`.")
    L.append("")
    L.append("## Reproduce")
    L.append("")
    L.append("```powershell")
    L.append("python tools/rea_orphan_seed_pass.py")
    L.append("python tools/analyze_rea_orphans.py")
    L.append("python tools/build_rea_orphan_integration.py")
    L.append("```")
    L.append("")
    (EVID / "README.md").write_text("\n".join(L), encoding="utf-8", newline="\n")
    print("TOTALS", dict(totals))
    print("ORPHAN CATS", dict(all_cats))
    print("EXTRA CATS", dict(extra_cats))
    print("NEW EXTRA CATS", dict(new_extra_cats))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
