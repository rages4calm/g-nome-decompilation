#!/usr/bin/env python3
"""Direct Ghidra 12.2 (PyGhidra) verification/decompilation of audit candidates.

Reads ``analysis/coverage-audit/ghidra_candidates.json`` (strong/likely
new-function candidates from tools/audit_coverage.py), imports each module into
a fresh scratch Ghidra project with normal default auto-analysis, compares the
resulting FunctionManager inventory with the canonical REA inventory, then for
every candidate: disassembles the address, creates a function there if the
auto-analysis did not, and runs the Ghidra decompiler.

Outputs:
  decompiled-extra/<module>/functions/<addr>.c       pseudocode + provenance header
  decompiled-extra/<module>/disassembly/<addr>.asm.txt
  decompiled-extra/<module>/decompile-extra-index.json
  analysis/coverage-audit/ghidra_verification.json   full result / evidence
  analysis/coverage-audit/ghidra_inventory/<module>.json

Usage (from workspace root, with JAVA_HOME / GHIDRA_INSTALL_DIR set, or let this
script set them):
  tools/portable/pyghidra-venv/Scripts/python.exe analysis/coverage-audit/run_ghidra_extra.py
  ... --modules G-NOME.EXE,MPN.DLL
"""
from __future__ import annotations

import argparse
import collections
import json
import os
import shutil
import sys
import time
import traceback
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
AUDIT = ROOT / "analysis" / "coverage-audit"
EXTRA = ROOT / "decompiled-extra"
SCRATCH = AUDIT / "ghidra-scratch"
GHIDRA_HOME = ROOT / "tools" / "portable" / "ghidra_12.2_PUBLIC"
JAVA_HOME = ROOT / "tools" / "portable" / "jdk-25.0.5.1+2"

os.environ.setdefault("JAVA_HOME", str(JAVA_HOME))
os.environ.setdefault("GHIDRA_INSTALL_DIR", str(GHIDRA_HOME))

MODULE_PE = {
    "G-NOME.EXE": "extracted/G-NOME/G-NOME.EXE",
    "RTLIB32.DLL": "extracted/G-NOME/RTLIB32.DLL",
    "RENDER.R32": "extracted/G-NOME/RENDER.R32",
    "NETGN.R32": "extracted/G-NOME/NETGN.R32",
    "SMACKER.R32": "extracted/G-NOME/SMACKER.R32",
    "RWL20.DLL": "extracted/G-NOME/RWL20.DLL",
    "RWDL8A20.DLL": "extracted/G-NOME/RWDL8A20.DLL",
    "RWDL8B20.DLL": "extracted/G-NOME/RWDL8B20.DLL",
    "RWDL8C20.DLL": "extracted/G-NOME/RWDL8C20.DLL",
    "RWDL8D20.DLL": "extracted/G-NOME/RWDL8D20.DLL",
    "MPLAYNOW.EXE": "extracted/G-NOME/MPLAYNOW.EXE",
    "MPN.DLL": "extracted/G-NOME/MPN.DLL",
    "SMACKW32.DLL": "work/normalized/SMACKW32.DLL",
}
ORDER = list(MODULE_PE)


def safe_name(mod: str) -> str:
    return mod.replace(".", "_").replace("-", "_")


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--modules", default="")
    ap.add_argument("--timeout", type=int, default=60, help="seconds per decompile")
    args = ap.parse_args()
    wanted = [m.strip() for m in args.modules.split(",") if m.strip()] or ORDER
    wanted = [m for m in ORDER if m in wanted]

    candidates = json.loads((AUDIT / "ghidra_candidates.json").read_text(encoding="utf-8"))
    # Always start from a clean scratch project directory: reusing a project
    # would carry functions that an earlier audit run created, corrupting the
    # "Ghidra auto-analysis did not discover this" comparison.
    if SCRATCH.exists():
        shutil.rmtree(SCRATCH)
    SCRATCH.mkdir(parents=True, exist_ok=True)
    (AUDIT / "ghidra_inventory").mkdir(parents=True, exist_ok=True)

    import pyghidra
    from pyghidra import open_program

    t_start = time.time()
    pyghidra.start()
    from ghidra.app.decompiler import DecompInterface
    print(f"[ghidra] PyGhidra started in {time.time()-t_start:.1f}s", flush=True)

    ver_path = AUDIT / "ghidra_verification.json"
    if ver_path.exists():
        verification = json.loads(ver_path.read_text(encoding="utf-8"))
    else:
        verification = {"run": {}, "modules": {}}
    verification["run"] = {
        "tool": "analysis/coverage-audit/run_ghidra_extra.py",
        "ghidra": "12.2 PUBLIC",
        "pyghidra": getattr(pyghidra, "__version__", "?"),
        "python": sys.version.split()[0],
        "started_utc": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        "inputs": "analysis/coverage-audit/ghidra_candidates.json (strong/likely new-function candidates)",
    }

    for mod in wanted:
        t_mod = time.time()
        cands = candidates.get(mod, [])
        print(f"[ghidra] ==== {mod}: {len(cands)} candidates ====", flush=True)
        (EXTRA / mod / "functions").mkdir(parents=True, exist_ok=True)
        (EXTRA / mod / "disassembly").mkdir(parents=True, exist_ok=True)
        info = {
            "module": mod,
            "pe_path": MODULE_PE[mod],
            "candidates": [],
            "inventory_compare": {},
            "started_utc": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        }
        rows = []
        try:
            with open_program(
                str(ROOT / MODULE_PE[mod]),
                project_location=str(SCRATCH),
                project_name="audit_" + safe_name(mod),
                analyze=True,
                nested_project_location=False,
            ) as flat:
                prog = flat.getCurrentProgram()
                fm = prog.getFunctionManager()
                # fresh Ghidra inventory vs canonical REA inventory
                rea_idx = json.loads((ROOT / "decompiled" / mod / "decompile-index.json").read_text(encoding="utf-8"))
                rea_entries = {int(f["address"], 16) for f in rea_idx["functions"] if f["status"] == "written"}
                gh_entries = set()
                gh_body_bytes = 0
                for f in fm.getFunctions(True):
                    if f.isExternal():
                        continue
                    ep = f.getEntryPoint()
                    if not prog.getMemory().contains(ep):
                        continue
                    gh_entries.add(ep.getOffset())
                    for r in f.getBody().getAddressRanges():
                        gh_body_bytes += r.getLength()
                missing_gh = sorted(rea_entries - gh_entries)
                extra_gh = sorted(gh_entries - rea_entries)
                inv_compare = {
                    "rea_written_functions": len(rea_entries),
                    "ghidra_internal_functions": len(gh_entries),
                    "ghidra_total_including_external": fm.getFunctionCount(),
                    "rea_entries_absent_from_fresh_ghidra": [hex(x) for x in missing_gh[:50]],
                    "rea_entries_absent_count": len(missing_gh),
                    "fresh_ghidra_entries_absent_from_rea": [hex(x) for x in extra_gh[:50]],
                    "fresh_ghidra_entries_absent_count": len(extra_gh),
                    "ghidra_raw_body_bytes_including_data_ranges": gh_body_bytes,
                }
                info["inventory_compare"] = inv_compare
                print(
                    f"[ghidra] inventory: REA={len(rea_entries)} Ghidra={len(gh_entries)} "
                    f"missing_from_ghidra={len(missing_gh)} extra_in_ghidra={len(extra_gh)}",
                    flush=True,
                )
                (AUDIT / "ghidra_inventory" / (safe_name(mod) + ".json")).write_text(
                    json.dumps(
                        {
                            "module": mod,
                            "ghidra_internal_entries": [hex(x) for x in sorted(gh_entries)],
                            "rea_entries": [hex(x) for x in sorted(rea_entries)],
                            "compare": inv_compare,
                        },
                        indent=1,
                    )
                    + "\n",
                    encoding="utf-8",
                )
                di = DecompInterface()
                di.openProgram(prog)
                n_ok = n_fail = n_existing = n_notcreated = 0
                for i, c in enumerate(cands):
                    a = int(c["address"], 16)
                    ad = flat.toAddr(a)
                    rec = {
                        "module": mod,
                        "address": c["address"],
                        "candidate": c,
                        "timestamp": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
                    }
                    try:
                        existing = flat.getFunctionContaining(ad)
                        existed = existing is not None
                        rec["ghidra_existed_before"] = existed
                        rec["ghidra_existing_entry"] = hex(existing.getEntryPoint().getOffset()) if existed else None
                        if existed:
                            f = existing
                        else:
                            flat.disassemble(ad)
                            f = flat.getFunctionAt(ad)
                            if f is None:
                                f = flat.createFunction(ad, None)
                        if f is None:
                            rec["status"] = "not_created"
                            n_notcreated += 1
                        else:
                            rec["ghidra_name"] = f.getName()
                            rec["ghidra_entry"] = hex(f.getEntryPoint().getOffset())
                            body_ranges = []
                            body_bytes = 0
                            for r in f.getBody().getAddressRanges():
                                body_ranges.append({"start": hex(r.getMinAddress().getOffset()), "end": hex(r.getMaxAddress().getOffset() + 1)})
                                body_bytes += r.getLength()
                            rec["ghidra_body_ranges"] = body_ranges
                            rec["ghidra_body_bytes"] = body_bytes
                            # disassembly
                            asm_lines = []
                            try:
                                for insn in prog.getListing().getInstructions(f.getBody(), True):
                                    raw = "".join("%02x" % (b & 0xFF) for b in insn.getBytes())
                                    asm_lines.append(
                                        "%08x  %-24s %s %s" % (insn.getAddress().getOffset(), raw, insn.getMnemonicString(), insn.toString())
                                    )
                            except Exception as e:
                                rec["disassembly_error"] = repr(e)
                            asm_rel = f"decompiled-extra/{mod}/disassembly/{c['address']}.asm.txt"
                            (ROOT / asm_rel).write_text("\n".join(asm_lines) + "\n", encoding="utf-8")
                            rec["disassembly_file"] = asm_rel
                            rec["disassembly_insn_count"] = len(asm_lines)
                            # decompile
                            res = di.decompileFunction(f, args.timeout, None)
                            ok = bool(res.decompileCompleted())
                            df = res.getDecompiledFunction() if ok else None
                            ctext = df.getC() if df is not None else ""
                            rec["decompile_completed"] = ok
                            rec["decompile_error"] = (res.getErrorMessage() or "")[:500] if not ok else ""
                            if ctext:
                                header = [
                                    "// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)",
                                    f"// name: {f.getName()}",
                                    f"// address: {c['address']}",
                                    f"// module: {mod}",
                                    f"// source_pe: {MODULE_PE[mod]}" + ("  (normalized copy; code/RVAs identical to original SMACKW32.DLL)" if mod == "SMACKW32.DLL" else ""),
                                    f"// ghidra_existed_after_default_autoanalysis: {str(existed).lower()}",
                                    f"// audit_evidence: category={c.get('confidence')} origin={c.get('origin')} pointer_count={c.get('pointer_count')} code_bytes_capstone={c.get('code_bytes')} first_insn={c.get('first_insn')}",
                                    f"// ghidra_body: {hex(f.getBody().getMinAddress().getOffset())}-{hex(f.getBody().getMaxAddress().getOffset())} inclusive; bytes={body_bytes}",
                                    "// provider: Ghidra 12.2 PUBLIC via PyGhidra " + str(getattr(pyghidra, "__version__", "?")),
                                    "// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)",
                                    "// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.",
                                    "",
                                    "",
                                ]
                                text = "\n".join(header) + ctext.replace("\r\n", "\n").replace("\r", "\n")
                                if not text.endswith("\n"):
                                    text += "\n"
                                prel = f"decompiled-extra/{mod}/functions/{c['address']}.c"
                                (ROOT / prel).write_text(text, encoding="utf-8", newline="\n")
                                rec["pseudocode_file"] = prel
                                rec["pseudocode_bytes"] = len(text.encode("utf-8"))
                                rec["pseudocode_chars"] = len(text)
                            rec["status"] = "decompiled_existing_function" if existed else ("decompiled_new_function" if ctext else "decompile_failed")
                            if rec["status"] == "decompiled_new_function":
                                n_ok += 1
                            elif rec["status"] == "decompiled_existing_function":
                                n_existing += 1
                            else:
                                n_fail += 1
                        rec["confirmed_missed"] = (
                            rec.get("status") == "decompiled_new_function"
                            and rec.get("ghidra_existed_before") is False
                        )
                    except Exception as e:
                        rec["status"] = "error"
                        rec["error"] = repr(e)
                        rec["traceback"] = traceback.format_exc()[-1500:]
                        n_fail += 1
                    info["candidates"].append(rec)
                    if (i + 1) % 25 == 0 or i + 1 == len(cands):
                        print(
                            f"[ghidra] {mod}: {i+1}/{len(cands)} new={n_ok} existing={n_existing} fail={n_fail} notcreated={n_notcreated} elapsed={time.time()-t_mod:.0f}s",
                            flush=True,
                        )
                        # incremental save
                        verification["modules"][mod] = info
                        verification["run"]["updated_utc"] = time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime())
                        ver_path.write_text(json.dumps(verification, indent=1) + "\n", encoding="utf-8")
                di.dispose()
        except Exception as e:
            info["fatal_error"] = repr(e)
            info["traceback"] = traceback.format_exc()[-3000:]
            print(f"[ghidra] FATAL {mod}: {e!r}", flush=True)
        info["elapsed_seconds"] = round(time.time() - t_mod, 1)
        info["counts"] = {
            "candidates": len(info["candidates"]),
            "decompiled_new_function": sum(1 for c in info["candidates"] if c.get("status") == "decompiled_new_function"),
            "decompiled_existing_function": sum(1 for c in info["candidates"] if c.get("status") == "decompiled_existing_function"),
            "decompile_failed": sum(1 for c in info["candidates"] if c.get("status") == "decompile_failed"),
            "not_created": sum(1 for c in info["candidates"] if c.get("status") == "not_created"),
            "error": sum(1 for c in info["candidates"] if c.get("status") == "error"),
            "confirmed_missed": sum(1 for c in info["candidates"] if c.get("confirmed_missed")),
        }
        verification["modules"][mod] = info
        verification["run"]["updated_utc"] = time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime())
        ver_path.write_text(json.dumps(verification, indent=1) + "\n", encoding="utf-8")
        # per-module compact index
        idx_rows = []
        for c in info["candidates"]:
            idx_rows.append({k: c.get(k) for k in (
                "module", "address", "candidate", "status", "confirmed_missed", "ghidra_existed_before",
                "ghidra_name", "ghidra_entry", "ghidra_body_ranges", "ghidra_body_bytes", "decompile_completed",
                "decompile_error", "pseudocode_file", "pseudocode_bytes", "pseudocode_chars",
                "disassembly_file", "disassembly_insn_count",
            )})
        (EXTRA / mod / "decompile-extra-index.json").write_text(json.dumps(idx_rows, indent=1) + "\n", encoding="utf-8")
        print(f"[ghidra] {mod} done in {info['elapsed_seconds']}s: {info['counts']}", flush=True)

    print(f"[ghidra] ALL DONE in {time.time()-t_start:.1f}s", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
