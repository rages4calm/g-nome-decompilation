#!/usr/bin/env python3
"""REA seeded pass for remaining identified code-block candidates.

Finds candidate_matrix rows still outside every written function body after the
canonical, seeded, orphan and patched passes, seeds those addresses, and runs a
patched-decompiler REA decompile-all per module.  Outputs:
  decompiled-rea-codeblocks/<module>/
  analysis/rea-codeblocks/<module>.decompile-all.json
  analysis/rea-codeblocks/summary.json
"""
from __future__ import annotations

import csv
import json
import os
import shutil
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SEED_DIR = ROOT / "work" / "rea-codeblock-seeds"
OUT_ROOT = ROOT / "decompiled-rea-codeblocks"
EVID_ROOT = ROOT / "analysis" / "rea-codeblocks"
INPUT_DIR = ROOT / "extracted" / "G-NOME"
NORMALIZED = ROOT / "work" / "normalized" / "SMACKW32.DLL"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def idx_ranges(path: Path):
    out = []
    if not path.exists():
        return out
    idx = json.loads(path.read_text(encoding="utf-8-sig"))
    for f in idx["functions"]:
        for r in (f.get("body") or {}).get("ranges", []):
            if r.get("end"):
                out.append((int(r["start"], 16), int(r["end"], 16)))
    return out


def extra_ranges(m: str):
    rows = json.loads((ROOT / "decompiled-extra" / m / "decompile-extra-index.json").read_text(encoding="utf-8"))
    out = []
    for r in rows:
        for rr in r.get("ghidra_body_ranges") or []:
            if rr.get("end"):
                out.append((int(rr["start"], 16), int(rr["end"], 16)))
    return out


def merge(rs):
    out = []
    for a, b in sorted(rs):
        if out and a <= out[-1][1] + 1:
            out[-1] = (out[-1][0], max(out[-1][1], b))
        else:
            out.append((a, b))
    return out


def covered(rs, a):
    # simple binary search
    lo, hi = 0, len(rs) - 1
    while lo <= hi:
        mid = (lo + hi) // 2
        if rs[mid][1] < a:
            lo = mid + 1
        elif rs[mid][0] > a:
            hi = mid - 1
        else:
            return True
    return False


def main() -> int:
    SEED_DIR.mkdir(parents=True, exist_ok=True)
    OUT_ROOT.mkdir(parents=True, exist_ok=True)
    EVID_ROOT.mkdir(parents=True, exist_ok=True)
    rows = list(csv.DictReader((ROOT / "analysis" / "coverage-audit" / "candidate_matrix.csv").open(encoding="utf-8")))
    by_mod = {m: [] for m in MODULES}
    for m in MODULES:
        cov = []
        for base in ["decompiled", "decompiled-rea-seeded", "decompiled-rea-orphans", "decompiled-rea-seeded-patched"]:
            cov += idx_ranges(ROOT / base / m / "decompile-index.json")
        cov += extra_ranges(m)
        cov = merge(cov)
        for r in rows:
            if r["module"] == m and not covered(cov, int(r["address"], 16)):
                by_mod[m].append(r)
    print("uncovered candidates:", {m: len(v) for m, v in by_mod.items() if v}, flush=True)
    summary = {"uncovered_candidates": {m: len(v) for m, v in by_mod.items()}, "modules": {}}
    for m in MODULES:
        cand = by_mod[m]
        if not cand:
            continue
        seed_path = SEED_DIR / f"{m}.tsv"
        lines = [f"# REA_GHIDRA_SEED_FILE uncovered code-block candidates for {m} (candidate_matrix missed_code_block)"]
        for r in sorted(cand, key=lambda x: int(x["address"], 16), reverse=True):
            addr = r["address"]
            name = "BLOCK_" + addr[2:]
            lines.append(f"{addr}\tfunction\t{name}")
        seed_path.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
        target = NORMALIZED if m == "SMACKW32.DLL" else INPUT_DIR / m
        out_dir = OUT_ROOT / m
        if out_dir.exists():
            assert out_dir.resolve().parent == OUT_ROOT.resolve()
            shutil.rmtree(out_dir)
        evid_path = EVID_ROOT / f"{m}.decompile-all.json"
        cmd = [sys.executable, str(ROOT / "tools" / "rea_run.py"), str(evid_path), "--",
               "decompile-all", str(target), "--output", str(out_dir), "--provider", "ghidra", "--json"]
        env = os.environ.copy()
        env["REA_GHIDRA_SEED_FILE"] = str(seed_path)
        print(f"=== {m}: {len(cand)} code-block seeds ===", flush=True)
        t = time.time()
        proc = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True)
        rec = {"module": m, "seeds": len(cand), "exit_code": proc.returncode,
               "elapsed_seconds": round(time.time() - t, 1),
               "evidence": str(evid_path.relative_to(ROOT)).replace("\\", "/"),
               "output": str(out_dir.relative_to(ROOT)).replace("\\", "/")}
        if proc.returncode == 0 and evid_path.exists():
            ev = json.loads(evid_path.read_text(encoding="utf-8-sig"))
            rec["counts"] = ev["normalized_result"]["counts"]
            rec["seed_outcome"] = next((x for x in ev.get("limitations", []) if "Seed outcome" in x), "")
            print(m, rec["counts"], rec["seed_outcome"][-180:], flush=True)
        else:
            rec["stderr_tail"] = proc.stderr[-1500:]
            print("FAILED", m, proc.returncode, proc.stderr[-1000:], flush=True)
        summary["modules"][m] = rec
        (EVID_ROOT / "summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    print("DONE", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
