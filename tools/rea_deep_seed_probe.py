#!/usr/bin/env python3
"""Re-run an archived REA deep-recovery seed directory through REA decompile-all.

The five passes' exact seed TSVs are archived under analysis/rea-deep/seeds/.
This helper replays one pass, writing full REA outputs and Evidence in the same
layout used while building decompiled-rea-deep/. Requires the patched Ghidra
12.2 decompiler to be active (the binary currently installed in
tools/portable/ghidra_12.2_PUBLIC by patches/README.md); run after:

    python tools/rea_run.py -- --version   # sanity check toolchain

Examples:
  python tools/rea_deep_seed_probe.py --pass ptrtargets \
      --out-root work/allptr-probe --evidence-dir work/allptr-evidence
  python tools/rea_deep_seed_probe.py --pass blocktails \
      --out-root work/frag2-probe --evidence-dir work/frag2-evidence
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]


def target_for(module: str) -> Path:
    return ROOT / ("work/normalized/SMACKW32.DLL" if module == "SMACKW32.DLL" else f"extracted/G-NOME/{module}")


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--pass", dest="pass_name", default="ptrtargets",
                    help="subdirectory of analysis/rea-deep/seeds (ptrtargets, coderuns, tailcleanup, fragments, blocktails)")
    ap.add_argument("--seeds-dir", type=Path, default=None, help="override seed directory")
    ap.add_argument("--out-root", type=Path, required=True, help="REA decompile-all output root (one dir per module)")
    ap.add_argument("--evidence-dir", type=Path, required=True, help="REA Evidence JSON output directory")
    ap.add_argument("--modules", nargs="*", default=None, help="restrict modules (default: every *.tsv seed file)")
    args = ap.parse_args()

    seed_dir = args.seeds_dir or (ROOT / "analysis" / "rea-deep" / "seeds" / args.pass_name)
    if not seed_dir.is_dir():
        print(f"seed directory not found: {seed_dir}", file=sys.stderr)
        return 2
    if args.modules:
        modules = args.modules
    else:
        modules = [m for m in MODULES if (seed_dir / f"{m}.tsv").exists()]
    args.out_root.mkdir(parents=True, exist_ok=True)
    args.evidence_dir.mkdir(parents=True, exist_ok=True)
    for m in modules:
        seed = seed_dir / f"{m}.tsv"
        if not seed.exists():
            print(f"SKIP {m}: no seed file {seed}")
            continue
        out = args.out_root / m
        env = os.environ.copy()
        env["REA_GHIDRA_SEED_FILE"] = str(seed)
        ev = args.evidence_dir / f"{m}.decompile-all.json"
        cmd = [sys.executable, str(ROOT / "tools" / "rea_run.py"), str(ev), "--",
               "decompile-all", str(target_for(m)), "--output", str(out), "--provider", "ghidra", "--json"]
        t0 = time.time()
        print(f"RUN {args.pass_name} {m} seeds={sum(1 for l in seed.read_text(encoding='utf-8').splitlines() if l and not l.startswith('#'))}", flush=True)
        proc = subprocess.run(cmd, cwd=ROOT, env=env, capture_output=True, text=True)
        print(f"EXIT {m} code={proc.returncode} {time.time()-t0:.1f}s", flush=True)
        if proc.returncode != 0:
            print(proc.stderr[-1200:], file=sys.stderr)
            return proc.returncode
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
