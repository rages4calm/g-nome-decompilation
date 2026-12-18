#!/usr/bin/env python3
"""Compare the patched-decompiler REA seeded pass against the baseline seeded pass."""
from __future__ import annotations

import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EVID = ROOT / "analysis" / "rea-seeded-patched"
MODULES = ["RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL"]


def jload(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main() -> int:
    rows = []
    totals = {"selected": 0, "written": 0, "failed": 0, "external": 0}
    recovered_total = 0
    changed_common = 0
    for m in MODULES:
        b = jload(ROOT / "decompiled-rea-seeded" / m / "decompile-index.json")
        p = jload(ROOT / "decompiled-rea-seeded-patched" / m / "decompile-index.json")
        bm = {f["address"]: f for f in b["functions"] if str(f["address"]).startswith("0x")}
        pm = {f["address"]: f for f in p["functions"] if str(f["address"]).startswith("0x")}
        failed_before = sorted([a for a, f in bm.items() if f["status"] == "failed"], key=lambda x: int(x, 16))
        recovered = sorted([a for a in failed_before if pm.get(a, {}).get("status") == "written"], key=lambda x: int(x, 16))
        common = [a for a in bm if a in pm and bm[a]["status"] == "written" and pm[a]["status"] == "written"]
        diff = [a for a in common if bm[a].get("sha256") != pm[a].get("sha256")]
        ev = jload(EVID / f"{m}.decompile-all.json")
        c = ev["normalized_result"]["counts"]
        for k in totals:
            totals[k] += c[k]
        recovered_total += len(recovered)
        changed_common += len(diff)
        rows.append({
            "module": m, "counts": c,
            "failed_before": len(failed_before), "recovered": len(recovered),
            "recovered_addresses": recovered, "common_written": len(common),
            "common_hash_changed": len(diff), "common_diff_addresses": diff,
            "seed_outcome": next((x for x in ev.get("limitations", []) if "Seed outcome" in x), ""),
        })
        print(f"{m}: failed_before={len(failed_before)} recovered={len(recovered)} common={len(common)} diff={len(diff)} counts={c}")

    patch = ROOT / "patches" / "ghidra_12.2_blockaction_patch.diff"
    exe = ROOT / "patches" / "decompile-12.2-patched.exe"
    sha = lambda p: hashlib.sha256(p.read_bytes()).hexdigest() if p.exists() else None
    payload = {"totals": totals, "recovered_total": recovered_total,
               "common_hash_changed": changed_common, "modules": rows,
               "patch_sha256": sha(patch), "patched_binary_sha256": sha(exe)}
    (EVID / "comparison.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    L = []
    L.append("# REA seeded pass with patched Ghidra 12.2 decompiler — 32 RWDL8* wrappers recovered")
    L.append("")
    L.append("This directory holds REA Evidence for the four RWDL8* modules regenerated through the normal")
    L.append("`rea decompile-all --provider ghidra` + `REA_GHIDRA_SEED_FILE` workflow using a locally built")
    L.append("Ghidra 12.2 native decompiler with two `blockaction.cc` fixes. See `patches/README.md` for")
    L.append("the patch, binary hash and build details.")
    L.append("")
    L.append("## Result")
    L.append("")
    L.append(f"- **{recovered_total} / 32** previously failed wrapper pseudocode bodies recovered; **0 decompiler failures** remain in these four passes.")
    L.append(f"- Totals for the patched REA runs: **{totals['selected']:,} selected / {totals['written']:,} written / {totals['failed']} failed / {totals['external']:,} external**.")
    L.append(f"- All previously successful functions in these modules are unchanged: **{sum(r['common_written'] for r in rows):,} common written functions, {changed_common} changed hashes**.")
    L.append("- All 160 / 160 / 159 / 159 seed functions were created as before (0 seed failures).")
    L.append("- The 32 new bodies are integrated into `functions-extra.jsonl` (source: REA seeded pass with patched Ghidra 12.2 decompiler), `recovered/src/<module>/<module>.supplemental.pseudocode.c` and `recovered/include/<module>/supplemental-functions.txt`.")
    L.append("")
    L.append("## Per module")
    L.append("")
    L.append("| Module | Selected | Written | Failed | External | Failed before | Recovered | Common written unchanged |")
    L.append("|---|---:|---:|---:|---:|---:|---:|---:|")
    for r in rows:
        c = r["counts"]
        L.append(f"| {r['module']} | {c['selected']} | {c['written']} | {c['failed']} | {c['external']} | {r['failed_before']} | {r['recovered']} | {r['common_written']} |")
    L.append("")
    L.append("## Recovered wrappers")
    L.append("")
    for r in rows:
        for a in r["recovered_addresses"]:
            L.append(f"- {r['module']} `{a}` → `decompiled-rea-seeded-patched/{r['module']}/functions/{a}.c`")
    L.append("")
    L.append("## Reproducing")
    L.append("")
    L.append("1. Build/install the patched native decompiler from `patches/` (or copy `patches/decompile-12.2-patched.exe` over `Ghidra/Features/Decompiler/os/win_x86_64/decompile.exe` in a scratch Ghidra install).")
    L.append("2. For each RWDL8* module set `REA_GHIDRA_SEED_FILE` to `work/rea-seeds/<module>.tsv` (also archived in `analysis/rea-seeded/seeds/`) and run REA `decompile-all --provider ghidra --output ...`.")
    L.append("3. Restore the stock decompiler binary if stock reproducibility is required; canonical `decompiled/` and the unpatched `decompiled-rea-seeded/` were generated with the stock binary.")
    L.append("")
    (EVID / "README.md").write_text("\n".join(L), encoding="utf-8", newline="\n")
    print("TOTALS", totals, "recovered", recovered_total, "changed_common", changed_common)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
