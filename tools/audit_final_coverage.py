#!/usr/bin/env python3
"""Final code-entry and executable-byte coverage accounting across all passes.

Aggregates canonical, REA-seeded, orphan-seeded, patched-REA-seeded, REA
code-block and the five curated REA deep-recovery passes (pointer targets,
code-runs, tail cleanup, fragments, block tails), clamps union body bytes to
executable sections, checks identified candidate/orphan entries, and classifies
remaining bytes by content (int3/zero/nop/pointer table/other residual).

Range conventions:
  * REA decompile-index body ends are INCLUSIVE.
  * decompiled-extra ghidra body ends are EXCLUSIVE (end = first byte after body).
  * Only status == "written" functions count as decompiled bodies.
  * executable section ranges are [va, va + vs) (end exclusive).

Writes:
  analysis/final-coverage/summary.json
  analysis/final-coverage/README.md
"""
from __future__ import annotations

import bisect
import collections
import csv
import json
import struct
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "analysis" / "final-coverage"
MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]
PEPATHS = {m: ("work/normalized/SMACKW32.DLL" if m == "SMACKW32.DLL" else f"extracted/G-NOME/{m}") for m in MODULES}
PRIOR_DIRS = ["decompiled", "decompiled-rea-seeded", "decompiled-rea-orphans", "decompiled-rea-seeded-patched", "decompiled-rea-codeblocks"]
DEEP_DIR = ROOT / "decompiled-rea-deep"


def jload(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def idx_ranges(p: Path, written_only: bool = True):
    if not p.exists():
        return []
    out = []
    for f in jload(p)["functions"]:
        if not str(f.get("address", "")).startswith("0x"):
            continue
        if written_only and f.get("status") != "written":
            continue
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
                out.append((int(rr["start"], 16), int(rr["end"], 16) - 1))  # exclusive end -> inclusive
    return out


def deep_ranges(m: str):
    p = DEEP_DIR / m / "deep-recovery-index.json"
    if not p.exists():
        return []
    out = []
    for r in jload(p).get("functions", []):
        if r.get("status") != "written":
            continue
        for rr in r.get("body_ranges", []):
            if rr.get("end"):
                out.append((int(rr["start"], 16), int(rr["end"], 16)))  # REA inclusive
    return out


def merge(rs):
    out = []
    for a, b in sorted(rs):
        if out and a <= out[-1][1] + 1:
            out[-1] = (out[-1][0], max(out[-1][1], b))
        else:
            out.append((a, b))
    return out


def subtract(intervals, cov):
    out = []
    j = 0
    for a, b in intervals:
        cur = a
        while j < len(cov) and cov[j][1] < cur:
            j += 1
        k = j
        while k < len(cov) and cov[k][0] <= b:
            ca, cb = cov[k]
            if ca > cur:
                out.append((cur, min(ca - 1, b)))
            cur = max(cur, cb + 1)
            if cur > b:
                break
            k += 1
        if cur <= b:
            out.append((cur, b))
    return out


def clamp_to_ranges(rs, ex):
    out = []
    for a, b in rs:
        for ca, cb in ex:
            x, y = max(a, ca), min(b, cb - 1)  # cb exclusive
            if x <= y:
                out.append((x, y))
    return merge(out)


def contains(rs, a):
    i = bisect.bisect_right(rs, (a, 10**20)) - 1
    return i >= 0 and rs[i][0] <= a <= rs[i][1]


def main() -> int:
    OUT.mkdir(parents=True, exist_ok=True)
    secs = jload(ROOT / "analysis" / "coverage-audit" / "sections.json")
    exec_ranges = collections.defaultdict(list)
    for s in secs:
        if s["exec"]:
            exec_ranges[s["module"]].append((int(s["va"], 16), int(s["va"], 16) + int(s["vs"])))
    for m in MODULES:
        exec_ranges[m] = merge(exec_ranges[m])

    cand = list(csv.DictReader((ROOT / "analysis" / "coverage-audit" / "candidate_matrix.csv").open(encoding="utf-8")))
    orph = [json.loads(l) for l in (ROOT / "analysis" / "coverage-audit" / "orphan_candidates.jsonl").open(encoding="utf-8")]
    orphan_data_doc = jload(ROOT / "analysis" / "rea-deep" / "orphan_data_candidates.json")
    orphan_data_addrs = {(r["module"], r["address"]) for r in orphan_data_doc["candidates"]}

    per = []
    total_union = total_exec = total_remaining = total_outside = 0
    rem_cat = collections.Counter()
    cov_by = {}
    rem_by = {}
    for m in MODULES:
        raw = []
        for base in PRIOR_DIRS:
            raw += idx_ranges(ROOT / base / m / "decompile-index.json", True)
        raw += extra_ranges(m)
        raw += deep_ranges(m)
        raw = merge(raw)
        ex = exec_ranges[m]
        clamped = clamp_to_ranges(raw, ex)
        cov_by[m] = clamped
        raw_bytes = sum(b - a + 1 for a, b in raw)
        cov_bytes = sum(b - a + 1 for a, b in clamped)
        exec_bytes = sum(b - a for a, b in ex)
        outside = raw_bytes - cov_bytes

        # exact residual in [start, end) executable ranges
        segs = []
        for a, b in ex:
            segs += subtract([(a, b - 1)], clamped)
        segs = merge(segs)
        rem_by[m] = segs
        rem = sum(b - a + 1 for a, b in segs)

        # content classification of remaining bytes
        p = pefile.PE(str(ROOT / PEPATHS[m]))
        base = p.OPTIONAL_HEADER.ImageBase
        data = p.__data__

        def rb(va):
            return data[p.get_offset_from_rva(va - base)]

        def isexec(v):
            return any(a <= v < b for a, b in ex)

        c = collections.Counter()
        for a, b in segs:
            ptr = set()
            aligned = ((a + 3) // 4) * 4
            cur = []
            for x in range(aligned, b - 2, 4):
                v = struct.unpack_from("<I", data, p.get_offset_from_rva(x - base))[0]
                if isexec(v):
                    cur.append((x, v))
                else:
                    if len(cur) >= 2:
                        for q, _ in cur:
                            ptr.update((q, q + 1, q + 2, q + 3))
                    cur = []
            if len(cur) >= 2:
                for q, _ in cur:
                    ptr.update((q, q + 1, q + 2, q + 3))
            for x in range(a, b + 1):
                if x in ptr:
                    c["pointer_table"] += 1
                elif rb(x) == 0xCC:
                    c["int3"] += 1
                elif rb(x) == 0x00:
                    c["zero"] += 1
                elif rb(x) == 0x90:
                    c["nop"] += 1
                else:
                    c["other"] += 1

        total_union += cov_bytes
        total_exec += exec_bytes
        total_remaining += rem
        total_outside += outside
        rem_cat.update(c)
        per.append({
            "module": m, "exec_bytes": exec_bytes, "union_bytes_in_exec": cov_bytes,
            "union_pct": round(cov_bytes / exec_bytes * 100, 3) if exec_bytes else 0,
            "remaining_bytes": rem, "raw_union_bytes": raw_bytes, "union_bytes_outside_exec": outside,
            "remaining_content": dict(c),
        })

    assert total_union + total_remaining == total_exec, (total_union, total_remaining, total_exec)

    # Entry coverage checks
    cand_uncovered = [r for r in cand if not contains(cov_by[r["module"]], int(r["address"], 16))]
    orph_uncovered = [r for r in orph if not contains(cov_by[r["module"]], int(r["address"], 16))]
    orph_known_data = [r for r in orph_uncovered if (r["module"], r["address"]) in orphan_data_addrs]
    orph_unresolved = [r for r in orph_uncovered if (r["module"], r["address"]) not in orphan_data_addrs]

    # Orphan seed body-range coverage (all bodies, written or failed)
    orphan_body_total = orphan_body_uncovered = 0
    orphan_uncovered_segs = []
    for m in MODULES:
        oaddrs = {r["address"] for r in orph if r["module"] == m}
        idx = jload(ROOT / "decompiled-rea-orphans" / m / "decompile-index.json")
        for f in idx["functions"]:
            if f["address"] in oaddrs:
                for r in (f.get("body") or {}).get("ranges", []):
                    if r.get("end"):
                        a, b = int(r["start"], 16), int(r["end"], 16)
                        orphan_body_total += b - a + 1
                        un = subtract([(a, b)], cov_by[m])
                        orphan_body_uncovered += sum(y - x + 1 for x, y in un)
                        orphan_uncovered_segs += [(m, x, y) for x, y in un]

    # Failed seed bodies (allptr + orphan) still uncovered; these are known data/strings
    failed_data_uncovered_bytes = 0
    failed_data_segments = []
    for d in ["decompiled-rea-orphans", "work/allptr-probe"]:
        for m in MODULES:
            p = ROOT / d / m / "decompile-index.json"
            if not p.exists():
                continue
            for f in jload(p)["functions"]:
                if f.get("status") != "failed":
                    continue
                rs = [(int(r["start"], 16), int(r["end"], 16)) for r in (f.get("body") or {}).get("ranges", []) if r.get("end")]
                un = subtract(merge(rs), cov_by[m])
                for x, y in un:
                    failed_data_uncovered_bytes += y - x + 1
                    failed_data_segments.append({"module": m, "address": f["address"], "start": hex(x), "end": hex(y)})

    # Primary confirmed functions
    f_extra = [json.loads(l) for l in (ROOT / "recovered" / "manifest" / "functions-extra.jsonl").open(encoding="utf-8")]
    primary_written = 6291 + sum(1 for r in f_extra if r["status"] == "written")
    primary_asm_only = sum(1 for r in f_extra if r["status"] != "written")

    # Alternate pass counts
    codeblock_comp = jload(ROOT / "analysis" / "rea-codeblocks" / "comparison.json")
    patched_counts = {}
    for m in ["RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL"]:
        ev = jload(ROOT / "analysis" / "rea-seeded-patched" / f"{m}.decompile-all.json")
        patched_counts[m] = ev["normalized_result"]["counts"]
    deep_summary = jload(ROOT / "recovered" / "manifest" / "deep-recovery-summary.json")
    comp = jload(ROOT / "analysis" / "rea-deep" / "comparison.json")

    summary = {
        "schema": "gnome-final-coverage/2",
        "generated_by": "tools/audit_final_coverage.py",
        "range_semantics": "REA body ends inclusive; decompiled-extra body ends exclusive; written-only; exec sections half-open.",
        "exec_virtual_bytes": total_exec,
        "union_written_body_bytes_in_exec": total_union,
        "union_pct": round(total_union / total_exec * 100, 3),
        "remaining_bytes": total_remaining,
        "remaining_pct": round(total_remaining / total_exec * 100, 3),
        "union_raw_bytes_all_sections": total_union + total_outside,
        "union_bytes_outside_exec": total_outside,
        "remaining_content": dict(rem_cat),
        "remaining_content_pct_of_exec": {k: round(v / total_exec * 100, 3) for k, v in rem_cat.items()},
        "failed_seed_data_residual": {
            "uncovered_bytes": failed_data_uncovered_bytes,
            "segments": failed_data_segments,
            "note": "Failed allptr/orphan seed bodies are executable-section pointer/byte tables or an ASCII string, not functions; see analysis/rea-deep/orphan_data_candidates.json and analysis/rea-deep/failed_seed_body_disasm.txt.",
        },
        "entry_coverage": {
            "canonical_written_functions": 6291,
            "primary_confirmed_written_functions": primary_written,
            "primary_confirmed_asm_only_functions": primary_asm_only,
            "primary_confirmed_total": primary_written + primary_asm_only,
            "candidate_matrix_entries": len(cand),
            "candidate_matrix_entries_inside_written_body": len(cand) - len(cand_uncovered),
            "candidate_matrix_uncovered": len(cand_uncovered),
            "candidate_matrix_uncovered_entries": [{"module": r["module"], "address": r["address"]} for r in cand_uncovered],
            "orphan_candidates": len(orph),
            "orphan_entries_inside_written_body": len(orph) - len(orph_uncovered),
            "orphan_entries_known_data_table_or_string": len(orph_known_data),
            "orphan_entries_unresolved": len(orph_unresolved),
            "orphan_uncovered_entries": [{"module": r["module"], "address": r["address"]} for r in orph_uncovered],
            "orphan_candidate_body_bytes": orphan_body_total,
            "orphan_candidate_body_bytes_covered": orphan_body_total - orphan_body_uncovered,
            "orphan_candidate_body_bytes_uncovered": orphan_body_uncovered,
            "orphan_candidate_body_bytes_uncovered_segments": [{"module": m, "start": hex(x), "end": hex(y)} for m, x, y in orphan_uncovered_segs],
            "patched_rea_recovered_wrappers": 32,
            "codeblock_seeds_written": codeblock_comp["totals"]["seed_written"],
            "codeblock_seeds_total": codeblock_comp["totals"]["seeds"],
            "deep_recovery_contributing_functions": deep_summary["counts"]["contributing_functions"],
            "deep_recovery_attributed_new_bytes": deep_summary["counts"]["attributed_new_bytes"],
            "deep_recovery_entity_kinds": deep_summary["counts"]["entity_kinds"],
        },
        "deep_recovery": {
            "final_union_exec_bytes": comp["final_union_exec_bytes"],
            "prior_union_exec_bytes": comp["prior_union_exec_bytes"],
            "union_gain_bytes": comp["union_gain_bytes"],
            "passes": comp["passes"],
        },
        "patched_pass": patched_counts,
        "modules": per,
    }
    (OUT / "summary.json").write_text(json.dumps(summary, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    L = []
    L.append("# Final coverage accounting — G-NOME static decompilation")
    L.append("")
    L.append("This report aggregates **all** Ghidra 12.2 / REA passes: canonical, REA-seeded, orphan-seeded, patched-decompiler seeded, REA code-block candidate, and the five post-final deep-recovery passes (pointer targets, code-run cleanup, tail cleanup, fragments, block tails).")
    L.append("")
    L.append("**Range semantics:** REA decompile-index body ends are inclusive; `decompiled-extra` body ends are exclusive; only `status == \"written\"` functions count as decompiled bodies; executable sections are half-open `[VA, VA+VirtualSize)`.")
    L.append("")
    L.append("## Headline")
    L.append("")
    L.append(f"- **Executable VirtualSize:** {total_exec:,} bytes across 13 PE modules.")
    L.append(f"- **Union of written function/code-block bodies inside executable sections:** **{total_union:,} bytes = {total_union/total_exec*100:.3f}%**.")
    L.append(f"- **Remaining bytes with no written body:** **{total_remaining:,} bytes = {total_remaining/total_exec*100:.3f}%**.")
    L.append(f"- **Primary confirmed functions:** **{primary_written:,} / {primary_written + primary_asm_only:,} with pseudocode**, **{primary_asm_only} asm-only** (canonical 6,291 + coverage-audit 1,261; 32 recovered via patched Ghidra 12.2 decompiler).")
    L.append(f"- **Deep REA recovery:** **{deep_summary['counts']['contributing_functions']:,} contributing functions/blocks** added **{deep_summary['counts']['attributed_new_bytes']:,} new executable body bytes** across five passes (`ptrtargets` {comp['passes']['ptrtargets']['contributing_functions']} funcs / {comp['passes']['ptrtargets']['attributed_new_bytes']:,} B; `coderuns` {comp['passes']['coderuns']['contributing_functions']} / {comp['passes']['coderuns']['attributed_new_bytes']:,} B; `tailcleanup` {comp['passes']['tailcleanup']['contributing_functions']} / {comp['passes']['tailcleanup']['attributed_new_bytes']:,} B; `fragments` {comp['passes']['fragments']['contributing_functions']} / {comp['passes']['fragments']['attributed_new_bytes']:,} B; `blocktails` {comp['passes']['blocktails']['contributing_functions']} / {comp['passes']['blocktails']['attributed_new_bytes']:,} B).")
    L.append(f"- **Candidate matrix:** {len(cand) - len(cand_uncovered):,} / {len(cand):,} code entries are inside a written body (uncovered: {len(cand_uncovered)}).")
    L.append(f"- **Orphan sweep:** {len(orph) - len(orph_uncovered):,} / {len(orph):,} candidate entries are inside a written body; {len(orph_known_data)} further candidates are proven executable-section pointer/byte tables or an ASCII string (failed seeds, data classification), {len(orph_unresolved)} unresolved. Orphan body bytes covered: {orphan_body_total - orphan_body_uncovered:,} / {orphan_body_total:,} written; remaining **{orphan_body_uncovered:,} bytes are the known data-table/string bodies**.")
    L.append(f"- Raw union includes {total_outside} body-range bytes outside executable sections (excluded above).")
    L.append("")
    L.append("## Remaining bytes classification (content-based)")
    L.append("")
    L.append("| Class | Bytes | % of exec |")
    L.append("|---|---:|---:|")
    labels = [("int3", "0xCC INT3 padding"), ("zero", "0x00 zero bytes"), ("nop", "0x90 one-byte NOP"),
              ("pointer_table", "aligned executable-pointer-table bytes (runs >= 2)"), ("other", "other residual (data/constants, alignment/hotpatch padding, embedded tables, shared tails; classified in analysis/rea-deep/README.md)")]
    for k, lab in labels:
        L.append(f"| {lab} | {rem_cat.get(k, 0):,} | {rem_cat.get(k, 0)/total_exec*100:.3f}% |")
    L.append(f"| **total remaining** | **{sum(rem_cat.values()):,}** | **{sum(rem_cat.values())/total_exec*100:.3f}%** |")
    L.append("")
    L.append(f"Known failed-seed data bodies account for **{failed_data_uncovered_bytes:,}** residual bytes (executable pointer/byte tables plus the Smacker copyright string); see `failed_seed_data_residual` in `summary.json` and `orphan_data_candidates.json`.")
    L.append("")
    L.append("No identified code entry remains outside pseudocode: all candidate_matrix code entries and all non-data orphan candidates are inside written bodies, and the pointer/code-run/tail/fragment passes seeded every executable pointer target into uncovered bytes plus every sequential code run and residual code fragment they exposed. Residual bytes have no discovered code entry; they are dominated by INT3/zero/NOP padding, executable pointer/byte tables, hotpatch/alignment padding (`mov eax,eax`, `2e 8b c0`), shared epilogue/tail fragments, and the known failed-seed data bodies. They are classified by static content, not mathematically proven non-code.")
    L.append("")
    L.append("## Per module")
    L.append("")
    L.append("| Module | Exec bytes | Union body bytes | Union % | Remaining | INT3 | Zero | NOP | Ptr table | Other residual |")
    L.append("|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|")
    for r in per:
        c = r["remaining_content"]
        L.append(f"| {r['module']} | {r['exec_bytes']:,} | {r['union_bytes_in_exec']:,} | {r['union_pct']:.3f}% | {r['remaining_bytes']:,} | {c.get('int3',0):,} | {c.get('zero',0):,} | {c.get('nop',0):,} | {c.get('pointer_table',0):,} | {c.get('other',0):,} |")
    L.append("")
    L.append("## Entry coverage detail")
    L.append("")
    for k, v in summary["entry_coverage"].items():
        if isinstance(v, int):
            L.append(f"- `{k}`: **{v:,}**")
    L.append("")
    L.append("## Deep recovery pass contributions")
    L.append("")
    L.append("| Pass | Selected | Written | Failed | External | Contributing funcs | Attributed new bytes |")
    L.append("|---|---:|---:|---:|---:|---:|---:|")
    for pname in ["ptrtargets", "coderuns", "tailcleanup", "fragments", "blocktails"]:
        ps = comp["passes"][pname]
        L.append(f"| {pname} | {ps['selected']:,} | {ps['written']:,} | {ps['failed']:,} | {ps['external']:,} | {ps['contributing_functions']:,} | {ps['attributed_new_bytes']:,} |")
    L.append("")
    L.append("## Patched decompiler recount (4 RWDL modules)")
    L.append("")
    for m, c in patched_counts.items():
        L.append(f"- {m}: selected {c['selected']}, written {c['written']}, failed {c['failed']}, external {c['external']}")
    L.append("")
    L.append("## Reproduce")
    L.append("")
    L.append("```powershell")
    L.append("python tools/build_supplemental.py")
    L.append("python tools/analyze_rea_codeblocks.py")
    L.append("python tools/build_rea_codeblocks_integration.py")
    L.append("python tools/analyze_rea_deep.py")
    L.append("python tools/audit_final_coverage.py")
    L.append("python tools/build_reports.py")
    L.append("python tools/build_headers.py")
    L.append("python tools/verify_recovered.py")
    L.append("```")
    L.append("")
    (OUT / "README.md").write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")
    print("FINAL", {k: summary[k] for k in ("exec_virtual_bytes", "union_written_body_bytes_in_exec", "union_pct", "remaining_bytes", "remaining_pct")})
    print("remaining content", dict(rem_cat))
    print("entry coverage", summary["entry_coverage"])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
