#!/usr/bin/env python3
"""REA-native seeded pass: use REA_GHIDRA_SEED_FILE so Ghidra discovers the
coverage-audit missed functions before auto-analysis.

For each module:
  * build work/rea-seeds/<module>.tsv from decompiled-extra/<module>/decompile-extra-index.json
    (all confirmed_missed rows; names = ghidra_name);
  * run REA decompile-all through tools/rea_run.py with REA_GHIDRA_SEED_FILE set;
  * write canonical REA Evidence to analysis/rea-seeded/<module>.decompile-all.json
    and pseudocode to decompiled-rea-seeded/<module>/.

The output is an independent REA/Ghidra 12.2 run with caller-supplied seeds; the
original decompiled/ output from the unseeded REA pass is kept untouched.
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
EXTRA = ROOT / "decompiled-extra"
SEED_DIR = ROOT / "work" / "rea-seeds"
OUT_ROOT = ROOT / "decompiled-rea-seeded"
EVID_ROOT = ROOT / "analysis" / "rea-seeded"
INPUT_DIR = ROOT / "extracted" / "G-NOME"
NORMALIZED = ROOT / "work" / "normalized" / "SMACKW32.DLL"

MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def build_seeds(module: str) -> tuple[Path, int]:
    index_path = EXTRA / module / "decompile-extra-index.json"
    rows = json.loads(index_path.read_text(encoding="utf-8"))
    confirmed = [r for r in rows if r.get("confirmed_missed")]
    seed_path = SEED_DIR / f"{module}.tsv"
    lines = [
        f"# REA_GHIDRA_SEED_FILE for {module}: coverage-audit confirmed missed functions",
        "# Derived from the independent coverage audit; caller assertions, not Ghidra discoveries.",
    ]
    for r in sorted(confirmed, key=lambda x: int(x["address"], 16), reverse=True):
        name = r.get("ghidra_name") or "FUN_seed"
        name = "".join(ch if (ch.isalnum() or ch == "_") else "_" for ch in name) or "FUN_seed"
        if name[0].isdigit():
            name = "FUN_" + name
        lines.append(f"{r['address']}\tfunction\t{name}")
    seed_path.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    return seed_path, len(confirmed)


def main() -> int:
    modules = sys.argv[1:] or MODULES
    SEED_DIR.mkdir(parents=True, exist_ok=True)
    OUT_ROOT.mkdir(parents=True, exist_ok=True)
    EVID_ROOT.mkdir(parents=True, exist_ok=True)
    summary = {"modules": {}}
    for module in modules:
        start = time.time()
        seed_path, nseed = build_seeds(module)
        target = NORMALIZED if module == "SMACKW32.DLL" else INPUT_DIR / module
        out_dir = OUT_ROOT / module
        if out_dir.exists():
            # Safety: only remove a path directly under our output root.
            assert out_dir.resolve().parent == OUT_ROOT.resolve(), out_dir
            shutil.rmtree(out_dir)
        evid_path = EVID_ROOT / f"{module}.decompile-all.json"
        cmd = [
            sys.executable, str(ROOT / "tools" / "rea_run.py"), str(evid_path), "--",
            "decompile-all", str(target), "--output", str(out_dir), "--provider", "ghidra", "--json",
        ]
        env = os.environ.copy()
        env["REA_GHIDRA_SEED_FILE"] = str(seed_path)
        print(f"=== {module}: {nseed} seeds -> {out_dir} ===", flush=True)
        t = time.time()
        proc = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True)
        elapsed = round(time.time() - start, 1)
        rec = {"module": module, "seeds": nseed, "seed_file": str(seed_path.relative_to(ROOT)).replace("\\", "/"),
               "target": str(target.relative_to(ROOT)).replace("\\", "/"), "exit_code": proc.returncode,
               "elapsed_seconds": elapsed, "evidence": str(evid_path.relative_to(ROOT)).replace("\\", "/"),
               "output": str(out_dir.relative_to(ROOT)).replace("\\", "/")}
        if proc.returncode == 0 and evid_path.exists():
            ev = json.loads(evid_path.read_text(encoding="utf-8-sig"))
            nr = ev["normalized_result"]
            rec["counts"] = nr["counts"]
            rec["seed_outcome"] = next((x for x in ev.get("limitations", []) if "Seed outcome" in x), "")
            rec["analysis_profile_digest"] = nr.get("analysis_profile_digest")
            print(module, rec["counts"], rec["seed_outcome"][:160], flush=True)
        else:
            rec["stderr_tail"] = proc.stderr[-2000:]
            rec["stdout_tail"] = proc.stdout[-1000:]
            print(f"FAILED {module} exit={proc.returncode} stderr={proc.stderr[-1500:]}", flush=True)
        summary["modules"][module] = rec
        # keep an incremental summary so a later failure does not lose earlier results
        (EVID_ROOT / "summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                                encoding="utf-8", newline="\n")
    (EVID_ROOT / "summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                            encoding="utf-8", newline="\n")
    print("DONE", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
