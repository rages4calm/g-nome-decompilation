#!/usr/bin/env python3
"""Aggregate the four post-final deep REA passes into a curated recovery tree.

Passes (all use REA `decompile-all` with the patched Ghidra 12.2 decompiler):
  1. ptrtargets  - every 4-byte window in every PE section that pointed into
                   uncovered executable bytes (aligned exec pointers + unaligned
                   tables, switch targets, x87 tail handlers, thunks).
  2. coderuns    - sequential code-run starts found inside the remaining gaps.
  3. tailcleanup - remaining code-run starts after coderuns (helper wrappers,
                   static initializer stubs, import jump thunks, epilogues).
  4. fragments   - hotpatch-padded small functions and the SMACKW32 code chain.
  5. blocktails  - the six remaining candidate_matrix code blocks (x87 tails and
                   MSVC EH continuation blocks not enclosed by any body range).

For each pass, functions are processed in address order against the union of
all earlier written bodies (canonical + all earlier passes). A function is
included in the curated tree iff its body contributes at least one executable
byte not covered by the prior union; that contribution is recorded as its
attributed byte count, so per-pass attributed bytes sum exactly to the union
gain. Non-contributing written functions remain available in the full probe
outputs under work/*-probe/ (scratch; not part of the packaged bundle).

Outputs:
  decompiled-rea-deep/<module>/functions/<pass>__<address>.c
  decompiled-rea-deep/<module>/deep-recovery-index.json
  analysis/rea-deep/{comparison.json,summary.json,evidence/<pass>/*.json,seeds/<pass>/*.tsv}
  recovered/manifest/deep-recovery-functions.jsonl
  recovered/manifest/signatures-deep-recovery.jsonl
  recovered/manifest/deep-recovery-summary.json
  recovered/src/<module>/<module>.rea-deep-recovery.pseudocode.c
  recovered/include/<module>/rea-deep-recovery-functions.txt
"""
from __future__ import annotations

import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from build_headers import extract_signature, split_signature  # noqa: E402

MODULES = [
    "G-NOME.EXE", "RTLIB32.DLL", "RENDER.R32", "NETGN.R32", "SMACKER.R32", "RWL20.DLL",
    "RWDL8A20.DLL", "RWDL8B20.DLL", "RWDL8C20.DLL", "RWDL8D20.DLL",
    "MPLAYNOW.EXE", "MPN.DLL", "SMACKW32.DLL",
]
PRIOR_DIRS = ["decompiled", "decompiled-rea-seeded", "decompiled-rea-orphans", "decompiled-rea-seeded-patched", "decompiled-rea-codeblocks"]
PASSES = [
    ("ptrtargets", "work/allptr-probe", "work/allptr-seeds"),
    ("coderuns", "work/remcode-probe", "work/remcode-seeds"),
    ("tailcleanup", "work/cleanup-probe", "work/cleanup-seeds"),
    ("fragments", "work/frag-probe", "work/frag-seeds"),
    ("blocktails", "work/frag2-probe", "work/frag2-seeds"),
]
DEEP = ROOT / "decompiled-rea-deep"
ANALYSIS = ROOT / "analysis" / "rea-deep"
RECOVERED = ROOT / "recovered"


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


def clamp(rs, ex):
    out = []
    for a, b in rs:
        for ca, cb in ex:
            x, y = max(a, ca), min(b, cb - 1)
            if x <= y:
                out.append((x, y))
    return merge(out)


def extra_ranges(m: str):
    rows = json.loads((ROOT / "decompiled-extra" / m / "decompile-extra-index.json").read_text(encoding="utf-8"))
    out = []
    for r in rows:
        for rr in r.get("ghidra_body_ranges") or []:
            if rr.get("end"):
                # decompiled-extra range ends are exclusive
                out.append((int(rr["start"], 16), int(rr["end"], 16) - 1))
    return out


def classify_name(name: str) -> str:
    if name.startswith("switchD_") or "::switchdataD_" in name or name.startswith("caseD_"):
        return "dispatch_or_case_block"
    if name.startswith("thunk_") or "::" in name:
        return "thunk_or_import"
    if name.startswith("FUN_"):
        return "function"
    return "named_function"


def signature_of(p: Path):
    sig = extract_signature(p)
    prefix, original_name, args = split_signature(sig)
    signature = f"{prefix} {original_name}{args}".strip() if prefix else f"{original_name}{args}"
    return signature


def main() -> int:
    secs = jload(ROOT / "analysis" / "coverage-audit" / "sections.json")
    exec_ranges = {}
    for s in secs:
        if s["exec"]:
            exec_ranges.setdefault(s["module"], []).append((int(s["va"], 16), int(s["va"], 16) + int(s["vs"])))
    for m in MODULES:
        exec_ranges[m] = merge(exec_ranges.get(m, []))

    # Prior union (written-only, exclusivity-corrected decompiled-extra).
    covered = {}
    prior_bytes = 0
    for m in MODULES:
        rs = []
        for d in PRIOR_DIRS:
            rs += idx_ranges(ROOT / d / m / "decompile-index.json", True)
        rs += extra_ranges(m)
        covered[m] = clamp(merge(rs), exec_ranges[m])
        prior_bytes += sum(b - a + 1 for a, b in covered[m])

    # Destinations
    if DEEP.exists():
        shutil.rmtree(DEEP)
    DEEP.mkdir(parents=True)
    (ANALYSIS / "evidence").mkdir(parents=True, exist_ok=True)
    (ANALYSIS / "seeds").mkdir(parents=True, exist_ok=True)

    rows = []
    pass_stats = {p: {"selected": 0, "written": 0, "failed": 0, "external": 0, "seeded_functions": 0,
                      "seed_failed": 0, "contributing_functions": 0, "attributed_new_bytes": 0,
                      "modules": {}} for p, _, _ in PASSES}
    for pname, probe_dir_s, seed_dir_s in PASSES:
        probe_dir = ROOT / probe_dir_s
        seed_dir = ROOT / seed_dir_s
        ev_dst = ANALYSIS / "evidence" / pname
        seed_dst = ANALYSIS / "seeds" / pname
        ev_dst.mkdir(parents=True, exist_ok=True)
        seed_dst.mkdir(parents=True, exist_ok=True)
        for src in sorted(seed_dir.glob("*.tsv")):
            shutil.copy2(src, seed_dst / src.name)
        for src in sorted(probe_dir.glob("*.json")):
            shutil.copy2(src, ev_dst / src.name)
            ev = jload(src)
            c = ev.get("normalized_result", {}).get("counts", {})
            st = pass_stats[pname]
            for k in ("selected", "written", "failed", "external"):
                st[k] += int(c.get(k, 0))
            for lim in ev.get("limitations", []):
                if "Seed outcome:" in lim:
                    tail = lim.split("Seed outcome:", 1)[1]
                    import re
                    mm = re.search(r"(\d+) functions created.*?(\d+) failed", tail)
                    if mm:
                        st["seeded_functions"] += int(mm.group(1))
                        st["seed_failed"] += int(mm.group(2))
        for m in MODULES:
            idx_path = probe_dir / m / "decompile-index.json"
            if not idx_path.exists():
                continue
            idx = jload(idx_path)
            mod_rows = []
            mod_contrib = 0
            for f in sorted(idx["functions"], key=lambda x: int(x["address"], 16) if str(x.get("address", "")).startswith("0x") else 0):
                if not str(f.get("address", "")).startswith("0x"):
                    continue
                body = clamp(merge([(int(r["start"], 16), int(r["end"], 16)) for r in (f.get("body") or {}).get("ranges", []) if r.get("end")]), exec_ranges[m])
                if f.get("status") == "written" and body:
                    newsegs = subtract(body, covered[m])
                    nb = sum(b - a + 1 for a, b in newsegs)
                    if nb > 0:
                        src_rel = f.get("relative_path") or f"functions/{f['address']}.c"
                        src_file = probe_dir / m / src_rel
                        dst_rel = f"functions/{pname}__{f['address']}.c"
                        dst_file = DEEP / m / dst_rel
                        dst_file.parent.mkdir(parents=True, exist_ok=True)
                        shutil.copy2(src_file, dst_file)
                        sig = signature_of(dst_file)
                        row = {
                            "module": m,
                            "pass": pname,
                            "address": f["address"],
                            "name": f.get("name", ""),
                            "entity_kind": classify_name(f.get("name", "")),
                            "status": "written",
                            "artifact_path": f"decompiled-rea-deep/{m}/{dst_rel}",
                            "source_artifact_path": f"{probe_dir_s}/{m}/{src_rel}",
                            "body_ranges": [{"start": f"0x{a:x}", "end": f"0x{b:x}"} for a, b in body],
                            "body_bytes": sum(b - a + 1 for a, b in body),
                            "attributed_new_bytes": nb,
                            "attributed_new_segments": [{"start": f"0x{a:x}", "end": f"0x{b:x}"} for a, b in newsegs],
                            "signature": sig,
                            "tier": "REA deep recovery (patched Ghidra 12.2 decompiler)",
                        }
                        rows.append(row)
                        mod_rows.append(row)
                        mod_contrib += nb
                    covered[m] = merge(covered[m] + body)
            if mod_rows:
                pass_stats[pname]["modules"][m] = {
                    "contributing_functions": len(mod_rows),
                    "attributed_new_bytes": mod_contrib,
                }
        pass_stats[pname]["contributing_functions"] = sum(v["contributing_functions"] for v in pass_stats[pname]["modules"].values())
        pass_stats[pname]["attributed_new_bytes"] = sum(v["attributed_new_bytes"] for v in pass_stats[pname]["modules"].values())

    total_new = sum(r["attributed_new_bytes"] for r in rows)
    final_bytes = sum(sum(b - a + 1 for a, b in covered[m]) for m in MODULES)
    # Verify against per-pass totals
    assert total_new == final_bytes - prior_bytes, (total_new, final_bytes - prior_bytes)
    assert sum(pass_stats[p]["attributed_new_bytes"] for p in pass_stats) == total_new

    # Per-module deep indexes
    for m in MODULES:
        mrows = [r for r in rows if r["module"] == m]
        out = {
            "schema": "gnome-rea-deep-index/1",
            "module": m,
            "description": "Curated contributing functions from four REA deep passes; bodies are alternative boundaries and are NOT merged into the 7,552 primary confirmed function count.",
            "passes": [p for p, _, _ in PASSES],
            "functions": mrows,
        }
        (DEEP / m / "deep-recovery-index.json").write_text(json.dumps(out, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    # Evidence comparison / summary
    comparison = {
        "schema": "gnome-rea-deep-comparison/1",
        "generated_by": "tools/analyze_rea_deep.py",
        "prior_union_exec_bytes": prior_bytes,
        "final_union_exec_bytes": final_bytes,
        "union_gain_bytes": total_new,
        "contributing_functions": len(rows),
        "passes": pass_stats,
        "note": "Each pass was decompiled with REA decompile-all using the patched Ghidra 12.2 decompiler; the curated tree keeps only functions whose body contributes previously uncovered executable bytes. Full probe outputs remain under work/*-probe and are reproducible from the archived seeds.",
    }
    (ANALYSIS / "comparison.json").write_text(json.dumps(comparison, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    (ANALYSIS / "summary.json").write_text(json.dumps({
        "schema": "gnome-rea-deep-summary/1",
        "generated_by": "tools/analyze_rea_deep.py",
        "prior_union_exec_bytes": prior_bytes,
        "union_gain_bytes": total_new,
        "final_union_exec_bytes": final_bytes,
        "contributing_functions": len(rows),
        "contributing_functions_by_pass": {p: pass_stats[p]["contributing_functions"] for p, _, _ in PASSES},
        "attributed_new_bytes_by_pass": {p: pass_stats[p]["attributed_new_bytes"] for p, _, _ in PASSES},
        "entity_kinds": {k: sum(1 for r in rows if r["entity_kind"] == k) for k in sorted({r["entity_kind"] for r in rows})},
    }, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")

    # Manifest + signatures
    (RECOVERED / "manifest").mkdir(parents=True, exist_ok=True)
    with (RECOVERED / "manifest" / "deep-recovery-functions.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in rows:
            fh.write(json.dumps(r, ensure_ascii=False, separators=(",", ":")) + "\n")
    with (RECOVERED / "manifest" / "signatures-deep-recovery.jsonl").open("w", encoding="utf-8", newline="\n") as fh:
        for r in rows:
            fh.write(json.dumps({"module": r["module"], "pass": r["pass"], "address": r["address"], "name": r["name"],
                                 "signature": r["signature"], "artifact_path": r["artifact_path"]},
                                ensure_ascii=False, separators=(",", ":")) + "\n")

    # Aggregated source / headers
    for m in MODULES:
        mrows = [r for r in rows if r["module"] == m]
        if not mrows:
            continue
        src = RECOVERED / "src" / m
        src.mkdir(parents=True, exist_ok=True)
        lines = [
            f"/* {m} - REA deep-recovery pseudocode (patched Ghidra 12.2 decompiler)",
            f" * {len(mrows)} functions/blocks from ptrtargets/coderuns/tailcleanup/fragments passes;",
            " * only functions contributing previously uncovered executable bytes are included.",
            " * Alternative boundaries: these are NOT merged into the 7,552 primary confirmed functions.",
            " * See analysis/rea-deep/README.md. Do not link without checking overlapping boundaries.",
            " */",
            "",
        ]
        for r in sorted(mrows, key=lambda x: (int(x["address"], 16), x["pass"])):
            body = (ROOT / r["artifact_path"]).read_text(encoding="utf-8").rstrip()
            lines.append(f"/* ===== pass={r['pass']} address={r['address']} name={r['name']} attributed_new_bytes={r['attributed_new_bytes']} ===== */")
            lines.append(body)
            lines.append("")
        (src / f"{m}.rea-deep-recovery.pseudocode.c").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

        inc = RECOVERED / "include" / m
        inc.mkdir(parents=True, exist_ok=True)
        il = [f"# {m} - REA deep-recovery functions (patched Ghidra 12.2 decompiler)",
              f"# {len(mrows)} contributing functions/blocks from ptrtargets/coderuns/tailcleanup/fragments passes.",
              "# Format: <address>  <signature>  [pass; entity kind; attributed new bytes; name]", ""]
        for r in sorted(mrows, key=lambda x: (int(x["address"], 16), x["pass"])):
            il.append(f"{r['address']}  {r['signature']}  [{r['pass']}; {r['entity_kind']}; +{r['attributed_new_bytes']} B; {r['name']}]")
        (inc / "rea-deep-recovery-functions.txt").write_text("\n".join(il) + "\n", encoding="utf-8", newline="\n")

    integration = {
        "schema": "gnome-rea-deep-integration/1",
        "generated_by": "tools/analyze_rea_deep.py",
        "counts": {
            "contributing_functions": len(rows),
            "entity_kinds": {k: sum(1 for r in rows if r["entity_kind"] == k) for k in sorted({r["entity_kind"] for r in rows})},
            "attributed_new_bytes": total_new,
            "prior_union_exec_bytes": prior_bytes,
            "final_union_exec_bytes": final_bytes,
            "exec_virtual_bytes": 2244259,
            "union_exec_coverage_pct": round(final_bytes / 2244259 * 100, 4),
            "remaining_bytes": 2244259 - final_bytes,
        },
        "passes": {p: {"selected": pass_stats[p]["selected"], "written": pass_stats[p]["written"], "failed": pass_stats[p]["failed"],
                              "external": pass_stats[p]["external"], "contributing_functions": pass_stats[p]["contributing_functions"],
                              "attributed_new_bytes": pass_stats[p]["attributed_new_bytes"]}
                   for p, _, _ in PASSES},
        "outputs": {
            "tree": "decompiled-rea-deep/",
            "evidence": "analysis/rea-deep/",
            "aggregated_source": "recovered/src/<module>/<module>.rea-deep-recovery.pseudocode.c",
            "signatures": "recovered/include/<module>/rea-deep-recovery-functions.txt",
            "manifest": "recovered/manifest/deep-recovery-functions.jsonl",
        },
    }
    (RECOVERED / "manifest" / "deep-recovery-summary.json").write_text(json.dumps(integration, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
    print("REA deep recovery integration:", integration["counts"])
    print("passes:", {p: (pass_stats[p]["contributing_functions"], pass_stats[p]["attributed_new_bytes"]) for p, _, _ in PASSES})
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
