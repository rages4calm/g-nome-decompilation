import json
from pathlib import Path

root = Path(r"E:\gnome-decomp")
s = json.load(open(root / "analysis/coverage-audit/summary.json", encoding="utf-8"))
gh = json.load(open(root / "analysis/coverage-audit/ghidra_verification.json", encoding="utf-8"))
mods = list(s["modules"])

lines = []
lines.append("# Supplemental decompilation: functions missed by canonical REA/Ghidra output")
lines.append("")
lines.append("This tree contains **independent audit output**, not canonical REA output. Nothing here was produced by the canonical `decompile-all` run and no canonical file was modified. See `analysis/coverage-audit/README.md` for methodology and evidence.")
lines.append("")
lines.append("## Contents")
lines.append("")
lines.append("- `decompiled-extra/<module>/functions/<addr>.c` — **1,229** Ghidra 12.2 pseudocode files for confirmed missed functions, each with a provenance header (address, Ghidra name/body, audit evidence, method, limitations).")
lines.append("- `decompiled-extra/<module>/disassembly/<addr>.asm.txt` — **1,261** Ghidra disassembly listings (one per confirmed function, including the 32 that have no pseudocode).")
lines.append("- `decompiled-extra/<module>/decompile-extra-index.json` — per-module records for all 1,261 candidates: `status`, `confirmed_missed`, `confirmed_missed_via`, `ghidra_existed_before` (all false), `ghidra_name`, `ghidra_entry`, `ghidra_body_ranges`, `ghidra_body_bytes`, `pseudocode_file`, `pseudocode_bytes`, `disassembly_file`, `decompile_error`.")
lines.append("- `analysis/coverage-audit/confirmed_missed.jsonl` — the same 1,261 functions as a flat table for integration.")
lines.append("")
lines.append("## Summary")
lines.append("")
lines.append("| Module | Confirmed missed functions | With pseudocode | Disassembly-only (decompiler failed) | Pseudocode bytes | Ghidra body sum (B) | Net-new unique bytes | Canonical coverage | Final coverage incl. missed |")
lines.append("|---|---:|---:|---:|---:|---:|---:|---:|---:|")
for m in mods:
    x = s["modules"][m]
    lines.append(
        "| %s | %d | %d | %d | %d | %d | %d | %.2f%% | %.2f%% |"
        % (
            m,
            x["confirmed_missed_functions"],
            x["confirmed_missed_functions"] - x["confirmed_missed_decompile_failed_functions"],
            x["confirmed_missed_decompile_failed_functions"],
            x["confirmed_missed_pseudocode_bytes"],
            x["confirmed_missed_body_bytes"],
            x["confirmed_missed_new_body_bytes"],
            x["body_coverage_pct"],
            x["exec_coverage_with_confirmed_missed_pct"],
        )
    )
t = s["totals"]
lines.append(
    "| **Total** | **%d** | **%d** | **%d** | **%d** | **%d** | **%d** | **%.2f%%** | **%.2f%%** |"
    % (
        t["confirmed_missed_functions"],
        t["confirmed_missed_functions"] - t["confirmed_missed_decompile_failed_functions"],
        t["confirmed_missed_decompile_failed_functions"],
        t["confirmed_missed_pseudocode_bytes"],
        t["confirmed_missed_body_bytes"],
        t["confirmed_missed_new_body_bytes"],
        t["body_coverage_pct"],
        t["exec_coverage_with_confirmed_missed_pct"],
    )
)
lines.append("")
lines.append("Notes:")
lines.append("")
lines.append("- Every one of the 1,261 addresses was absent from a **fresh** Ghidra 12.2 default auto-analysis inventory (and that fresh inventory exactly matched the canonical REA written-function set in all 13 modules; 0 missing / 0 extra). All 1,261 were then disassembled and turned into Ghidra functions by the audit. 1,229 decompiled; 32 large RenderWare wrappers (8 per RWDL build) failed only at the decompiler stage (`Low-level Error: Could not finish collapsing block structure`) and are still confirmed by function creation + disassembly. Their `.asm.txt` and `ghidra_body_ranges` are present; their `pseudocode_file` is `null`.")
lines.append("- `Ghidra body sum` counts sized bodies per function (can include shared code). `Net-new unique bytes` is the union of created Ghidra bodies minus canonical body bytes (the accurate coverage increment; see README).")
lines.append("- `confirmed_missed_via` is `decompiled_new_function` (1,229) or `function_created_decompile_failed` (32). All have `ghidra_existed_before: false`.")
lines.append("- These files are formatted for mechanical integration but are **not** in the canonical `decompiled/`/`recovered/` manifests. A supplemental manifest should mark them `supplemental_audit=1` / `not_from_canonical_rea_run`.")
lines.append("")
lines.append("## Per-module directories")
lines.append("")
for m in mods:
    lines.append("- `%s/` — %d confirmed; see `%s/README.md`." % (m, s["modules"][m]["confirmed_missed_functions"], m))
(root / "decompiled-extra/README.md").write_text("\n".join(lines) + "\n", encoding="utf-8")

for m in mods:
    x = s["modules"][m]
    idx = json.load(open(root / f"decompiled-extra/{m}/decompile-extra-index.json", encoding="utf-8"))
    ent = [r for r in idx if r["confirmed_missed"]]
    fails = [r for r in ent if r["status"] == "decompile_failed"]
    L = []
    L.append("# decompiled-extra/%s" % m)
    L.append("")
    L.append(
        "Independent audit supplemental output for **%s** — not canonical REA output. Source PE: `%s`%s."
        % (m, gh["modules"][m]["pe_path"], " (normalized copy; code/RVAs identical to original)" if m == "SMACKW32.DLL" else "")
    )
    L.append("")
    L.append("- Confirmed missed functions: **%d** (all absent from fresh Ghidra default auto-analysis; all `ghidra_existed_before: false`)" % len(ent))
    L.append(
        "- Pseudocode files: **%d** (`functions/<addr>.c`); disassembly-only: **%d**; disassembly listings: **%d**"
        % (sum(1 for r in ent if r.get("pseudocode_file")), len(fails), len(ent))
    )
    L.append(
        "- Ghidra body sum: **%d B**; net-new unique bytes: **%d B**; canonical coverage: **%.2f%%** → **%.2f%%** including these functions"
        % (x["confirmed_missed_body_bytes"], x["confirmed_missed_new_body_bytes"], x["body_coverage_pct"], x["exec_coverage_with_confirmed_missed_pct"])
    )
    L.append(
        "- Fresh-Ghidra inventory comparison: REA written entries %s, fresh Ghidra internal entries %s, absent from Ghidra %s, extra in Ghidra %s."
        % (
            gh["modules"][m]["inventory_compare"]["rea_written_functions"],
            gh["modules"][m]["inventory_compare"]["ghidra_internal_functions"],
            gh["modules"][m]["inventory_compare"]["rea_entries_absent_count"],
            gh["modules"][m]["inventory_compare"]["fresh_ghidra_entries_absent_count"],
        )
    )
    L.append("")
    L.append("## Addresses")
    L.append("")
    L.append("| Address | Ghidra name | Status | Body bytes | Pseudocode | Source origin | Confidence |")
    L.append("|---|---|---|---:|---|---|---|")
    for r in ent:
        cand = r.get("candidate") or {}
        L.append(
            "| %s | %s | %s | %s | %s | %s | %s |"
            % (
                r["address"],
                r.get("ghidra_name") or "",
                r["status"],
                r.get("ghidra_body_bytes"),
                ("`%s`" % r["pseudocode_file"]) if r.get("pseudocode_file") else "— (see disassembly)",
                cand.get("origin", ""),
                cand.get("confidence", ""),
            )
        )
    if fails:
        L.append("")
        L.append("## Disassembly-only functions (decompiler failure)")
        L.append("")
        for r in fails:
            L.append(
                "- `%s` — `%s`; body %s bytes; disassembly `%s`."
                % (r["address"], r.get("decompile_error", ""), r.get("ghidra_body_bytes"), r.get("disassembly_file"))
            )
    L.append("")
    L.append("Full machine-readable records: `decompile-extra-index.json`; pseudocode/disassembly paths are relative to the workspace root. Methodology and limitations: `analysis/coverage-audit/README.md`.")
    (root / f"decompiled-extra/{m}/README.md").write_text("\n".join(L) + "\n", encoding="utf-8")

print("wrote decompiled-extra/README.md and", len(mods), "module READMEs")
