#!/usr/bin/env python3
"""REA orphan-candidate seeding pass.

Seeds the 685 low-confidence orphan prologue-sweep candidates from the coverage
audit into Ghidra via REA_GHIDRA_SEED_FILE, to classify them using Ghidra's
naming/analysis and library matching. Outputs go to decompiled-rea-orphans/ and
analysis/rea-orphans/. This is an experimental alternative analysis, not merged
into canonical inventories.
"""
from __future__ import annotations

import json
import os
import shutil
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SEED_DIR = ROOT / "work" / "rea-orphan-seeds"
OUT_ROOT = ROOT / "decompiled-rea-orphans"
EVID_ROOT = ROOT / "analysis" / "rea-orphans"
INPUT_DIR = ROOT / "extracted" / "G-NOME"
NORMALIZED = ROOT / "work" / "normalized" / "SMACKW32.DLL"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def main() -> int:
    modules = sys.argv[1:] or MODULES
    SEED_DIR.mkdir(parents=True, exist_ok=True)
    OUT_ROOT.mkdir(parents=True, exist_ok=True)
    EVID_ROOT.mkdir(parents=True, exist_ok=True)
    all_orphans: dict[str, list[dict]] = {m: [] for m in MODULES}
    for line in (ROOT / "analysis" / "coverage-audit" / "orphan_candidates.jsonl").open(encoding="utf-8"):
        r = json.loads(line)
        all_orphans.setdefault(r["module"], []).append(r)
    summary = {"modules": {}}
    for module in modules:
        start = time.time()
        orphans = all_orphans.get(module, [])
        seed_path = SEED_DIR / f"{module}.tsv"
        lines = [f"# REA_GHIDRA_SEED_FILE orphan candidates for {module}; low-confidence prologue sweep, seed names are placeholders"]
        for r in sorted(orphans, key=lambda x: int(x["address"], 16), reverse=True):
            name = "FUN_" + r["address"][2:]
            lines.append(f"{r['address']}\tfunction\t{name}")
        seed_path.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
        target = NORMALIZED if module == "SMACKW32.DLL" else INPUT_DIR / module
        out_dir = OUT_ROOT / module
        if out_dir.exists():
            assert out_dir.resolve().parent == OUT_ROOT.resolve()
            shutil.rmtree(out_dir)
        evid_path = EVID_ROOT / f"{module}.decompile-all.json"
        cmd = [sys.executable, str(ROOT / "tools" / "rea_run.py"), str(evid_path), "--",
               "decompile-all", str(target), "--output", str(out_dir), "--provider", "ghidra", "--json"]
        env = os.environ.copy()
        env["REA_GHIDRA_SEED_FILE"] = str(seed_path)
        print(f"=== {module}: {len(orphans)} orphan seeds ===", flush=True)
        proc = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True)
        rec = {"module": module, "orphan_seeds": len(orphans), "exit_code": proc.returncode,
               "elapsed_seconds": round(time.time() - start, 1),
               "evidence": str(evid_path.relative_to(ROOT)).replace("\\", "/"),
               "output": str(out_dir.relative_to(ROOT)).replace("\\", "/")}
        if proc.returncode == 0 and evid_path.exists():
            ev = json.loads(evid_path.read_text(encoding="utf-8-sig"))
            rec["counts"] = ev["normalized_result"]["counts"]
            rec["seed_outcome"] = next((x for x in ev.get("limitations", []) if "Seed outcome" in x), "")
            print(module, rec["counts"], rec["seed_outcome"][-180:], flush=True)
        else:
            rec["stderr_tail"] = proc.stderr[-1500:]
            print("FAILED", module, proc.returncode, proc.stderr[-1000:], flush=True)
        summary["modules"][module] = rec
        (EVID_ROOT / "summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                                encoding="utf-8", newline="\n")
    print("DONE", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
