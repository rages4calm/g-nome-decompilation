#!/usr/bin/env python3
"""Integrate the coverage-audit supplemental Ghidra decompilation.

The canonical REA `decompile-all` output covers Ghidra's default-discovery
inventory (6,291 written functions).  The coverage audit found a further 1,261
real functions that default discovery missed (mostly function-pointer targets /
module initializer tables).  1,229 were decompiled with the same Ghidra 12.2
engine via PyGhidra; the 32 large RWDL8* candidates that hit Ghidra's
block-collapse error are recovered from the REA seeded pass using the patched
Ghidra 12.2 decompiler (decompiled-rea-seeded-patched/).  All 1,261 now have
pseudocode.

This script keeps the canonical `decompiled/` output untouched, and adds:
- recovered/manifest/functions-extra.jsonl (all 986 candidates + status)
- recovered/manifest/signatures-extra.jsonl (954 extracted declarations)
- recovered/manifest/supplemental-summary.json
- recovered/src/<module>/<module>.supplemental.pseudocode.c
- recovered/include/<module>/supplemental-functions.txt
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from build_headers import extract_signature, split_signature  # noqa: E402

EXTRA = ROOT / "decompiled-extra"
RECOVERED = ROOT / "recovered"


def read_indexes() -> list[dict]:
    rows: list[dict] = []
    for mdir in sorted(p for p in EXTRA.iterdir() if p.is_dir()):
        index_path = mdir / "decompile-extra-index.json"
        if not index_path.exists():
            print(f"WARN no supplemental index for {mdir.name}")
            continue
        data = json.loads(index_path.read_text(encoding="utf-8"))
        for row in data:
            row = dict(row)
            row["module"] = mdir.name
            rows.append(row)
    rows.sort(key=lambda r: (r["module"], int(r["address"], 16)))
    return rows


def load_rea_seeded() -> tuple[dict, dict]:
    """Return (seeded functions by module+address, comparison payload)."""
    base = ROOT / "decompiled-rea-seeded"
    by_mod: dict[str, dict[str, dict]] = {}
    if base.exists():
        for mdir in sorted(p for p in base.iterdir() if p.is_dir()):
            idx_path = mdir / "decompile-index.json"
            if not idx_path.exists():
                continue
            data = json.loads(idx_path.read_text(encoding="utf-8-sig"))
            by_mod[mdir.name] = {f["address"]: f for f in data.get("functions", [])}
    comparison = {}
    cpath = ROOT / "analysis" / "rea-seeded" / "comparison.json"
    if cpath.exists():
        comparison = json.loads(cpath.read_text(encoding="utf-8"))
    return by_mod, comparison


def load_rea_patched() -> dict[str, dict[str, dict]]:
    """Return per-module functions from the REA seeded pass using the patched
    Ghidra 12.2 decompiler (decompiled-rea-seeded-patched)."""
    base = ROOT / "decompiled-rea-seeded-patched"
    by_mod: dict[str, dict[str, dict]] = {}
    if base.exists():
        for mdir in sorted(p for p in base.iterdir() if p.is_dir()):
            idx_path = mdir / "decompile-index.json"
            if not idx_path.exists():
                continue
            data = json.loads(idx_path.read_text(encoding="utf-8-sig"))
            by_mod[mdir.name] = {f["address"]: f for f in data.get("functions", [])}
    return by_mod


def main() -> int:
    rows = read_indexes()
    out_rows = []
    seeded_by_mod, comparison = load_rea_seeded()
    patched_by_mod = load_rea_patched()
    patched_recovered = 0

    for r in rows:
        module = r["module"]
        direct_ok = r.get("status") == "decompiled_new_function"
        patched = patched_by_mod.get(module, {}).get(r["address"])
        patched_ok = (not direct_ok) and patched is not None and patched.get("status") == "written"
        is_ok = direct_ok or patched_ok
        if patched_ok:
            patched_recovered += 1
        rel_pseudo = None
        if direct_ok and r.get("pseudocode_file"):
            rel_pseudo = Path(r["pseudocode_file"].replace("\\", "/")).relative_to(
                Path("decompiled-extra") / module).as_posix()
        drel_asm = None
        if r.get("disassembly_file"):
            drel_asm = Path(r["disassembly_file"].replace("\\", "/")).relative_to(
                Path("decompiled-extra") / module).as_posix()
        out = {
            "module": module,
            "address": r["address"],
            "name": r.get("ghidra_name") or r["address"],
            "status": "written" if is_ok else "disassembly_only",
            "supplemental": True,
            "source": ("coverage-audit supplemental Ghidra decompile" if direct_ok else
                       ("REA seeded pass with patched Ghidra 12.2 decompiler" if patched_ok else
                        "coverage-audit supplemental Ghidra decompile")),
            "pseudocode_source": ("Ghidra 12.2 via PyGhidra direct" if direct_ok else
                                  ("Ghidra 12.2 patched decompiler via REA seeded decompile-all" if patched_ok else None)),
            "body_available": is_ok,
            "body_ranges": r.get("ghidra_body_ranges", []),
            "body_bytes": r.get("ghidra_body_bytes", 0),
            "relative_path": rel_pseudo,
            "artifact_path": f"decompiled-extra/{module}/{rel_pseudo}" if rel_pseudo else None,
            "disassembly_path": f"decompiled-extra/{module}/{drel_asm}" if drel_asm else None,
            "pseudocode_bytes": r.get("pseudocode_bytes", 0),
            "exported": False,
            "export_names": [],
            "export_ordinals": [],
            "candidate_confidence": r.get("candidate", {}).get("confidence"),
            "candidate_origin": r.get("candidate", {}).get("origin"),
            "pointer_count": r.get("candidate", {}).get("pointer_count"),
            "decompile_error": "" if is_ok else (r.get("decompile_error") or ""),
            "direct_extra_status": r.get("status"),
            "direct_extra_decompile_error": r.get("decompile_error") or "",
            "patched_rea_status": (patched or {}).get("status"),
            "patched_rea_name": (patched or {}).get("name"),
            "patched_rea_artifact_path": (
                f"decompiled-rea-seeded-patched/{module}/{patched['relative_path']}" if patched_ok else None
            ),
            "confirmed_missed": bool(r.get("confirmed_missed")),
        }
        if patched_ok:
            out["source"] = "REA seeded pass with patched Ghidra 12.2 decompiler"
            out["pseudocode_source"] = "Ghidra 12.2 patched decompiler via REA seeded decompile-all"
            out["relative_path"] = patched.get("relative_path")
            out["artifact_path"] = f"decompiled-rea-seeded-patched/{module}/{patched['relative_path']}"
            ppath = ROOT / out["artifact_path"]
            out["pseudocode_bytes"] = ppath.stat().st_size if ppath.exists() else 0
        s = seeded_by_mod.get(module, {}).get(r["address"])
        if s is not None and out["confirmed_missed"]:
            out["rea_seeded_name"] = s.get("name")
            out["rea_seeded_status"] = s.get("status")
            out["rea_seeded_relative_path"] = s.get("relative_path") if s.get("status") == "written" else None
            out["rea_seeded_artifact_path"] = (
                f"decompiled-rea-seeded/{module}/{s['relative_path']}" if s.get("status") == "written" else None
            )
            out["rea_seeded_written"] = bool(s.get("status") == "written")
        out_rows.append(out)

    success = [r for r in out_rows if r["status"] == "written"]
    failed = [r for r in out_rows if r["status"] == "disassembly_only"]
    other = [r for r in out_rows if r["status"] not in ("written", "disassembly_only")]

    manifest = RECOVERED / "manifest"
    manifest.mkdir(parents=True, exist_ok=True)
    with (manifest / "functions-extra.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for out in out_rows:
            fh.write(json.dumps(out, ensure_ascii=False, separators=(",", ":")) + "\n")

    # Extract declarations from supplemental pseudocode where available.
    sig_rows = []
    failed_by_module: dict[str, list[dict]] = {}
    ok_by_module: dict[str, list[dict]] = {}
    for out in out_rows:
        if out["status"] == "written":
            p = ROOT / out["artifact_path"]
            sig = extract_signature(p)
            prefix, original_name, args = split_signature(sig)
            signature = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
            sig_rows.append({
                "module": out["module"], "address": out["address"], "name": out["name"],
                "signature": signature, "pseudocode_file": out["artifact_path"],
            })
            ok_by_module.setdefault(out["module"], []).append({**out, "signature": signature, "args": args})
        else:
            failed_by_module.setdefault(out["module"], []).append(out)

    with (manifest / "signatures-extra.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for row in sig_rows:
            fh.write(json.dumps(row, ensure_ascii=False, separators=(",", ":")) + "\n")

    # Aggregate readable supplemental pseudocode and per-module signature lists.
    src_root = RECOVERED / "src"
    inc_root = RECOVERED / "include"
    summary_modules = []
    for module in sorted({r["module"] for r in out_rows}):
        ok = ok_by_module.get(module, [])
        bad = failed_by_module.get(module, [])
        mdir = src_root / module
        mdir.mkdir(parents=True, exist_ok=True)
        n_patched = sum(1 for r in ok if r.get("patched_rea_artifact_path"))
        lines = [
            f"/* {module} - SUPPLEMENTAL coverage-audit pseudocode",
            f" * {len(ok)} additional functions missed by Ghidra default auto-analysis / REA decompile-all.",
            f" * {len(ok) - n_patched} decompiled with Ghidra 12.2 PUBLIC via PyGhidra; {n_patched} large RWDL8*",
            " * wrappers recovered with the patched Ghidra 12.2 decompiler in the REA seeded pass.",
            " * NOT part of canonical REA output (decompiled/ is untouched).",
            " * Function boundaries come from the audit evidence: data pointers, direct calls",
            " * and Capstone CFG classification. See analysis/coverage-audit/README.md and",
            " * recovered/reports/REA_GHIDRA_METHOD.md for the patched-decompiler workaround.",
            " */",
            "",
        ]
        for out in sorted(ok, key=lambda r: int(r["address"], 16)):
            p = ROOT / out["artifact_path"]
            body = p.read_text(encoding="utf-8").rstrip()
            lines.append(f"/* ===== supplemental {out['address']} {out['name']} (confidence {out['candidate_confidence']}, origin {out['candidate_origin']}) ===== */")
            lines.append(body)
            lines.append("")
        (mdir / f"{module}.supplemental.pseudocode.c").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

        idir = inc_root / module
        idir.mkdir(parents=True, exist_ok=True)
        slines = [
            f"# {module} - supplemental functions found by the coverage audit",
            f"# {len(ok)} with Ghidra pseudocode; {len(bad)} disassembly-only (Ghidra decompile failed).",
            "# Format: <address>  <signature>  [supplemental; confidence; origin]",
            "",
        ]
        for out in sorted(ok + bad, key=lambda r: int(r["address"], 16)):
            if out["status"] == "written":
                slines.append(f"{out['address']}  {out['signature']}  [supplemental; {out['candidate_confidence']}; {out['candidate_origin']}]")
            else:
                slines.append(f"{out['address']}  [disassembly only; {out['decompile_error'] or 'decompile failed'}; {out['disassembly_path']}]")
        (idir / "supplemental-functions.txt").write_text("\n".join(slines) + "\n", encoding="utf-8", newline="\n")
        summary_modules.append({
            "module": module,
            "candidates": len(ok) + len(bad),
            "decompiled": len(ok),
            "decompile_failed": len(bad),
            "pseudocode_bytes": sum(int(r["pseudocode_bytes"] or 0) for r in ok),
            "body_bytes": sum(int(r["body_bytes"] or 0) for r in ok + bad),
        })

    # Enrich with audit summary totals when available.
    audit_path = ROOT / "analysis" / "coverage-audit" / "summary.json"
    audit_totals = {}
    if audit_path.exists():
        audit = json.loads(audit_path.read_text(encoding="utf-8"))
        audit_totals = audit.get("totals", {})
    summary = {
        "schema": "gnome-supplemental-decompilation/1",
        "generated_by": "tools/build_supplemental.py",
        "purpose": "Functions confirmed missed by Ghidra default discovery / REA decompile-all, recovered by the coverage audit; 1,229 decompiled with the same Ghidra 12.2 engine via PyGhidra and 32 large RWDL8* wrappers recovered with a patched Ghidra 12.2 decompiler through an REA seeded pass.",
        "counts": {
            "candidates": len(rows),
            "written_with_pseudocode": len(success),
            "disassembly_only_decompile_failed": len(failed),
            "other": len(other),
            "patched_rea_recovered_wrappers": patched_recovered,
            "direct_extra_decompile_failed": sum(1 for r in rows if r.get("status") == "decompile_failed"),
        },
        "audit_totals": {
            k: audit_totals.get(k) for k in (
                "confirmed_missed_functions", "confirmed_missed_body_bytes",
                "confirmed_missed_pseudocode_bytes", "confirmed_missed_body_union_bytes",
                "confirmed_missed_body_overlap_canonical_bytes", "confirmed_missed_new_body_bytes",
                "confirmed_missed_decompile_failed_functions",
                "exec_coverage_with_confirmed_missed_pct",
            ) if k in audit_totals
        },
        "rea_seeded": {
            "description": "Second REA-native Ghidra 12.2 pass using REA_GHIDRA_SEED_FILE; see analysis/rea-seeded/README.md",
            "totals": comparison.get("totals", {}),
            "output": "decompiled-rea-seeded/",
            "evidence": "analysis/rea-seeded/",
        },
        "modules": summary_modules,
    }
    (manifest / "supplemental-summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n",
                                                          encoding="utf-8", newline="\n")
    print(f"supplemental rows={len(rows)} written={len(success)} (patched_rea={patched_recovered}) disassembly_only={len(failed)} other={len(other)}")
    print(f"signatures={len(sig_rows)} aggregated_supplemental_functions={len(success)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
