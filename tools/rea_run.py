#!/usr/bin/env python3
"""Run the cloned REA checkout with the portable Ghidra/JDK toolchain.

Usage: python tools/rea_run.py OUTFILE -- <rea args...>
Writes REA stdout to OUTFILE (UTF-8, no BOM) and mirrors stderr to the console.
Stdout is also abbreviated on the console. Returns REA's exit code.
"""
from __future__ import annotations

import json
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
NODE = ROOT / "tools" / "portable" / "node-v24.24.0-win-x64" / "node.exe"
REA = ROOT / "repos" / "rea" / "scripts" / "rea.mjs"
GHIDRA = ROOT / "tools" / "portable" / "ghidra_12.2_PUBLIC"
JAVA = ROOT / "tools" / "portable" / "jdk-25.0.5.1+2"


def main() -> int:
    args = sys.argv[1:]
    if not args or args[0] in ("-h", "--help"):
        print(__doc__)
        return 0
    outfile = Path(args[0])
    if len(args) >= 2 and args[1] == "--":
        rea_args = args[2:]
    else:
        rea_args = args[1:]
    outfile.parent.mkdir(parents=True, exist_ok=True)
    env = os.environ.copy()
    node_dir = str(NODE.parent)
    env["PATH"] = node_dir + os.pathsep + env.get("PATH", "")
    env["GHIDRA_INSTALL_DIR"] = str(GHIDRA)
    env["JAVA_HOME"] = str(JAVA)
    env["REA_ANALYSIS_PROVIDER"] = "ghidra"
    env.setdefault("TMP", r"C:\Users\crono\AppData\Local\Temp")
    env.setdefault("TEMP", env["TMP"])
    started = time.time()
    proc = subprocess.run(
        [str(NODE), str(REA), *rea_args],
        cwd=str(ROOT),
        env=env,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
    )
    outfile.write_bytes(proc.stdout)
    elapsed = time.time() - started
    if proc.stderr:
        sys.stderr.buffer.write(proc.stderr)
        sys.stderr.buffer.flush()
    print(f"[rea_run] exit={proc.returncode} elapsed={elapsed:.1f}s stdout={len(proc.stdout)} bytes -> {outfile}")
    try:
        text = proc.stdout.decode("utf-8-sig")
        obj = json.loads(text)
        summary = {}
        for key in (
            "ok", "success", "operation", "predicate_type", "provider",
            "normalized_result", "error", "diagnostics", "summary",
        ):
            if key in obj:
                val = obj[key]
                summary[key] = val if key in ("ok", "success", "operation", "predicate_type") else type(val).__name__
        if summary:
            print("[rea_run] top-level:", json.dumps(summary)[:500])
    except Exception:
        pass
    return proc.returncode


if __name__ == "__main__":
    raise SystemExit(main())
