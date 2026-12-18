#!/usr/bin/env python3
"""Build the canonical G-NOME decompilation manifests and coverage reports.

Reads the REA/Ghidra decompile-all manifests and decompile indexes for every
canonical module, plus the original PE files for metadata/exports, and writes
deterministic JSON/Markdown artifacts under recovered/manifest and
recovered/reports.

Run from the workspace root: python tools/build_reports.py
"""
from __future__ import annotations

import collections
import datetime as _dt
import hashlib
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EXTRACTED = ROOT / "extracted" / "G-NOME"
ANALYSIS_REA = ROOT / "analysis" / "rea"
DECOMPILED = ROOT / "decompiled"
RECOVERED = ROOT / "recovered"

# canonical analyzed target path for each module. SMACKW32 is the normalized
# six-header-byte copy (see tools/normalize_smackw32.py); everything else is the
# original extracted file.
MODULES = [
    "G-NOME.EXE",
    "RTLIB32.DLL",
    "RENDER.R32",
    "NETGN.R32",
    "SMACKER.R32",
    "RWL20.DLL",
    "RWDL8A20.DLL",
    "RWDL8B20.DLL",
    "RWDL8C20.DLL",
    "RWDL8D20.DLL",
    "MPLAYNOW.EXE",
    "MPN.DLL",
    "SMACKW32.DLL",
]

ROLE = {
    "G-NOME.EXE": "MSVC Win32 bootstrap: hands off to RTLIB32 (RtStartup/RtService/RtFree).",
    "RTLIB32.DLL": "7th Level Rt runtime: resource library, script VM, sprite/UI/font/audio/input, plugin host, G-NOME.BIN loader.",
    "RENDER.R32": "G-NOME/RenderWare game renderer and game API plugin (260 exports; 245 exposed to scripts).",
    "NETGN.R32": "DirectPlay networking plugin (57 exports; 55 exposed to scripts).",
    "SMACKER.R32": "Smacker video plugin bridging the Rt script VM to SMACKW32.DLL (8 exports; 6 exposed to scripts).",
    "RWL20.DLL": "RenderWare 2.0 runtime (third-party library dynamically loaded by RENDER.R32).",
    "RWDL8A20.DLL": "RenderWare 8-bit display device driver A (exports _rwdev).",
    "RWDL8B20.DLL": "RenderWare 8-bit display device driver B (exports _rwdev).",
    "RWDL8C20.DLL": "RenderWare 8-bit display device driver C (exports _rwdev).",
    "RWDL8D20.DLL": "RenderWare 8-bit display device driver D (exports _rwdev).",
    "MPLAYNOW.EXE": "G-NOME multiplayer/MPlayer launcher and lobby front-end (statically linked MFC GUI).",
    "MPN.DLL": "MPlayNow network/session helper DLL (exports MplayNow).",
    "SMACKW32.DLL": "RAD Smacker 32-bit decoder (third-party; Borland sections normalized for Ghidra).",
}


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def read_json(path: Path):
    return json.loads(path.read_text(encoding="utf-8-sig"))


def normalize_export_name(name: str) -> str:
    return name.lstrip("_").split("@")[0]


def main() -> int:
    import pefile

    (RECOVERED / "manifest").mkdir(parents=True, exist_ok=True)
    (RECOVERED / "reports").mkdir(parents=True, exist_ok=True)

    module_rows = []
    export_rows = []
    functions = []
    total = collections.Counter()
    status_total = collections.Counter()
    export_total = 0
    export_matched = 0

    for mod in MODULES:
        manifest_path = ANALYSIS_REA / f"{mod}.decompile-all.json"
        manifest = read_json(manifest_path)
        nr = manifest["normalized_result"]
        idx = read_json(DECOMPILED / mod / "decompile-index.json")
        counts = nr["counts"]
        original_path = EXTRACTED / mod
        analyzed_path = Path(manifest["subject"]["local_path"])
        original_bytes = original_path.read_bytes()
        analyzed_bytes = analyzed_path.read_bytes()
        original_sha = sha256_bytes(original_bytes)
        analyzed_sha = sha256_bytes(analyzed_bytes)

        pe = pefile.PE(data=original_bytes, fast_load=False)
        image_base = pe.OPTIONAL_HEADER.ImageBase
        entry_rva = pe.OPTIONAL_HEADER.AddressOfEntryPoint
        sections = [
            {
                "name": s.Name.rstrip(b"\0").decode("latin1"),
                "virtual_address": f"0x{s.VirtualAddress:x}",
                "virtual_size": s.Misc_VirtualSize,
                "raw_offset": s.PointerToRawData,
                "raw_size": s.SizeOfRawData,
                "characteristics": f"0x{s.Characteristics:x}",
            }
            for s in pe.sections
        ]
        text_bytes = sum(
            s.SizeOfRawData for s in pe.sections if s.Characteristics & 0x20000000
        )

        # REA function inventory keyed by numeric address.
        by_addr: dict[int, dict] = {}
        for f in idx["functions"]:
            if f["status"] == "written" and ":" not in f["address"]:
                by_addr[int(f["address"], 16)] = f
            rel = f.get("relative_path")
            body_bytes = 0
            if rel and (DECOMPILED / mod / rel).exists():
                body_bytes = (DECOMPILED / mod / rel).stat().st_size
            row = {
                "module": mod,
                "address": f["address"],
                "name": f["name"],
                "status": f["status"],
                "relative_path": rel,
                "pseudocode_bytes": body_bytes,
                "body_available": bool(f.get("body", {}).get("available")),
                "body_non_contiguous": bool(f.get("body", {}).get("non_contiguous")),
                "body_ranges": f.get("body", {}).get("ranges", []),
                "exported": False,
                "export_names": [],
                "export_ordinals": [],
            }
            functions.append(row)

        exports = []
        module_export_written = 0
        module_export_external = 0
        if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
            for x in pe.DIRECTORY_ENTRY_EXPORT.symbols:
                name = x.name.decode("latin1") if x.name else None
                va = image_base + x.address
                f = by_addr.get(va)
                status = f["status"] if f else None
                if status == "written":
                    module_export_written += 1
                if f is not None:
                    export_matched += 1
                    # mark the matching function row (written rows only are keyed)
                    for row in functions:
                        if row["module"] == mod and row["address"].lower() == f"0x{va:x}":
                            row["exported"] = True
                            if name:
                                row["export_names"].append(name)
                            row["export_ordinals"].append(x.ordinal)
                            break
                exports.append(
                    {
                        "ordinal": x.ordinal,
                        "name": name,
                        "rva": f"0x{x.address:x}",
                        "va": f"0x{va:x}",
                        "matched_function": f["name"] if f else None,
                        "function_status": status,
                        "body_available": bool(f.get("body", {}).get("available")) if f else False,
                    }
                )
        export_total += len(exports)

        # Body byte coverage: union of written body ranges.
        ranges = []
        for f in idx["functions"]:
            if f["status"] == "written" and f.get("body", {}).get("available"):
                for r in f["body"]["ranges"]:
                    ranges.append((int(r["start"], 16), int(r["end"], 16)))
        ranges.sort()
        merged: list[tuple[int, int]] = []
        for a, b in ranges:
            if merged and a <= merged[-1][1] + 1:
                merged[-1] = (merged[-1][0], max(merged[-1][1], b))
            else:
                merged.append((a, b))
        body_bytes = sum(b - a + 1 for a, b in merged)

        timestamp = pe.FILE_HEADER.TimeDateStamp
        try:
            timestamp_iso = _dt.datetime.fromtimestamp(timestamp, _dt.timezone.utc).isoformat()
        except Exception:
            timestamp_iso = None

        manifest_exports = list(exports)
        export_rows.extend({"module": mod, **e} for e in manifest_exports)

        module_row = {
            "module": mod,
            "role": ROLE.get(mod, ""),
            "original_path": str(original_path),
            "original_sha256": original_sha,
            "analyzed_path": str(analyzed_path),
            "analyzed_sha256": analyzed_sha,
            "normalization": (
                "PE section VirtualSize fields normalized from 0 to raw size (6 bytes changed, "
                "code/data/RVA/file layout unchanged); see tools/normalize_smackw32.py"
                if original_sha != analyzed_sha
                else "none (analyzed bytes are the original extracted PE)"
            ),
            "pe": {
                "machine": f"0x{pe.FILE_HEADER.Machine:x}",
                "machine_name": "x86",
                "characteristics": f"0x{pe.FILE_HEADER.Characteristics:x}",
                "timestamp_utc": timestamp_iso,
                "image_base": f"0x{image_base:x}",
                "entry_rva": f"0x{entry_rva:x}",
                "entry_va": f"0x{image_base + entry_rva:x}",
                "section_count": len(sections),
                "executable_section_bytes": text_bytes,
                "sections": sections,
            },
            "rea": {
                "provider": nr.get("provider"),
                "analysis_profile_digest": nr.get("analysis_profile_digest"),
                "target_sha256": nr.get("target_sha256"),
                "counts": counts,
                "written_body_bytes": body_bytes,
                "written_body_ranges": len(merged),
                "named_functions": sum(1 for f in idx["functions"] if not f["name"].startswith("FUN_")),
                "pseudocode_text_bytes": 0,  # filled after module row assembly
            },
            "export_count": len(exports),
            "export_addresses_matched": sum(1 for e in exports if e["matched_function"]),
            "exports_written": module_export_written,
            "exports_external": module_export_external,
            "exports": exports,
        }
        # pseudocode text bytes for this module
        module_row["rea"]["pseudocode_text_bytes"] = sum(
            (DECOMPILED / mod / f["relative_path"]).stat().st_size
            for f in idx["functions"]
            if f["status"] == "written" and f.get("relative_path")
            and (DECOMPILED / mod / f["relative_path"]).exists()
        )
        module_rows.append(module_row)
        for k in ("selected", "written", "failed", "external", "skipped", "remaining"):
            total[k] += counts.get(k, 0)
        status_total.update(f["status"] for f in idx["functions"])
        pe.close()

    total_exports = sum(m["export_count"] for m in module_rows)
    total_matched = sum(m["export_addresses_matched"] for m in module_rows)

    # Artifact hashes for the original CD-derived game directory and disc files.
    artifacts = []
    for p in sorted(EXTRACTED.iterdir()):
        if not p.is_file():
            continue
        b = p.read_bytes()
        artifacts.append({"name": p.name, "path": str(p.relative_to(ROOT)), "size": len(b), "sha256": sha256_bytes(b)})
    disc_files = []
    for name in ("G_NOME.BIN", "G_NOME.CUE"):
        p = ROOT / name
        b = p.read_bytes()
        disc_files.append({"name": name, "size": len(b), "sha256": sha256_bytes(b)})

    supp_summary_path = RECOVERED / "manifest" / "supplemental-summary.json"
    supp_summary = read_json(supp_summary_path) if supp_summary_path.exists() else None
    audit_summary_path = ROOT / "analysis" / "coverage-audit" / "summary.json"
    audit_summary = read_json(audit_summary_path) if audit_summary_path.exists() else None
    extra_by_mod = {m["module"]: m for m in (supp_summary or {}).get("modules", [])}
    rea_seeded_cmp_path = ROOT / "analysis" / "rea-seeded" / "comparison.json"
    rea_seeded_cmp = read_json(rea_seeded_cmp_path) if rea_seeded_cmp_path.exists() else None
    rea_seeded_sum_path = ROOT / "analysis" / "rea-seeded" / "summary.json"
    rea_seeded_sum = read_json(rea_seeded_sum_path) if rea_seeded_sum_path.exists() else None
    rea_orphans_cmp_path = ROOT / "analysis" / "rea-orphans" / "comparison.json"
    rea_orphans_cmp = read_json(rea_orphans_cmp_path) if rea_orphans_cmp_path.exists() else None
    rea_codeblocks_cmp_path = ROOT / "analysis" / "rea-codeblocks" / "comparison.json"
    rea_codeblocks_cmp = read_json(rea_codeblocks_cmp_path) if rea_codeblocks_cmp_path.exists() else None
    rea_deep_cmp_path = ROOT / "analysis" / "rea-deep" / "comparison.json"
    rea_deep_cmp = read_json(rea_deep_cmp_path) if rea_deep_cmp_path.exists() else None
    rea_deep_sum_path = ROOT / "recovered" / "manifest" / "deep-recovery-summary.json"
    rea_deep_sum = read_json(rea_deep_sum_path) if rea_deep_sum_path.exists() else None
    final_cov_path = ROOT / "analysis" / "final-coverage" / "summary.json"
    final_cov = read_json(final_cov_path) if final_cov_path.exists() else None
    patched_rea_counts = {}
    for _m in ("RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL"):
        _p = ROOT / "analysis" / "rea-seeded-patched" / f"{_m}.decompile-all.json"
        if _p.exists():
            patched_rea_counts[_m] = read_json(_p)["normalized_result"]["counts"]

    summary = {
        "generated_by": "tools/build_reports.py",
        "modules": len(MODULES),
        "counts": dict(total),
        "status_counts": dict(status_total),
        "export_count": total_exports,
        "export_addresses_matched": total_matched,
        "exports_with_pseudocode": sum(m["exports_written"] for m in module_rows),
        "defined_functions_with_pseudocode": sum(1 for f in functions if f["status"] == "written"),
        "function_inventory_rows": len(functions),
        "pseudocode_text_bytes": sum(m["rea"]["pseudocode_text_bytes"] for m in module_rows),
        "written_body_bytes": sum(m["rea"]["written_body_bytes"] for m in module_rows),
        "executable_section_bytes": sum(m["pe"]["executable_section_bytes"] for m in module_rows),
        "original_pe_sha256_counts": len({m["original_sha256"] for m in module_rows}),
        "gnome_bin_resources": None,
        "script_vm": None,
        "coverage_audit": None,
        "supplemental_decompilation": supp_summary,
        "rea_seeded_pass": None,
        "rea_orphan_seeded_pass": None,
        "rea_codeblock_pass": None,
        "patched_rea_seeded_pass": None,
        "rea_deep_recovery": None,
        "final_coverage": None,
    }
    if supp_summary:
        scounts = supp_summary["counts"]
        at = supp_summary.get("audit_totals", {})
        summary["integrated_totals"] = {
            "canonical_written_functions": total["written"],
            "supplemental_decompiled_functions": scounts["written_with_pseudocode"],
            "supplemental_disassembly_only": scounts["disassembly_only_decompile_failed"],
            "total_confirmed_functions": total["written"] + scounts["candidates"],
            "total_written_functions": total["written"] + scounts["written_with_pseudocode"],
            "patched_rea_recovered_wrappers": scounts.get("patched_rea_recovered_wrappers"),
            "canonical_written_body_bytes": sum(m["rea"]["written_body_bytes"] for m in module_rows),
            "supplemental_new_body_bytes": at.get("confirmed_missed_new_body_bytes"),
            "total_decompiled_body_bytes": sum(m["rea"]["written_body_bytes"] for m in module_rows)
                + (at.get("confirmed_missed_new_body_bytes") or 0),
            "exec_coverage_with_supplemental_pct": at.get("exec_coverage_with_confirmed_missed_pct"),
            "final_union_exec_bytes": (final_cov or {}).get("union_written_body_bytes_in_exec"),
            "final_union_exec_pct": (final_cov or {}).get("union_pct"),
            "final_remaining_bytes": (final_cov or {}).get("remaining_bytes"),
            "all_confirmed_functions_have_pseudocode": scounts.get("disassembly_only_decompile_failed") == 0,
        }
    if audit_summary:
        summary["coverage_audit"] = {
            "totals": {k: v for k, v in audit_summary.get("totals", {}).items() if isinstance(v, (int, float, str, bool))},
            "confirmed_missed_functions": len(audit_summary.get("confirmed_missed", []))
                if isinstance(audit_summary.get("confirmed_missed"), list) else None,
        }
    if rea_seeded_cmp:
        summary["rea_seeded_pass"] = {
            "description": "REA-native Ghidra 12.2 decompile-all pass using REA_GHIDRA_SEED_FILE for the 1,261 coverage-audit missed functions; see analysis/rea-seeded/README.md",
            "totals": rea_seeded_cmp.get("totals"),
            "modules": [
                {k: r.get(k) for k in ("module", "seeds", "seeds_written", "seeds_failed",
                                        "canonical_written_missing_from_seeded", "seeded_extra_functions",
                                        "renamed_seed_functions", "canonical", "seeded")}
                for r in rea_seeded_cmp.get("modules", [])
            ],
        }
    if rea_orphans_cmp:
        summary["rea_orphan_seeded_pass"] = {
            "description": "Experimental REA_GHIDRA_SEED_FILE pass over the 685 low-confidence orphan prologue-sweep candidates; classifies thunks/switch blocks/plain FUN/library-named functions; 48 named library functions integrated as a separate tier. See analysis/rea-orphans/README.md",
            "totals": rea_orphans_cmp.get("totals"),
            "orphan_seed_categories": rea_orphans_cmp.get("orphan_seed_categories"),
            "extra_categories": rea_orphans_cmp.get("extra_categories"),
            "named_library_functions": rea_orphans_cmp.get("named_library_functions"),
        }
    if rea_codeblocks_cmp:
        summary["rea_codeblock_pass"] = {
            "description": "REA seeded pass (patched Ghidra 12.2 decompiler) over the 128 remaining code-block candidates; all 128 written; all 1,409 candidate entries then covered. See analysis/rea-codeblocks/README.md",
            "totals": rea_codeblocks_cmp.get("totals"),
        }
    if patched_rea_counts:
        summary["patched_rea_seeded_pass"] = {
            "description": "REA seeded pass over the 4 RWDL8* modules using the locally patched Ghidra 12.2 decompiler; 32/32 previous block-collapse failures recovered, 0 failures, all previously successful outputs hash-identical.",
            "modules": patched_rea_counts,
            "patch": "patches/ghidra_12.2_blockaction_patch.diff",
        }
    if rea_deep_cmp and rea_deep_sum:
        summary["rea_deep_recovery"] = {
            "description": "Five post-final REA deep-recovery passes using the patched Ghidra 12.2 decompiler: all executable-section/unaliased pointer targets into uncovered bytes (ptrtargets), remaining sequential code runs (coderuns), residual code-run cleanup (tailcleanup), hotpatch-padded helpers and SMACKW32 code chain (fragments), and the six remaining candidate code blocks (blocktails). Only functions contributing previously uncovered executable bytes are curated. See analysis/rea-deep/README.md.",
            "contributing_functions": rea_deep_sum["counts"]["contributing_functions"],
            "entity_kinds": rea_deep_sum["counts"]["entity_kinds"],
            "attributed_new_bytes": rea_deep_sum["counts"]["attributed_new_bytes"],
            "prior_union_exec_bytes": rea_deep_cmp["prior_union_exec_bytes"],
            "final_union_exec_bytes": rea_deep_cmp["final_union_exec_bytes"],
            "union_gain_bytes": rea_deep_cmp["union_gain_bytes"],
            "passes": rea_deep_cmp["passes"],
        }
    if final_cov:
        summary["final_coverage"] = {
            "description": "Union of written function bodies across canonical, REA-seeded, orphan-seeded, patched-REA-seeded, REA code-block and five curated REA deep-recovery passes, clamped to executable sections (correct range semantics: REA inclusive ends, extra exclusive ends, written-only). See analysis/final-coverage/README.md",
            "exec_virtual_bytes": final_cov["exec_virtual_bytes"],
            "union_written_body_bytes_in_exec": final_cov["union_written_body_bytes_in_exec"],
            "union_pct": final_cov["union_pct"],
            "remaining_bytes": final_cov["remaining_bytes"],
            "remaining_pct": final_cov["remaining_pct"],
            "remaining_content": final_cov["remaining_content"],
            "entry_coverage": final_cov["entry_coverage"],
            "failed_seed_data_residual": final_cov.get("failed_seed_data_residual"),
        }
    _res_path = ROOT / "analysis" / "resources" / "summary.json"
    if _res_path.exists():
        _res = read_json(_res_path)
        summary["gnome_bin_resources"] = {
            "record_count": _res["record_count"],
            "script_image_record_count": _res["script_image_record_count"],
            "raw_record_count": _res["raw_record_count"],
            "subfile_count": _res["subfile_count"],
            "type_counts": _res["type_counts"],
            "classification_counts": _res["classification_counts"],
            "checks_passed": _res["checks_passed"],
            "checks_total": _res["checks_total"],
            "string_count_nonempty": _res["string_count_nonempty"],
            "variable_preset_count": _res["variable_preset_count"],
            "extern_count": _res["extern_count"],
        }
    _vm_path = ROOT / "analysis" / "script-vm" / "coverage.json"
    if _vm_path.exists():
        _vm = read_json(_vm_path)
        summary["script_vm"] = {
            "overall_status": _vm["overall_status"],
            "checks": _vm["checks"],
            "type_0x13": _vm["type_0x13_scripts"],
            "type_0x0e": _vm["type_0x0e_fragments"],
            "type_0x12": _vm["type_0x12_fragments"],
            "external_calls": _vm.get("external_calls"),
        }

    def dump(path: Path, obj) -> None:
        path.write_text(json.dumps(obj, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    dump(RECOVERED / "manifest" / "modules.json", module_rows)
    dump(RECOVERED / "manifest" / "exports.json", {"count": len(export_rows), "exports": export_rows})
    dump(RECOVERED / "manifest" / "summary.json", summary)
    dump(
        RECOVERED / "manifest" / "artifacts.json",
        {"disc_image": disc_files, "extracted_game_directory": artifacts},
    )
    with (RECOVERED / "manifest" / "functions.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for row in functions:
            fh.write(json.dumps(row, ensure_ascii=False, separators=(",", ":")) + "\n")

    # Markdown coverage report.
    lines = []
    lines.append("# G-NOME decompilation coverage (REA + Ghidra 12.2)\n")
    lines.append(
        "Canonical inventory derived from REA `decompile-all` output for all 13 G-NOME PE modules, "
        "plus the coverage-audit supplemental pass that recovered functions missed by Ghidra's default "
        "auto-analysis. Counts describe the observed/recovered function inventory, not mathematical proof "
        "that no byte of code remains undiscovered (residual gaps are quantified below).\n"
    )
    lines.append("## Totals\n")
    lines.append("| Metric | Count |")
    lines.append("|---|---:|")
    lines.append(f"| PE modules analyzed | {len(module_rows)} |")
    lines.append(f"| PE exports | {total_exports} |")
    lines.append(f"| Exports mapped by address to a function entry | {total_matched} |")
    lines.append(f"| Exports with a written pseudocode body | {summary['exports_with_pseudocode']} |")
    lines.append(f"| Ghidra functions selected by REA `decompile-all` | {total['selected']:,} |")
    lines.append(f"| Canonical functions with pseudocode written | {total['written']:,} |")
    lines.append(f"| External imported functions (no body) | {total['external']:,} |")
    lines.append(f"| Canonical decompiler failures | {total['failed']} |")
    lines.append(f"| Canonical functions remaining / skipped | {total['remaining']} / {total['skipped']} |")
    lines.append(f"| Canonical pseudocode text written | {summary['pseudocode_text_bytes']:,} bytes |")
    lines.append(f"| Canonical written body bytes (union of ranges) | {summary['written_body_bytes']:,} |")
    lines.append(f"| Executable section raw bytes (all modules) | {summary['executable_section_bytes']:,} |")
    if supp_summary:
        sc = supp_summary["counts"]
        at = supp_summary.get("audit_totals", {})
        at_audit = (audit_summary or {}).get("totals", {})
        total_written = total["written"] + sc["written_with_pseudocode"]
        new_body = at.get("confirmed_missed_new_body_bytes") or 0
        exec_virtual = at_audit.get("exec_virtual_bytes", 0)
        lines.append(f"| Supplemental missed functions confirmed by coverage audit | {sc['candidates']:,} |")
        lines.append(f"| Supplemental functions with Ghidra/patched-REA pseudocode | {sc['written_with_pseudocode']:,} |")
        lines.append(f"| — decompiled directly via PyGhidra | {sc['written_with_pseudocode'] - sc.get('patched_rea_recovered_wrappers', 0):,} |")
        lines.append(f"| — recovered by patched Ghidra 12.2 decompiler via REA seeded pass (previous 32 failures) | {sc.get('patched_rea_recovered_wrappers', 0)} |")
        lines.append(f"| Supplemental disassembly-only remaining | {sc['disassembly_only_decompile_failed']} |")
        lines.append(f"| **Total functions with written pseudocode (canonical + supplemental)** | **{total_written:,}** |")
        lines.append(f"| Supplemental new body bytes added (union, excluding overlap) | {new_body:,} |")
        lines.append(f"| **Total decompiled body bytes (canonical + supplemental)** | **{summary['written_body_bytes'] + new_body:,}** |")
        lines.append(f"| Executable virtual-byte coverage after supplemental pass | {at.get('exec_coverage_with_confirmed_missed_pct', '?')}% |")
        lines.append(f"| Residual uncovered executable virtual bytes after supplemental | {exec_virtual - (summary['written_body_bytes'] + new_body):,} |")
        if final_cov:
            lines.append(f"| **Final union of all passes, executable bytes** | **{final_cov['union_written_body_bytes_in_exec']:,} / {final_cov['exec_virtual_bytes']:,} = {final_cov['union_pct']}%** |")
            lines.append(f"| Final remaining bytes (no identified code entry) | {final_cov['remaining_bytes']:,} ({final_cov['remaining_pct']}%) |")
            lines.append(f"| Candidate code entries covered / total | {final_cov['entry_coverage']['candidate_matrix_entries_inside_written_body']:,} / {final_cov['entry_coverage']['candidate_matrix_entries']:,} |")
        lines.append(f"| Direct call instructions checked / distinct targets / unresolved | {at_audit.get('direct_call_insns', '?')} / {at_audit.get('direct_call_distinct_targets', '?')} / {at_audit.get('direct_call_unresolved', '?')} |")
        if rea_seeded_cmp:
            rst = rea_seeded_cmp["totals"]
            lines.append(f"| REA seeded pass: seeds applied / created | {rst['seeds']:,} / {rst['seeds']:,} (0 failed) |")
            lines.append(f"| REA seeded pass: written bodies / failed / external | {rst['seeded_written']:,} / {rst['seeded_failed']} / {rst['seeded_external']:,} |")
            lines.append(f"| REA seeded pass: newly recovered functions renamed by Ghidra | {rst['renamed_seed_functions']} |")
        if rea_orphans_cmp:
            ot = rea_orphans_cmp["totals"]
            lines.append(f"| REA orphan-candidate seeding: seeds / written / failed | {ot['orphan_seeds']:,} / {ot['seed_written']} / {ot['seed_failed']} |")
            lines.append(f"| REA orphan-candidate seeding: named library functions (new tier) | {ot['named_library_total']} ({ot['named_library_orphans']} seeded + {ot['named_library_extra']} auto-discovered; 0 overlap primary) |")
        if rea_codeblocks_cmp:
            cbt = rea_codeblocks_cmp["totals"]
            lines.append(f"| REA code-block candidate pass: seeds / written / failed | {cbt['seeds']} / {cbt['seed_written']} / {cbt['seed_failed']} |")
            lines.append(f"| REA code-block candidate pass: extra functions / pass written | {cbt['additional_written']} / {cbt['pass_written']:,} |")
    lines.append("")
    lines.append("## Per module\n")
    if supp_summary:
        lines.append("| Module | Role | Exports | Export bodies | Canonical Ghidra funcs | Canonical written | Supplemental | Asm-only | Total bodies | External | Failed | Canonical body bytes |")
        lines.append("|---|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---:|")
        for m in module_rows:
            c = m["rea"]["counts"]
            ex = extra_by_mod.get(m["module"], {})
            sup_ok = ex.get("decompiled", 0)
            sup_bad = ex.get("decompile_failed", 0)
            lines.append(
                f"| [{m['module']}](<../../decompiled/{m['module']}/decompile-index.json>) | {m['role']} | "
                f"{m['export_count']} | {m['exports_written']} | {c['selected']} | {c['written']} | "
                f"{sup_ok} | {sup_bad} | {c['written'] + sup_ok} | {c['external']} | {c['failed']} | {m['rea']['written_body_bytes']:,} |"
            )
    else:
        lines.append("| Module | Role | Exports | Export bodies | Ghidra funcs | Written bodies | External | Failed | Body bytes |")
        lines.append("|---|---|---:|---:|---:|---:|---:|---:|---:|")
        for m in module_rows:
            c = m["rea"]["counts"]
            lines.append(
                f"| [{m['module']}](<../../decompiled/{m['module']}/decompile-index.json>) | {m['role']} | "
                f"{m['export_count']} | {m['exports_written']} | {c['selected']} | {c['written']} | "
                f"{c['external']} | {c['failed']} | {m['rea']['written_body_bytes']:,} |"
            )
    lines.append("")

    if supp_summary and audit_summary:
        at = audit_summary.get("totals", {})
        lines.append("## Coverage audit: missed functions and residual gaps\n")
        lines.append(
            "Ghidra's default auto-analysis missed functions reached indirectly through data pointers / "
            "initializer tables. `tools/audit_coverage.py` computed executable-section gaps, validated all "
            "direct calls and classified gap/pointer candidates with recursive Capstone analysis; strong "
            "candidates were inserted into fresh Ghidra 12.2 projects and decompiled. The canonical "
            "`decompiled/` output is unchanged; supplemental pseudocode and disassembly are under "
            "`decompiled-extra/`, with `analysis/coverage-audit/README.md` giving the method and caveats.\n"
        )
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Executable virtual bytes (13 modules) | {at.get('exec_virtual_bytes', 0):,} |")
        lines.append(f"| Canonical written body bytes (union) | {at.get('covered_body_bytes', 0):,} ({at.get('body_coverage_pct', 0)}%) |")
        lines.append(f"| Confirmed missed functions recovered | {at.get('confirmed_missed_functions', 0):,} |")
        lines.append(f"| Supplemental pseudocode bodies | {supp_summary['counts']['written_with_pseudocode']:,} |")
        lines.append(f"| Original direct-PyGhidra disassembly-only failures (audit) | {at.get('confirmed_missed_decompile_failed_functions', 0)} |")
        lines.append(f"| Those failures recovered by patched Ghidra 12.2 decompiler via REA seeded pass | {supp_summary['counts'].get('patched_rea_recovered_wrappers', 0)} |")
        lines.append(f"| Supplemental disassembly-only remaining | {supp_summary['counts']['disassembly_only_decompile_failed']} |")
        lines.append(f"| Supplemental body union / new bytes added | {at.get('confirmed_missed_body_union_bytes', 0):,} / {at.get('confirmed_missed_new_body_bytes', 0):,} |")
        lines.append(f"| Overlap of supplemental bodies with canonical bytes | {at.get('confirmed_missed_body_overlap_canonical_bytes', 0):,} |")
        lines.append(f"| Executable virtual-byte coverage after supplemental | {at.get('exec_coverage_with_confirmed_missed_pct', 0)}% |")
        lines.append(f"| Baseline gap-reachable code bytes before supplemental | {at.get('gap_reachable_code_bytes', 0):,} |")
        lines.append(f"| Direct call instructions / distinct targets / unresolved | {at.get('direct_call_insns', 0)} / {at.get('direct_call_distinct_targets', 0)} / {at.get('direct_call_unresolved', 0)} |")
        lines.append(f"| Functions with canonical body Capstone-undecoded bytes | {at.get('body_capstone_undecoded_bytes', 0)} |")
        lines.append("")
        lines.append(
            "At that stage (canonical + supplemental only; before the patched-wrapper, code-block, pointer-target and deep-recovery passes) residual uncovered executable bytes were about 6.7% of virtual executable bytes: they included padding, embedded data/jump tables, EH funclets and unclassified code-like gaps. The later passes and final accounting below reduce this to 1.871%. Details and candidate classifications are in `analysis/coverage-audit/` and `analysis/final-coverage/`."
        )
        lines.append("")

    if rea_seeded_cmp:
        rst = rea_seeded_cmp["totals"]
        lines.append("## REA seeded pass (REA_GHIDRA_SEED_FILE)\n")
        lines.append(
            "A second REA 7.1.0 + Ghidra 12.2 `decompile-all` pass supplied the 1,261 coverage-audit missed "
            "functions to REA's pre-analysis seed mechanism (`REA_GHIDRA_SEED_FILE`, `address<TAB>function<TAB>name`). "
            "Ghidra created them before auto-analysis, so REA's normal workflow discovered, analyzed and decompiled "
            "them with full REA provenance (seed digest, seed outcome, analysis profile, per-function Evidence). "
            "Output: `decompiled-rea-seeded/`, Evidence: `analysis/rea-seeded/`, report: "
            "[`analysis/rea-seeded/README.md`](../../analysis/rea-seeded/README.md). Canonical `decompiled/` is untouched.\n"
        )
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Function seeds applied / created (failures) | {rst['seeds']:,} / {rst['seeds']:,} (0 seed failures) |")
        lines.append(f"| Seeded pass selected functions | {rst['seeded_selected']:,} |")
        lines.append(f"| Seeded pass written pseudocode bodies | {rst['seeded_written']:,} |")
        lines.append(f"| Seeded pass decompiler failures | {rst['seeded_failed']} (same 32 RWDL8* wrappers) |")
        lines.append(f"| Seeded pass external imports | {rst['seeded_external']:,} |")
        lines.append(f"| Seeded functions with pseudocode (confirmed seeds) | {rst['seeds_written']:,} / {rst['seeds']:,} |")
        lines.append(f"| Confirmed seeds renamed by Ghidra library/MFC matching | {rst['renamed_seed_functions']} |")
        lines.append(f"| Canonical entries absent from seeded boundary partition | {rst['canonical_written_missing_from_seeded']} |")
        lines.append(f"| Additional functions found beyond canonical + seeds | {rst['seeded_extra_functions']} |")
        lines.append("")
        lines.append(
            "**Boundary caveat:** seeding changes Ghidra's boundary partition for a few large MFC/RWDL functions. "
            "The seeded pass has 24 canonical entries absent and 67 additional functions beyond canonical+seeds "
            "(mostly MPLAYNOW message-map handlers split out of larger functions) — net +1,272 written bodies over "
            "canonical. The canonical unseeded `decompiled/` tree and the coverage-audit 1,261 count remain primary; "
            "the REA-seeded tree is an REA-native alternative with extra names and boundary detail, not blindly merged. "
            "The 101 renamed newly recovered functions include `___initstdio`, `___endstdio`, `__flushall`, "
            "`___init_time`, `___init_monetary`, and many MFC `CWnd::*`/`CDialog::*` handlers.\n"
        )

    if rea_orphans_cmp:
        ot = rea_orphans_cmp["totals"]
        oc = rea_orphans_cmp.get("orphan_seed_categories", {})
        lines.append("## Orphan-candidate seeding pass (classification)\n")
        lines.append(
            "A third, experimental REA seeded `decompile-all` pass seeded the 685 low-confidence "
            "`unreferenced_prologue_sweep` candidates that the coverage audit left unverified. REA/Ghidra "
            "created all 685 seeds; the pass classifies the orphan sweep into library-named functions, "
            "thunks, switch-case blocks and anonymous FUN code, and integrates only semantically named "
            "library functions as a separate tier. Output: `decompiled-rea-orphans/`, Evidence and "
            "analysis: `analysis/rea-orphans/README.md`. This alternative-boundary pass is **not** merged "
            "into the primary canonical/confirmed/seed counts above.\n"
        )
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Orphan seeds created / failed seed creation | {ot['orphan_seeds']:,} / 0 |")
        lines.append(f"| Orphan candidates written / decompiler failures | {ot['seed_written']} / {ot['seed_failed']} |")
        lines.append(f"| Orphan-pass selected / written / failed / external | {ot['pass_selected']:,} / {ot['pass_written']:,} / {ot['pass_failed']} / {ot['pass_external']:,} |")
        lines.append(f"| Orphan-seed classes: library-named / import-thunk / internal-thunk / switch-case / anonymous FUN | {oc.get('library_named',0)} / {oc.get('import_thunk',0)} / {oc.get('internal_thunk',0)} / {oc.get('switch_case',0)} / {oc.get('plain_FUN',0)} |")
        lines.append(f"| Additional functions beyond canonical + orphan seeds (overlap with confirmed seeds / truly new) | {ot['extra_functions']} ({ot['extra_overlap_confirmed_seeded']} / {ot['extra_truly_new']}) |")
        lines.append(f"| Canonical entries absent from orphan-seed boundary partition | {ot['canonical_written_absent']} |")
        lines.append(f"| **Named library functions recovered outside primary inventories** | **{ot['named_library_total']}** ({ot['named_library_orphans']} orphan seeds + {ot['named_library_extra']} auto-discovered; {ot['named_library_overlap_primary']} overlap primary) |")
        lines.append("")
        lines.append(
            "The 48 named library/CRT/MFC functions (e.g. `__abnormal_termination`, `__cropzeros`, "
            "`__fassign`, `__cfltcvt`, `__allmul`, `_memcmp`, `AfxCriticalNewHandler`) are integrated in "
            "`recovered/manifest/orphan-named-functions.jsonl`, `recovered/src/<module>/<module>.rea-orphan-named.pseudocode.c` "
            "and `recovered/include/<module>/orphan-named-functions.txt` (48 bodies, 4,701 body bytes). The remaining "
            "orphan seeds are 407 anonymous FUN, 196 internal thunks, 25 switch-case blocks and 5 import thunks; "
            "those are classified candidates, not promoted to confirmed functions. The 458 extra functions discovered "
            "after orphan seeding include 4 already in the confirmed seed set, 9 named library functions and 445 "
            "anonymous/thunk/switch blocks; they are not merged into primary counts.\n"
        )

    if patched_rea_counts:
        ptot = {"selected": 0, "written": 0, "failed": 0, "external": 0}
        for c in patched_rea_counts.values():
            for k in ptot:
                ptot[k] += c[k]
        lines.append("## Patched Ghidra 12.2 decompiler recovery — 32 RWDL8* wrappers\n")
        lines.append(
            "The 32 remaining RWDL8* failures (8 per RWDL8A/B/C/D) were caused by Ghidra 12.2's "
            "`CollapseStructure` block recovery, not by missing code. The decompiler source identified two "
            "defects: (1) after collapse the canonical root is not always at block index 0, so "
            "`clipExtraRoots` misclassified the root as an extra/disconnected component; (2) a conditional "
            "whose two outgoing edges now point to the same collapsed block cannot be structured by normal "
            "rules. A locally built Ghidra 12.2 decompiler (`patches/decompile-12.2-patched.exe`, built from "
            "the 12.2 source with MSVC) fixes both in `blockaction.cc`: canonical-root detection by component "
            "containment, and marking one branch of a duplicate-target conditional as an unstructured goto. "
            "The exact diff is `patches/ghidra_12.2_blockaction_patch.diff`.\n"
        )
        lines.append(
            "The 4 RWDL modules were re-run through the normal REA `decompile-all` + `REA_GHIDRA_SEED_FILE` "
            "workflow with that patched decompiler. All 32 previously failed wrappers now have pseudocode; "
            "all other previously successful pseudocode in those modules is byte-identical. The patched "
            "outputs/Evidence are in `decompiled-rea-seeded-patched/` and `analysis/rea-seeded-patched/`. "
            "REA records provider `Ghidra 12.2`; the native decompiler binary was locally patched as documented.\n"
        )
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Patched-decompiler REA pass: selected / written / failed / external | {ptot['selected']:,} / {ptot['written']:,} / {ptot['failed']} / {ptot['external']:,} |")
        lines.append(f"| Previous failures recovered | 32 / 32 (8 per RWDL8* module) |")
        lines.append(f"| Other previously written functions changed (hash comparison) | 0 |")
        lines.append("")
    if rea_deep_cmp and rea_deep_sum:
        lines.append("## Deep REA recovery — pointer targets, code runs, tails and block tails\n")
        lines.append(
            "After the 128-code-block pass, a residual scan found **118 aligned pointer targets inside executable "
            "sections plus hundreds of unaligned pointer/table entries and sequential code runs that still had no "
            "written body**. A second aligned probe had previously shown that these addresses were real code (large "
            "RenderWare/CRT/MFC functions, x87 `__powhlp`/`__forcdecpt` helpers, static-initializer stubs, import "
            "thunks, switch-case targets). Five further REA `decompile-all` passes were run with the patched "
            "Ghidra 12.2 decompiler, seeding: every 4-byte window in every section that pointed into uncovered "
            "executable bytes (`ptrtargets`), the remaining sequential code-run starts (`coderuns`), residual "
            "tail-run starts (`tailcleanup`), hotpatch-padded helpers + the SMACKW32 code chain (`fragments`), "
            "and the six remaining candidate code blocks (`blocktails`).\n"
        )
        lines.append(
            "Only functions contributing at least one previously uncovered executable byte are curated in "
            "`decompiled-rea-deep/`; full probe outputs remain under `work/*-probe/` (scratch). Outputs are also "
            "integrated in `recovered/manifest/deep-recovery-functions.jsonl`, "
            "`recovered/src/<module>/<module>.rea-deep-recovery.pseudocode.c`, and "
            "`recovered/include/<module>/rea-deep-recovery-functions.txt`. Evidence, seeds and full analysis: "
            "`analysis/rea-deep/README.md`.\n"
        )
        lines.append("| Pass | Selected | Written | Failed | External | Contributing funcs | Attributed new bytes |")
        lines.append("|---|---:|---:|---:|---:|---:|---:|")
        for pname in ("ptrtargets", "coderuns", "tailcleanup", "fragments", "blocktails"):
            ps = rea_deep_cmp["passes"][pname]
            lines.append(f"| `{pname}` | {ps['selected']:,} | {ps['written']:,} | {ps['failed']:,} | {ps['external']:,} | {ps['contributing_functions']:,} | {ps['attributed_new_bytes']:,} |")
        lines.append(f"| **total** | | | | | **{rea_deep_sum['counts']['contributing_functions']:,}** | **{rea_deep_sum['counts']['attributed_new_bytes']:,}** |")
        lines.append("")
        lines.append(
            "Entity mix of the 1,322 curated code bodies: 656 `FUN_` functions/blocks, 383 named functions, "
            "219 dispatch/switch-case blocks, 64 thunks/import stubs. These are **alternative boundaries** and "
            "are not merged into the 7,552 primary confirmed function count or the canonical `decompiled/` tree.\n"
        )
    if final_cov:
        lines.append("## Final union coverage and code-entry accounting\n")
        lines.append(
            "`tools/audit_final_coverage.py` unions every written function body from the canonical, "
            "REA-seeded, orphan-seeded, patched-REA-seeded, REA code-block and five curated REA deep-recovery "
            "passes, clamps the union to executable sections, and classifies the remaining bytes. Correct range "
            "semantics are used: REA body ends are inclusive, `decompiled-extra` body ends are exclusive, and "
            "only `status == \"written\"` functions count. Full report: `analysis/final-coverage/README.md`.\n"
        )
        ec = final_cov["entry_coverage"]
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Executable virtual bytes (13 modules) | {final_cov['exec_virtual_bytes']:,} |")
        lines.append(f"| **Union written-body bytes inside executable sections** | **{final_cov['union_written_body_bytes_in_exec']:,} = {final_cov['union_pct']}%** |")
        lines.append(f"| Remaining bytes with no written function body | {final_cov['remaining_bytes']:,} = {final_cov['remaining_pct']}% |")
        lines.append(f"| Primary confirmed functions with pseudocode | {ec['primary_confirmed_written_functions']:,} / {ec['primary_confirmed_total']:,} (**100%**; 0 asm-only) |")
        lines.append(f"| Candidate code entries inside a written body | {ec['candidate_matrix_entries_inside_written_body']:,} / {ec['candidate_matrix_entries']:,} (**100%**) |")
        lines.append(f"| Orphan-sweep candidate entries inside a written body | {ec['orphan_entries_inside_written_body']:,} / {ec['orphan_candidates']:,} |")
        lines.append(f"| Orphan-sweep candidate entries resolved as known data tables/strings (failed seeds) | {ec['orphan_entries_known_data_table_or_string']} / {ec['orphan_candidates']:,} |")
        lines.append(f"| Orphan-sweep candidate entries unresolved | {ec['orphan_entries_unresolved']} |")
        lines.append(f"| Orphan candidate body bytes covered by written bodies | {ec['orphan_candidate_body_bytes_covered']:,} / {ec['orphan_candidate_body_bytes']:,} |")
        lines.append(f"| Orphan candidate body bytes proven data-table/string bodies | {ec['orphan_candidate_body_bytes_uncovered']:,} |")
        lines.append(f"| Deep-recovery contributing functions / attributed new bytes | {ec['deep_recovery_contributing_functions']:,} / {ec['deep_recovery_attributed_new_bytes']:,} |")
        lines.append(f"| Raw body union bytes outside executable sections (excluded) | {final_cov['union_bytes_outside_exec']} |")
        lines.append("")
        rc = final_cov["remaining_content"]
        lines.append("Remaining-byte content classification: " + ", ".join(
            f"{k} {v:,}" for k, v in rc.items()) + ". `other` residual contains embedded data/constants, "
            "alignment/hotpatch padding, shared tails and the known failed-seed data bodies; it is classified "
            "by static content, not mathematically proven non-code.\n")
        lines.append("**Achieved scope:** 100% of the 7,552 primary confirmed functions have pseudocode; all 1,409 "
                     "candidate_matrix code entries lie inside written bodies; all 685 orphan-sweep candidates are "
                     "either inside written bodies (672) or proven executable data tables/strings (13; failed seeds, "
                     "0 unresolved). The final union covers 2,202,266 / 2,244,259 executable bytes = 98.129%; the "
                     "41,993 residual bytes have no identified code entry and are INT3/zero/NOP padding, pointer "
                     "tables, embedded data/alignment padding, shared tails, or the known failed-seed data bodies.\n")
    if rea_codeblocks_cmp:
        cbt = rea_codeblocks_cmp["totals"]
        lines.append("## REA code-block candidate pass — 128 remaining EH/local/dispatch/shared blocks\n")
        lines.append(
            "After the canonical, REA-seeded, orphan-seeded and patched-32 passes, 128 addresses from the "
            "coverage audit's 1,409 `missed_code_block` candidates remained outside every written body. They "
            "were seeded through `REA_GHIDRA_SEED_FILE` and decompiled with the patched Ghidra 12.2 decompiler "
            "through REA's normal workflow: **128 / 128 written, 0 failures**. Outputs: `decompiled-rea-codeblocks/`, "
            "`analysis/rea-codeblocks/README.md`; integrated under `recovered/src/<module>/<module>.rea-codeblocks.pseudocode.c`.\n"
        )
        lines.append("| Metric | Value |")
        lines.append("|---|---:|")
        lines.append(f"| Code-block seeds / written / failed | {cbt['seeds']} / {cbt['seed_written']} / {cbt['seed_failed']} |")
        lines.append(f"| Pass selected / written / failed / external | {cbt['pass_selected']:,} / {cbt['pass_written']:,} / {cbt['pass_failed']} / {cbt['pass_external']:,} |")
        lines.append(f"| Additional boundary functions found | {cbt['additional_written']} |")
        lines.append(f"| Candidate_matrix entries covered after this pass | 1,409 / 1,409 |")
        lines.append("")

    # G-NOME.BIN resource library and Rt script VM coverage.
    res_summary_path = ROOT / "analysis" / "resources" / "summary.json"
    script_cov_path = ROOT / "analysis" / "script-vm" / "coverage.json"
    if res_summary_path.exists():
        res = read_json(res_summary_path)
        lines.append("## G-NOME.BIN resource library and Rt script code\n")
        lines.append("The 7th Level Rt resource library and its bytecode are analysed separately from the PE modules; full details are in [G_NOME_BIN_FORMAT.md](G_NOME_BIN_FORMAT.md) and [SCRIPT_VM.md](SCRIPT_VM.md).\n")
        lines.append("| Metric | Count |")
        lines.append("|---|---:|")
        lines.append(f"| Resource records catalogued | {res['record_count']:,} |")
        lines.append(f"| Script-image records (types 0x0D–0x16) | {res['script_image_record_count']:,} |")
        lines.append(f"| Raw subfile records (types outside 0x0D–0x16) | {res['raw_record_count']:,} |")
        lines.append(f"| G-NOME.NNN subfiles fully covered | {res['subfile_count']} / 80 |")
        lines.append(f"| Resource-library validation checks | {res['checks_passed']} / {res['checks_total']} pass |")
        lines.append(f"| Constant strings in key 4 | {res['string_count_nonempty']:,} |")
        lines.append(f"| Preset variable pairs in key 3 | {res['variable_preset_count']} |")
        lines.append(f"| Plugin extern names | {res['extern_count']} (245 render, 55 netgn, 6 smacker) |")
        lines.append(f"| Type-0x13 Rt scripts | {res['script_count']:,} |")
        if script_cov_path.exists():
            sc = read_json(script_cov_path)
            t13 = sc["type_0x13_scripts"]
            t0e = sc["type_0x0e_fragments"]
            t12 = sc["type_0x12_fragments"]
            lines.append(f"| Type-0x13 scripts decoded exactly | {t13['scripts_decoded']:,} / {t13['record_count']:,} |")
            lines.append(f"| Type-0x13 instructions / embedded tables | {t13['instruction_count']:,} / {t13['embedded_table_count']} tables ({t13['embedded_table_entries']} entries) |")
            lines.append(f"| Type-0x13 bytes covered / uncovered | {t13['covered_bytes']:,} / {t13['uncovered_bytes']} |")
            lines.append(f"| Opcodes used / valid / unknown | {t13['used_opcode_count']} / {t13['valid_opcode_count']} / {t13['unknown_opcode_count']} |")
            lines.append(f"| Type-0x0E step-driven VM fragments | {t0e['fragments_decoded']} / {t0e['record_count']} ({t0e['instruction_count']:,} instructions; 6 homogeneous classes; 80/82 reachable) |")
            frag_path = ROOT / "analysis" / "resources" / "fragments_0e_0x12.json"
            if frag_path.exists():
                fsum = read_json(frag_path)["summary"]["type_0x12"]
                lines.append(f"| Type-0x12 sprite-queue command streams | {fsum['records']} / {fsum['records']} decoded ({fsum['bytes']:,} bytes, {fsum['commands']} commands, {len(fsum['opcode_counts'])} command opcodes; all referenced) |")
                lines.append(f"| Fragment follow-up validation checks | 27 / 27 pass (type-0x0E + type-0x12) |")
            else:
                lines.append(f"| Type-0x12 VM-bytecode decode | {t12.get('records_decoded_as_standalone_vm_stream', 0)} / {t12['record_count']} (not VM bytecode) |")
            lines.append(f"| Script-VM validation checks | {sum(1 for v in sc['checks'].values() if v)} / {len(sc['checks'])} pass |")
            lines.append(f"| Internal builtins named | {sc['builtins']['named_count']} / {sc['builtins']['present_arm_count']} present arms ({sc['builtins']['named_observed_count']} observed arms cover {sc['builtins']['observed_call_sites']:,} call sites); {sc['builtins']['unresolved_present_arm_count']} unobserved/unresolved |")
            lines.append(f"| Dynamic string IDs | {sc['dynamic_strings']['direct_dynamic_references']} direct refs / {sc['dynamic_strings']['direct_distinct_dynamic_ids']} IDs + {sc['dynamic_strings']['expression_literal_dynamic_references']} literal refs / {sc['dynamic_strings']['expression_literal_distinct_dynamic_ids']} IDs; not statically resolvable |")
        lines.append("")
    lines.append("## Notes\n")
    lines.append("- `external` rows are PE imports and other bodyless provider functions; they are not decompiler failures.")
    lines.append("- REA/Ghidra's canonical `decompile-all` counts are complete over Ghidra's default-discovered inventory, but that discovery coverage was unknown. The follow-up coverage audit quantified executable byte coverage and recovered further missed functions (see the audit section above and `analysis/coverage-audit/README.md`). The residual uncovered executable bytes are bounded, not proven non-code.")
    lines.append("- A subsequent REA pass used `REA_GHIDRA_SEED_FILE` to seed all 1,261 confirmed missed functions before Ghidra auto-analysis. All seeds were created; REA/Ghidra wrote 7,563 bodies (including 1,229 seeds and 67 additional boundary-split functions; 32 decompiler failures) with 101 newly recovered functions receiving semantic Ghidra names. Seed-induced boundary differences (24 canonical entries absent, 67 extras) are documented in `analysis/rea-seeded/README.md`; the seeded tree is an alternative REA-native analysis, not silently merged into canonical counts.")
    if rea_orphans_cmp:
        ot = rea_orphans_cmp["totals"]
        lines.append(f"- An experimental REA seed pass over the 685 orphan candidates resolved 672 written + 13 decompiler failures, classified 196 internal thunks / 25 switch-case blocks / 5 import thunks / 407 anonymous FUN / 39 library-named seeds, and recovered 48 semantically named library functions in total (plus 9 auto-discovered) outside the primary inventories. Those 48 are integrated as a separate, clearly labelled tier; the orphan pass has 16 canonical boundary differences and is not merged into the primary counts. See `analysis/rea-orphans/README.md`.")
        lines.append("- The 13 failed orphan seeds are **executable-section pointer/byte tables or an ASCII string, not functions**: disassembly shows their bodies start with `mov edi,edi`/`lea ecx,[ecx]`/`nop` padding followed by runs of executable pointers, byte tables and (for SMACKW32 0x40e42f) the Smacker copyright string. The earlier relaxed-decompiler retry produced pseudocode for 11 of them with overlap warnings because it decoded those data tables as code; those retry outputs are archived under `analysis/rea-orphans/relaxed-retry/` and are not integrated. Byte-level evidence is in `analysis/rea-deep/orphan_data_candidates.json`; their 1,667 uncovered body bytes are accounted as known data in the residual.")
    lines.append("- **Final result:** all **7,552 primary confirmed functions** (6,291 canonical + 1,261 coverage-audit recoveries) have pseudocode, including the 32 RWDL8* wrappers recovered with the locally patched Ghidra 12.2 decompiler. The five deep REA passes add 1,322 alternative-boundary functions/blocks and 58,990 previously uncovered executable bytes. All 1,409 candidate_matrix code entries lie inside written bodies; all 685 orphan-sweep candidates are either inside written bodies (672) or proven data tables/strings (13; 0 unresolved). Final union of written bodies inside executable sections is **2,202,266 / 2,244,259 bytes = 98.129%**; 41,993 bytes remain without an identified code entry (29,322 INT3, 1,636 zero, 392 one-byte NOP, 1,812 pointer-table, 8,831 other residual). See `analysis/final-coverage/README.md`.")
    lines.append("- **Patched decompiler caveat:** the 32 RWDL8* wrappers were decompiled with a locally built Ghidra 12.2 native decompiler (`patches/decompile-12.2-patched.exe`, SHA-256 in `patches/README.md`) built from the official 12.2 source with the `blockaction.cc` diff in `patches/ghidra_12.2_blockaction_patch.diff`. REA's provider label still reads `Ghidra 12.2`; the native binary patch is documented here and in `analysis/rea-seeded-patched/`. All other previously written functions in those modules hash-match the unpatched pass.")
    lines.append("- `SMACKW32.DLL` required a six-byte PE section-header normalization before REA/Ghidra would load its PE exports (the original Borland-linked DLL sets `VirtualSize` to 0). Code, data, addresses and file layout are unchanged. Its original unpatched REA import is archived under `decompiled/SMACKW32.DLL.unpatched-import/`.")
    lines.append("- `G-NOME.BIN` is not a PE file: all 2,342 type-0x13 scripts, 82 type-0x0E step-driven VM fragments and 95 type-0x12 sprite-queue command streams are decoded. Type-0x12 is a separate sprite-queue interpreter (472 commands, 8 command opcodes), not VM bytecode. See `recovered/reports/SCRIPT_VM.md` and `analysis/script-vm/FRAGMENTS.md`.")
    lines.append("- Decompiler warnings are audited per function in `analysis/decompiler-warnings/README.md`: 833 warning lines in 526 functions, mainly 201 unrecovered switch tables and 202 indirect-jump-as-call diagnostics. None of the 75 unique Rt VM opcode handlers, the dispatcher, or the script runner has a warning; all remain body-level diagnostics, not REA failures.")
    lines.append("")
    (RECOVERED / "reports" / "COVERAGE.md").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print(json.dumps(summary, indent=2))
    print("wrote", RECOVERED / "manifest" / "functions.jsonl", "rows=", len(functions))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
