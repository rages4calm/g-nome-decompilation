#!/usr/bin/env python3
"""Validate the canonical G-NOME decompilation artifacts end-to-end.

Checks:
- REA manifests, decompile indexes, module manifests and aggregate source agree
  on counts and function sets;
- every PE export maps to a written function body;
- every written function has an existing, non-empty pseudocode file;
- source/analyzed SHA-256 values agree, including the six-byte SMACKW32 patch;
- every module has an aggregated pseudocode file containing every subject name.
Exits non-zero on the first failed assertion.
"""
from __future__ import annotations

import hashlib
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RECOVERED = ROOT / "recovered"
DECOMPILED = ROOT / "decompiled"


def sha256(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main() -> int:
    modules = json.loads((RECOVERED / "manifest" / "modules.json").read_text(encoding="utf-8"))
    exports = json.loads((RECOVERED / "manifest" / "exports.json").read_text(encoding="utf-8"))["exports"]
    checks = 0

    assert len(modules) == 13
    total_written = 0
    for m in modules:
        mod = m["module"]
        idx = json.loads((DECOMPILED / mod / "decompile-index.json").read_text(encoding="utf-8-sig"))
        manifest = json.loads((ROOT / "analysis" / "rea" / f"{mod}.decompile-all.json").read_text(encoding="utf-8-sig"))
        counts = manifest["normalized_result"]["counts"]
        written = [f for f in idx["functions"] if f["status"] == "written"]
        external = [f for f in idx["functions"] if f["status"] == "external"]
        assert len(written) == counts["written"], (mod, len(written), counts["written"])
        assert len(external) == counts["external"], (mod, len(external), counts["external"])
        assert counts["failed"] == 0 and counts["remaining"] == 0 and counts["skipped"] == 0
        assert m["rea"]["counts"] == counts
        assert m["original_sha256"] == sha256(ROOT / "extracted" / "G-NOME" / mod), mod
        if mod == "SMACKW32.DLL":
            assert m["analyzed_sha256"] != m["original_sha256"]
            norm = ROOT / "work" / "normalized" / "SMACKW32.DLL"
            orig = ROOT / "extracted" / "G-NOME" / mod
            diff = [i for i, (a, b) in enumerate(zip(orig.read_bytes(), norm.read_bytes())) if a != b]
            assert diff == [0x181, 0x1A9, 0x1D1, 0x1F9, 0x221, 0x249], [hex(x) for x in diff]
            assert m["analyzed_sha256"] == sha256(norm)
        else:
            assert m["analyzed_sha256"] == m["original_sha256"] == idx["target_sha256"], mod
        assert idx["target_sha256"] == manifest["subject"]["identity"]["sha256"], mod
        for f in written:
            p = DECOMPILED / mod / f["relative_path"]
            assert p.exists() and p.stat().st_size > 200, p
        # Aggregated source must contain every written function name and a header.
        agg = RECOVERED / "src" / mod / f"{mod}.pseudocode.c"
        text = agg.read_text(encoding="utf-8")
        for f in written:
            assert f["name"] in text, (mod, f["name"])
        total_written += len(written)
        checks += 1

    assert len(exports) == 1217
    for e in exports:
        assert e["matched_function"] and e["body_available"] and e["function_status"] == "written", e

    # Reconstructed API headers / signature catalogs.
    signatures = [json.loads(line) for line in (RECOVERED / "manifest" / "signatures.jsonl").open(encoding="utf-8")]
    api_signatures = json.loads((RECOVERED / "manifest" / "api_signatures.json").read_text(encoding="utf-8"))
    assert len(signatures) == 6291 and api_signatures["count"] == 1217
    for s in signatures:
        # Manifest names include Ghidra import/thunk labels (e.g. KERNEL32.DLL::RtlUnwind)
        # while the emitted C declaration uses the sanitized/short name.
        assert s["signature"].strip() and "(" in s["signature"] and ")" in s["signature"], s
    for e in api_signatures["exports"]:
        assert e["export_name"] in e["signature"] and "(" in e["signature"], e
    for mod in {e["module"] for e in exports}:
        h = (RECOVERED / "include" / mod / f"{mod}.h").read_text(encoding="utf-8")
        for e in [x for x in exports if x["module"] == mod]:
            assert f"{e['name']}(" in h, (mod, e["name"])
        assert (RECOVERED / "include" / mod / "all-functions.txt").exists()
    for mod in {m["module"] for m in modules if m["module"] in ("G-NOME.EXE", "MPLAYNOW.EXE")}:
        assert (RECOVERED / "include" / mod / "all-functions.txt").exists()

    # Coverage-audit supplemental decompilation (canonical decompiled/ untouched).
    supp = json.loads((RECOVERED / "manifest" / "supplemental-summary.json").read_text(encoding="utf-8"))
    scounts = supp["counts"]
    assert scounts["candidates"] == 1261
    assert scounts["written_with_pseudocode"] == 1261
    assert scounts["disassembly_only_decompile_failed"] == 0
    assert scounts["patched_rea_recovered_wrappers"] == 32
    assert scounts["direct_extra_decompile_failed"] == 32
    extra_rows = [json.loads(line) for line in (RECOVERED / "manifest" / "functions-extra.jsonl").open(encoding="utf-8")]
    assert len(extra_rows) == 1261
    assert sum(1 for r in extra_rows if r["status"] == "written") == 1261
    assert sum(1 for r in extra_rows if r["status"] == "disassembly_only") == 0
    assert sum(1 for r in extra_rows if r.get("patched_rea_artifact_path")) == 32
    canonical_rows = [json.loads(line) for line in (RECOVERED / "manifest" / "functions.jsonl").open(encoding="utf-8")]
    canonical_addrs = {(f["module"], f["address"]) for f in canonical_rows if f["status"] == "written"}
    assert len({(r["module"], r["address"]) for r in extra_rows}) == 1261
    assert not (canonical_addrs & {(r["module"], r["address"]) for r in extra_rows})
    assert sum(1 for _ in (RECOVERED / "manifest" / "signatures-extra.jsonl").open(encoding="utf-8")) == 1261
    for r in extra_rows:
        assert r["status"] == "written"
        p = ROOT / r["artifact_path"]
        assert p.exists() and p.stat().st_size > 100, p
        agg = RECOVERED / "src" / r["module"] / f"{r['module']}.supplemental.pseudocode.c"
        assert agg.exists()
        if r["source"].startswith("REA seeded pass"):
            assert r["patched_rea_status"] == "written"
            assert r["patched_rea_artifact_path"] and (ROOT / r["patched_rea_artifact_path"]).exists()
            assert r["direct_extra_status"] == "decompile_failed"
            assert r["artifact_path"] == r["patched_rea_artifact_path"]
        assert r["disassembly_path"] and (ROOT / r["disassembly_path"]).exists()
    audit = json.loads((ROOT / "analysis" / "coverage-audit" / "summary.json").read_text(encoding="utf-8"))
    at = audit["totals"]
    assert at["confirmed_missed_functions"] == 1261
    assert at["confirmed_missed_decompile_failed_functions"] == 32
    assert at["direct_call_unresolved"] == 0 and at["body_capstone_undecoded_bytes"] == 0
    assert 90 < at["exec_coverage_with_confirmed_missed_pct"] < 100
    assert (RECOVERED / "manifest" / "summary.json").exists()

    # REA seeded pass (REA_GHIDRA_SEED_FILE): REA-native recovery of missed functions.
    seeded_cmp = json.loads((ROOT / "analysis" / "rea-seeded" / "comparison.json").read_text(encoding="utf-8"))
    st = seeded_cmp["totals"]
    assert st["seeds"] == 1261 and st["seeds_written"] == 1229 and st["seeds_failed"] == 32
    assert st["canonical_written_missing_from_seeded"] == 24
    assert st["seeded_extra_functions"] == 67
    assert st["renamed_seed_functions"] == 101
    assert st["canonical_written"] == 6291 and st["seeded_written"] == 7563
    assert st["seeded_failed"] == 32 and st["seeded_external"] == 1408 and st["seeded_selected"] == 9003
    seeded_summary = json.loads((ROOT / "analysis" / "rea-seeded" / "summary.json").read_text(encoding="utf-8"))
    ssum = {"selected": 0, "written": 0, "failed": 0, "external": 0}
    for m, r in seeded_summary["modules"].items():
        c = r["counts"]
        for k in ssum:
            ssum[k] += c[k]
        assert f"{r['seeds']} functions created, 0 already present, 0 failed" in r.get("seed_outcome", ""), (m, r.get("seed_outcome"))
        idx = json.loads((ROOT / "decompiled-rea-seeded" / m / "decompile-index.json").read_text(encoding="utf-8-sig"))
        # validate seeded written files exist and failed count matches direct asm-only addresses
        for f in idx["functions"]:
            if not str(f["address"]).startswith("0x"):
                continue
            if f["status"] == "written":
                p = ROOT / "decompiled-rea-seeded" / m / f["relative_path"]
                assert p.exists() and p.stat().st_size > 200, p
            elif f["status"] == "failed":
                assert (ROOT / "decompiled-extra" / m / "disassembly" / f"{f['address']}.asm.txt").exists()
    assert ssum == {"selected": 9003, "written": 7563, "failed": 32, "external": 1408}, ssum
    fs_conf = [json.loads(line) for line in (RECOVERED / "manifest" / "functions-rea-seeded.jsonl").open(encoding="utf-8")]
    fs_extra = [json.loads(line) for line in (RECOVERED / "manifest" / "rea-seeded-extra-functions.jsonl").open(encoding="utf-8")]
    fs_gone = [json.loads(line) for line in (RECOVERED / "manifest" / "rea-seeded-canonical-gone.jsonl").open(encoding="utf-8")]
    fs_sig = [json.loads(line) for line in (RECOVERED / "manifest" / "signatures-rea-seeded.jsonl").open(encoding="utf-8")]
    assert len(fs_conf) == 1261 and sum(1 for r in fs_conf if r["status"] == "written") == 1229
    assert len(fs_extra) == 67 and len(fs_gone) == 24 and len(fs_sig) == 1296
    assert sum(1 for r in fs_conf if r.get("renamed")) == 101
    for r in fs_conf:
        if r["status"] == "written":
            assert (ROOT / r["artifact_path"]).exists()
    seed_int = json.loads((RECOVERED / "manifest" / "rea-seeded-integration-summary.json").read_text(encoding="utf-8"))
    assert seed_int["counts"]["seeded_only_written_functions"] == 1296
    for m in {r["module"] for r in fs_conf}:
        assert (RECOVERED / "src" / m / f"{m}.rea-seeded.pseudocode.c").exists()
        assert (RECOVERED / "include" / m / "rea-seeded-functions.txt").exists()

    # REA orphan-candidate seeding pass: classification + 48 named library functions.
    orp = json.loads((ROOT / "analysis" / "rea-orphans" / "comparison.json").read_text(encoding="utf-8"))
    ot = orp["totals"]
    assert ot["orphan_seeds"] == 685 and ot["seed_written"] == 672 and ot["seed_failed"] == 13
    assert ot["extra_functions"] == 458 and ot["extra_overlap_confirmed_seeded"] == 4 and ot["extra_truly_new"] == 454
    assert ot["canonical_written_absent"] == 16 and ot["named_library_total"] == 48
    assert ot["named_library_orphans"] == 39 and ot["named_library_extra"] == 9
    assert ot["pass_selected"] == 8826 and ot["pass_written"] == 7405 and ot["pass_failed"] == 13 and ot["pass_external"] == 1408
    assert ot["named_library_overlap_primary"] == 0
    assert orp["orphan_seed_categories"] == {"plain_FUN": 407, "library_named": 39, "internal_thunk": 196, "switch_case": 25, "import_thunk": 5}
    orph_manifest = [json.loads(l) for l in (RECOVERED / "manifest" / "orphan-named-functions.jsonl").open(encoding="utf-8")]
    orph_sigs = [json.loads(l) for l in (RECOVERED / "manifest" / "signatures-orphan-named.jsonl").open(encoding="utf-8")]
    assert len(orph_manifest) == 48 and len(orph_sigs) == 48
    assert sum(1 for r in orph_manifest if r["source"] == "orphan_seed") == 39
    assert all(not r["name"].startswith(("FUN_", "thunk_", "switchD_")) and "::" not in r["name"] for r in orph_manifest)
    for r in orph_manifest:
        assert (ROOT / r["artifact_path"]).exists()
        assert (RECOVERED / "src" / r["module"] / f"{r['module']}.rea-orphan-named.pseudocode.c").exists()
        assert (RECOVERED / "include" / r["module"] / "orphan-named-functions.txt").exists()
    orph_int = json.loads((RECOVERED / "manifest" / "rea-orphans-integration-summary.json").read_text(encoding="utf-8"))
    assert orph_int["counts"]["named_library_functions"] == 48 and orph_int["counts"]["named_body_bytes"] == 4701

    # Patched Ghidra 12.2 decompiler pass over the 32 large RWDL8* wrappers.
    patched_total = {"selected": 0, "written": 0, "failed": 0, "external": 0}
    recovered_wrappers = 0
    for m in ("RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL"):
        ev = json.loads((ROOT / "analysis" / "rea-seeded-patched" / f"{m}.decompile-all.json").read_text(encoding="utf-8-sig"))
        pc = ev["normalized_result"]["counts"]
        assert pc["failed"] == 0
        for k in patched_total:
            patched_total[k] += pc[k]
        pi = json.loads((ROOT / "decompiled-rea-seeded-patched" / m / "decompile-index.json").read_text(encoding="utf-8-sig"))
        pmap = {f["address"]: f for f in pi["functions"] if str(f["address"]).startswith("0x")}
        bi = json.loads((ROOT / "decompiled-rea-seeded" / m / "decompile-index.json").read_text(encoding="utf-8-sig"))
        bmap = {f["address"]: f for f in bi["functions"] if str(f["address"]).startswith("0x")}
        before_failed = [a for a, f in bmap.items() if f["status"] == "failed"]
        assert len(before_failed) == 8
        assert all(pmap.get(a, {}).get("status") == "written" for a in before_failed)
        recovered_wrappers += sum(1 for a in before_failed if pmap.get(a, {}).get("status") == "written")
        # The patch must not change any previously successful pseudocode in these modules.
        common = [a for a in bmap if a in pmap and bmap[a]["status"] == "written" and pmap[a]["status"] == "written"]
        assert len(common) in (483, 484, 482, 483)
        assert all(bmap[a]["sha256"] == pmap[a]["sha256"] for a in common), m
        for f in pi["functions"]:
            if str(f["address"]).startswith("0x") and f["status"] == "written":
                assert (ROOT / "decompiled-rea-seeded-patched" / m / f["relative_path"]).exists()
    assert patched_total == {"selected": 2276, "written": 1964, "failed": 0, "external": 312}, patched_total
    assert recovered_wrappers == 32
    # The 32 are also now present as written supplemental bodies (no asm-only rows remain).
    assert sum(1 for r in extra_rows if r["status"] == "written") == 1261

    # REA code-block candidate pass (128 remaining EH/local/dispatch/shared code blocks).
    cb = json.loads((ROOT / "analysis" / "rea-codeblocks" / "comparison.json").read_text(encoding="utf-8"))
    ct = cb["totals"]
    assert ct["seeds"] == 128 and ct["seed_written"] == 128 and ct["seed_failed"] == 0 and ct["seed_missing"] == 0
    assert ct["pass_selected"] == 5199 and ct["pass_written"] == 4418 and ct["pass_failed"] == 0 and ct["pass_external"] == 781
    assert ct["additional_written"] == 19
    assert len(cb["seeded_code_blocks"]) == 128 and all(r["status"] == "written" for r in cb["seeded_code_blocks"])
    cb_man = [json.loads(l) for l in (RECOVERED / "manifest" / "rea-codeblocks-functions.jsonl").open(encoding="utf-8")]
    cb_sigs = [json.loads(l) for l in (RECOVERED / "manifest" / "signatures-rea-codeblocks.jsonl").open(encoding="utf-8")]
    assert len(cb_man) == 128 and len(cb_sigs) == 128
    for r in cb_man:
        assert (ROOT / r["artifact_path"]).exists()
        assert (RECOVERED / "src" / r["module"] / f"{r['module']}.rea-codeblocks.pseudocode.c").exists()
        assert (RECOVERED / "include" / r["module"] / "rea-codeblocks-functions.txt").exists()
    cbi = json.loads((RECOVERED / "manifest" / "rea-codeblocks-integration-summary.json").read_text(encoding="utf-8"))
    assert cbi["counts"]["seeded_code_blocks"] == 128 and cbi["counts"]["body_bytes"] == 2073

    # Five deep REA recovery passes: pointer targets, code runs, tail cleanup, fragments, block tails.
    dc = json.loads((ROOT / "analysis" / "rea-deep" / "comparison.json").read_text(encoding="utf-8"))
    ds = json.loads((RECOVERED / "manifest" / "deep-recovery-summary.json").read_text(encoding="utf-8"))
    assert dc["prior_union_exec_bytes"] == 2143276
    assert dc["final_union_exec_bytes"] == 2202266 and dc["union_gain_bytes"] == 58990
    expected_passes = {
        "ptrtargets": (877, 40367), "coderuns": (270, 15511), "tailcleanup": (161, 2875),
        "fragments": (8, 178), "blocktails": (6, 59),
    }
    for pname, (nfunc, nbytes) in expected_passes.items():
        ps = dc["passes"][pname]
        assert ps["contributing_functions"] == nfunc and ps["attributed_new_bytes"] == nbytes, (pname, ps)
    assert ds["counts"]["contributing_functions"] == 1322
    assert ds["counts"]["attributed_new_bytes"] == 58990
    assert ds["counts"]["entity_kinds"] == {"dispatch_or_case_block": 219, "function": 656, "named_function": 383, "thunk_or_import": 64}
    deep_rows = [json.loads(l) for l in (RECOVERED / "manifest" / "deep-recovery-functions.jsonl").open(encoding="utf-8")]
    deep_sigs = [json.loads(l) for l in (RECOVERED / "manifest" / "signatures-deep-recovery.jsonl").open(encoding="utf-8")]
    assert len(deep_rows) == 1322 and len(deep_sigs) == 1322
    assert sum(r["attributed_new_bytes"] for r in deep_rows) == 58990
    for r in deep_rows:
        assert (ROOT / r["artifact_path"]).exists(), r["artifact_path"]
        assert (RECOVERED / "src" / r["module"] / f"{r['module']}.rea-deep-recovery.pseudocode.c").exists()
        assert (RECOVERED / "include" / r["module"] / "rea-deep-recovery-functions.txt").exists()
        assert (ROOT / "decompiled-rea-deep" / r["module"] / "deep-recovery-index.json").exists()
    assert len(list((ROOT / "analysis" / "rea-deep" / "evidence").rglob("*.json"))) == 50
    assert len(list((ROOT / "analysis" / "rea-deep" / "seeds").rglob("*.tsv"))) == 50
    assert (ROOT / "analysis" / "rea-deep" / "orphan_data_candidates.json").exists()
    assert (ROOT / "analysis" / "rea-deep" / "failed_seed_body_disasm.txt").exists()

    # Final coverage accounting across all passes (written-only, inclusive/exclusive corrected).
    fc = json.loads((ROOT / "analysis" / "final-coverage" / "summary.json").read_text(encoding="utf-8"))
    assert fc["exec_virtual_bytes"] == 2244259
    assert fc["union_written_body_bytes_in_exec"] == 2202266
    assert fc["union_pct"] == 98.129
    assert fc["remaining_bytes"] == 41993 and fc["remaining_pct"] == 1.871
    assert fc["union_bytes_outside_exec"] == 0
    assert fc["union_written_body_bytes_in_exec"] + fc["remaining_bytes"] == fc["exec_virtual_bytes"]
    ec = fc["entry_coverage"]
    assert ec["primary_confirmed_written_functions"] == 7552 and ec["primary_confirmed_asm_only_functions"] == 0
    assert ec["candidate_matrix_entries"] == 1409 and ec["candidate_matrix_uncovered"] == 0
    assert ec["candidate_matrix_entries_inside_written_body"] == 1409
    assert ec["orphan_candidates"] == 685
    assert ec["orphan_entries_inside_written_body"] == 672
    assert ec["orphan_entries_known_data_table_or_string"] == 13 and ec["orphan_entries_unresolved"] == 0
    assert ec["orphan_candidate_body_bytes"] == 55297
    assert ec["orphan_candidate_body_bytes_covered"] == 53630 and ec["orphan_candidate_body_bytes_uncovered"] == 1667
    assert len(ec["orphan_uncovered_entries"]) == 13
    assert ec["patched_rea_recovered_wrappers"] == 32
    assert ec["codeblock_seeds_written"] == ec["codeblock_seeds_total"] == 128
    assert ec["deep_recovery_contributing_functions"] == 1322 and ec["deep_recovery_attributed_new_bytes"] == 58990
    assert fc["remaining_content"] == {"int3": 29322, "other": 8831, "zero": 1636, "pointer_table": 1812, "nop": 392}
    assert fc["failed_seed_data_residual"]["uncovered_bytes"] == 2410

    # Resource-library validation (canonical parser + independent lead check).
    res_summary = json.loads((ROOT / "analysis" / "resources" / "summary.json").read_text(encoding="utf-8"))
    assert res_summary["checks_total"] == 39 and res_summary["checks_passed"] == 39 and res_summary["checks_failed"] == 0
    assert res_summary["record_count"] == 9440
    assert res_summary["script_image_record_count"] == 4447
    assert res_summary["raw_record_count"] == 4993
    assert res_summary["script_count"] == 2342
    assert res_summary["string_count_nonempty"] == 541
    assert res_summary["variable_preset_count"] == 86
    assert res_summary["extern_count"] == 306
    assert res_summary["extern_plugin_id_counts"] == {"0": 245, "1": 55, "2": 6}
    lead_val_path = ROOT / "analysis" / "resources_lead" / "validation.json"
    if lead_val_path.exists():
        lead_val = json.loads(lead_val_path.read_text(encoding="utf-8"))
        assert lead_val["checks"]["script_image_partition"]["gaps"] == []
        assert lead_val["checks"]["raw_subfiles"]["all_exactly_covered"] is True

    # Script-VM validation.
    script_cov_path = ROOT / "analysis" / "script-vm" / "coverage.json"
    sc = json.loads(script_cov_path.read_text(encoding="utf-8"))
    assert sc["overall_status"] == "PASS", sc["overall_status"]
    assert len(sc["checks"]) == 15 and all(sc["checks"].values()), sc["checks"]
    assert sc["builtins"]["observed_unresolved_call_sites"] == 0
    assert sc["builtins"]["observed_named_call_sites"] == sc["builtins"]["observed_call_sites"] == 3518
    assert sc["builtins"]["named_count"] == 62 and sc["builtins"]["present_arm_count"] == 181
    assert sc["dynamic_strings"]["status"] == "NOT_STATICALLY_RESOLVABLE_FROM_G-NOME.BIN"
    t13 = sc["type_0x13_scripts"]
    assert t13["scripts_decoded"] == t13["record_count"] == 2342
    assert t13["covered_bytes"] == t13["total_bytes"] == 833366
    assert t13["uncovered_bytes"] == 0 and t13["unknown_opcode_count"] == 0 and t13["decode_failures"] == []
    assert t13["instruction_count"] == 29301 and t13["embedded_table_count"] == 81
    assert t13["used_opcode_count"] == 38 and t13["valid_opcode_count"] == 90
    t0e = sc["type_0x0e_fragments"]
    assert t0e["fragments_decoded"] == t0e["record_count"] == 82 and t0e["uncovered_bytes"] == 0
    t12 = sc["type_0x12_fragments"]
    assert t12["record_count"] == 95 and t12.get("records_decoded_as_standalone_vm_stream", 0) == 0

    # Rt fragment follow-up: type-0x0E step scripts and type-0x12 sprite queues.
    frag_path = ROOT / "analysis" / "resources" / "fragments_0e_0x12.json"
    assert frag_path.exists()
    frag = json.loads(frag_path.read_text(encoding="utf-8"))
    assert len(frag["validation"]) >= 26 and all(v["ok"] for v in frag["validation"])
    fs12 = frag["summary"]["type_0x12"]
    assert fs12["records"] == 95 and fs12["bytes"] == 4514 and fs12["commands"] == 472
    assert fs12["referenced_all_95"] is True and len(fs12["opcode_counts"]) == 8
    fs0e = frag["summary"]["type_0x0e"]
    assert fs0e["records"] == 82 and fs0e["bytes"] == 63730 and fs0e["instructions"] == 1679
    assert fs0e["reachable_fragments"] == 80 and fs0e["unreachable_fragments"] == [6926, 6927]
    for p in [ROOT / "recovered-assets" / x for x in
              ("sprite_queues.csv", "sprite_queue_commands.csv", "sequence_step_calls.csv",
               "type0e_fragments.csv", "type0e_global_assignments.csv", "type0e_script_calls.csv")]:
        assert p.exists() and p.stat().st_size > 100, p

    for sub in ("pseudo_c", "asm"):
        assert len(list((ROOT / "decompiled-scripts" / sub).glob("res_*.c" if sub == "pseudo_c" else "res_*.asm"))) == 2342
    for sub in ("pseudo_c_0e", "asm_0e"):
        assert len(list((ROOT / "decompiled-scripts" / sub).glob("res_*.c" if sub == "pseudo_c_0e" else "res_*.asm"))) == 82
    assert sum(1 for _ in (ROOT / "decompiled-scripts" / "scripts.jsonl").open(encoding="utf-8")) == 2342
    assert sum(1 for _ in (ROOT / "decompiled-scripts" / "fragments_0e.jsonl").open(encoding="utf-8")) == 82

    # Ghidra warning audit and its key assertion about the VM handlers.
    warn_path = ROOT / "analysis" / "decompiler-warnings" / "warnings.json"
    if warn_path.exists():
        warn = json.loads(warn_path.read_text(encoding="utf-8"))
        assert sum(warn["totals"].values()) == 833
        warned_rtlib = {f["address"] for m in warn["modules"] if m["module"] == "RTLIB32.DLL" for f in m["functions"]}
        vmdata = json.loads((ROOT / "analysis" / "script-vm" / "opcodes.json").read_text(encoding="utf-8"))
        handlers = {o["handler_address"] for o in vmdata["opcodes"] if o.get("handler_address")}
        assert not (warned_rtlib & handlers), sorted(warned_rtlib & handlers)
        assert "0x1001f1f7" not in warned_rtlib and "0x1001fdc6" not in warned_rtlib

    print(f"OK: {checks} modules, {len(exports)} exports, {total_written} canonical written functions, 39/39 resource checks, "
          f"2342/2342 scripts + 82/82 type-0x0e fragments decoded ({len(sc['checks'])}/{len(sc['checks'])} VM checks), "
          f"95/95 sprite queues ({fs12['commands']} commands), {len(frag['validation'])}/{len(frag['validation'])} fragment checks, "
          f"833 Ghidra warning lines audited, +{scounts['written_with_pseudocode']} supplemental bodies "
          f"({scounts['disassembly_only_decompile_failed']} asm-only) = {total_written + scounts['written_with_pseudocode']} primary bodies; "
          f"patched REA pass recovered {recovered_wrappers} RWDL wrappers; 128/128 code-block seeds written; "
          f"{ec['deep_recovery_contributing_functions']}/{len(deep_rows)} deep-recovery functions curated ({ec['deep_recovery_attributed_new_bytes']:,} new bytes); "
          f"FINAL executable coverage {fc['union_written_body_bytes_in_exec']:,}/{fc['exec_virtual_bytes']:,} = {fc['union_pct']}% "
          f"({fc['remaining_bytes']:,} bytes remaining, no identified code entry uncovered: 0/{ec['candidate_matrix_entries']}; "
          f"orphans {ec['orphan_entries_inside_written_body']}/{ec['orphan_candidates']} in bodies + {ec['orphan_entries_known_data_table_or_string']} data tables/string); "
          f"all {ec['primary_confirmed_written_functions']}/{ec['primary_confirmed_total']} confirmed functions now have pseudocode; "
          f"REA seeded pass: {st['seeds']} seeds, {st['seeded_written']} written, {st['seeded_failed']} failed; "
          f"REA orphan pass: {ot['orphan_seeds']} seeds ({ot['seed_written']} written, {ot['seed_failed']} failed), "
          f"{ot['named_library_total']} named library functions")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except AssertionError as exc:
        print("VERIFY FAILED:", exc, file=sys.stderr)
        raise
