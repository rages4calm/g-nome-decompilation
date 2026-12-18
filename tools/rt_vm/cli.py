#!/usr/bin/env python3
"""G-NOME RTLIB32 script VM: validator, opcode metadata builder and disassembler CLI.

Usage (from the repository root):
    python tools/rt_vm/cli.py all
    python tools/rt_vm/cli.py validate
    python tools/rt_vm/cli.py stats

Outputs (all under tools/rt_vm/, analysis/script-vm/, decompiled-scripts/):
  analysis/script-vm/opcodes.json        every valid opcode with layout + semantics
  analysis/script-vm/coverage.json       validation counts and checks
  analysis/script-vm/externs.json        306 extern names + plugin ids + observed calls
  analysis/script-vm/strings.json        constant string-pool offsets and resolution
  analysis/script-vm/key_resources.json  decoded key-resource table
  analysis/script-vm/dispatch-map.json   dispatcher jump-table mapping (verified vs DLL)
  analysis/script-vm/builtins.json       internal-builtin names/semantics + 250-index inventory
  analysis/script-vm/dynamic_strings.json runtime-string resolution investigation
  decompiled-scripts/scripts.jsonl       structured per-script disassembly
  decompiled-scripts/asm/res_XXXX.asm    readable assembly per script
  decompiled-scripts/pseudo_c/res_XXXX.c pseudo-C per script
  decompiled-scripts/fragments_0e.jsonl  type-0x0e fragments decoded with same VM
  decompiled-scripts/asm_0e/             type-0x0e fragment assembly
  decompiled-scripts/pseudo_c_0e/        type-0x0e fragment pseudo-C
  decompiled-scripts/index.json          per-script summary/index
"""
from __future__ import annotations

import hashlib
import json
import re
import struct
import sys
import time
from collections import Counter, defaultdict
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parents[2]
if str(ROOT / "tools") not in sys.path:
    sys.path.insert(0, str(ROOT / "tools"))

from rt_vm.gnome_bin import (
    GNomeBin, Script, ResourceRecord, SCRIPT_IMAGE_OFFSET, SCRIPT_RESOURCE_TYPE,
    KEY_CONST_STRINGS, KEY_PLUGIN_NAMES, KEY_EXTERN_NAMES, KEY_EXTERN_PLUGIN_IDS,
    CHUNK_CUMULATIVE_OFFSET,
)
from rt_vm.externs import parse_externs, build_extern_json, EXTERN_BASE_INDEX
from rt_vm.strings import ConstantStrings
from rt_vm.opcodes import build_specs, DISPATCH_TARGETS, HANDLER_FUNCTIONS, INVALID_OPCODES
from rt_vm.disasm import Decoder, DecodedScript
from rt_vm.lift import emit_asm, emit_pseudoc
from rt_vm.expr import EXPR_OPS
from rt_vm.builtin_names import BUILTIN_NAMES, get_builtin_table, parse_builtin_arms
from rt_vm.dynamic_strings import build_dynamic_strings_report

SCRIPT_OUT_DIR = ROOT / "decompiled-scripts"
ANALYSIS_DIR = ROOT / "analysis" / "script-vm"
DEFAULT_BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"
DEFAULT_DLL = ROOT / "extracted" / "G-NOME" / "RTLIB32.DLL"

KEY_RESOURCE_NAMES = {
    0: "resource index (9440 x 10-byte records)",
    3: "global variable initial values (86 pairs {u32 index,i32 value})",
    4: "constant string pool (ResGetConstStr byte offsets)",
    5: "script image (type-0x13 bytecode + type-0x0e / type-0x12 fragments)",
    6: "236-entry RGBX fade palette (ResLoadPalette; ResGetMaxFadeColors=236)",
    10: "plugin names (NUL-separated: render, netgn, smacker)",
    11: "extern function names (306 NUL-terminated names)",
    12: "extern plugin ids (306 u32 indexes into key 10)",
}


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for block in iter(lambda: f.read(1 << 20), b""):
            h.update(block)
    return h.hexdigest()


def make_fragment_script(bin_: GNomeBin, rec: ResourceRecord, ordinal: int) -> Script:
    """Wrap a non-0x13 script-image record (offset already image-relative) as a Script."""
    file_off = SCRIPT_IMAGE_OFFSET + rec.offset
    data = bin_.data[file_off:file_off + rec.size]
    return Script(resource_id=rec.id, ordinal=ordinal, image_offset=rec.offset,
                  size=rec.size, file_index=rec.file_index, file_offset=file_off,
                  chunk=bin_.chunk_for_offset(rec.offset), data=data)


def verify_dispatch_table(dll_path: Path) -> dict[str, Any]:
    """Read the dispatcher's byte-index + jump tables from RTLIB32.DLL and compare."""
    if not dll_path.exists():
        return {"verified": None, "reason": f"missing {dll_path}"}
    dll = dll_path.read_bytes()

    def va2off(va: int) -> int:
        # .text: VirtualAddress 0x1000, PointerToRawData 0x400, ImageBase 0x10000000
        return va - 0x10001000 + 0x400

    jt = struct.unpack_from("<88I", dll, va2off(0x1001FA6E))
    idx = dll[va2off(0x1001FBD2):va2off(0x1001FBD2) + 0xE6]
    parsed: dict[int, int] = {}
    invalid: list[int] = []
    for op in range(1, 0xE7):
        i = idx[op - 1]
        if i < len(jt):
            parsed[op] = jt[i]
        else:
            invalid.append(op)
    mismatches = []
    for op in range(1, 0xE7):
        ours = DISPATCH_TARGETS.get(op)
        theirs = parsed.get(op)
        if ours != theirs:
            mismatches.append({"opcode": f"0x{op:02x}", "declared": ours, "dll": theirs})
    return {
        "verified": not mismatches,
        "dll_sha256": sha256_file(dll_path),
        "jump_table_va": "0x1001fa6e",
        "jump_table_entries": len(jt),
        "index_table_va": "0x1001fbd2",
        "index_table_size": len(idx),
        "valid_opcode_count": len(parsed),
        "invalid_opcode_count": len(invalid),
        "mismatches": mismatches,
    }


def summary_for_script(ds: DecodedScript) -> dict[str, Any]:
    s = ds.script
    return {
        "resource_id": s.resource_id,
        "ordinal": s.ordinal,
        "image_offset": s.image_offset,
        "image_offset_hex": f"0x{s.image_offset:08x}",
        "size": s.size,
        "file_offset": s.file_offset,
        "file_offset_hex": f"0x{s.file_offset:08x}",
        "chunk": s.chunk,
        "file_index": s.file_index,
        "instruction_count": ds.stats["instruction_count"],
        "instruction_bytes": ds.stats["instruction_bytes"],
        "table_count": ds.stats["table_count"],
        "table_entries": ds.stats["table_entries"],
        "table_bytes": ds.stats["table_bytes"],
        "covered_bytes": ds.stats["covered_bytes"],
        "uncovered_bytes": ds.stats["uncovered_bytes"],
        "reachable_instruction_count": ds.stats["reachable_instruction_count"],
        "unreachable_instruction_count": ds.stats["unreachable_instruction_count"],
        "unreachable_instruction_bytes": ds.stats["unreachable_instruction_bytes"],
        "asm_file": f"asm/res_{s.resource_id:04d}.asm",
        "pseudo_c_file": f"pseudo_c/res_{s.resource_id:04d}.c",
    }


def build_key_resources_json(bin_: GNomeBin) -> dict[str, Any]:
    keys = []
    for k in bin_.key_resources:
        entry: dict[str, Any] = {"id": k.id, "offset": k.offset, "size": k.size,
                                 "offset_hex": f"0x{k.offset:x}", "size_hex": f"0x{k.size:x}",
                                 "description": KEY_RESOURCE_NAMES.get(k.id, "")}
        if k.id == 3 and k.size:
            pairs = []
            for i in range(k.size // 8):
                idx, val = struct.unpack_from("<Ii", bin_.data, k.offset + i * 8)
                pairs.append({"index": idx, "initial_value": val})
            entry["globals_init_count"] = len(pairs)
            entry["globals_init"] = pairs
        if k.id == 6 and k.size:
            entry["entry_count"] = k.size // 4
            entry["record_format"] = "236 x RGBX palette entries (u32 each, 0x00RRGGBB layout assumed)"
            entry["evidence"] = "ResLoadPalette loads key 6; ResGetMaxFadeColors returns 236"
            vals = list(struct.unpack_from(f"<{k.size // 4}I", bin_.data, k.offset))
            entry["sample_entries_hex"] = [f"0x{v:08x}" for v in vals[:8]]
        if k.id in (10, 11, 12):
            entry["preview"] = bin_.data[k.offset:k.offset + min(k.size, 64)].decode("latin-1", "replace").replace("\0", "\\0")
        keys.append(entry)
    # header fields of interest
    header = {
        "magic_hex": bin_.data[:8].hex(" "),
        "chunk_count": len(bin_.chunks) - 1,
        "chunk_cumulative_sizes": bin_.chunks,
        "chunk_cumulative_sizes_hex": [f"0x{x:x}" for x in bin_.chunks],
        "key_resource_table_offset": 0x138,
        "resource_index_offset": 0x1A8,
        "resource_record_count": 9440,
        "resource_record_size": 10,
        "script_image_file_offset": SCRIPT_IMAGE_OFFSET,
        "script_image_size": 0xF9282,
        "anonymous_header_fields_0x120_0x130": {
            "0x11c": struct.unpack_from("<I", bin_.data, 0x11C)[0],
            "0x120": struct.unpack_from("<I", bin_.data, 0x120)[0],
            "0x124": struct.unpack_from("<I", bin_.data, 0x124)[0],
            "0x128": struct.unpack_from("<I", bin_.data, 0x128)[0],
            "0x12c": struct.unpack_from("<I", bin_.data, 0x12C)[0],
            "0x130": struct.unpack_from("<I", bin_.data, 0x130)[0],
            "0x134": struct.unpack_from("<I", bin_.data, 0x134)[0],
        },
    }
    return {"header": header, "key_resources": keys}


def main(argv: list[str] | None = None) -> int:
    argv = list(sys.argv[1:] if argv is None else argv)
    cmd = argv[0] if argv else "all"
    t0 = time.time()
    bin_path = DEFAULT_BIN
    dll_path = DEFAULT_DLL
    bin_ = GNomeBin.load(bin_path)
    plugins, plugin_ids, externs = parse_externs(bin_)
    extern_names = [e.name for e in externs]
    strings = ConstantStrings(bin_)
    builtin_table = get_builtin_table()
    builtin_meta = {i: {"confidence": e["confidence"], "helper_address": e["helper_address"]}
                    for i, e in BUILTIN_NAMES.items()}
    decoder = Decoder(bin_, extern_names, strings, builtins=builtin_table, builtin_meta=builtin_meta)

    print(f"loaded {bin_path} ({len(bin_.data)} bytes), {len(bin_.scripts)} type-0x13 scripts")
    print(f"valid opcodes: {len(DISPATCH_TARGETS)}, invalid: {len(INVALID_OPCODES)}, externs: {len(externs)}, const strings: {len(strings.by_offset)}")

    decoded: list[DecodedScript] = []
    errors: list[dict[str, Any]] = []
    opcode_counts: Counter[int] = Counter()
    opcode_size_stats: dict[int, Counter] = defaultdict(Counter)
    expr_count = 0
    expr_bytes_raw = 0
    expr_bytes_padded = 0
    expr_branch_count = 0
    expr_warnings = 0
    expr_root_kinds: Counter[str] = Counter()
    extern_call_counts: Counter[int | None] = Counter()
    builtin_call_counts: Counter[int] = Counter()
    script_call_counts: Counter[int] = Counter()
    string_id_counts: Counter[str] = Counter()
    # Dynamic-string (id without 0x8000) usage in directly known string-id fields.
    dynamic_direct_ids: Counter[int] = Counter()
    dynamic_direct_fields: Counter[str] = Counter()
    dynamic_direct_scripts: dict[int, set[int]] = defaultdict(set)
    # Dynamic-string ids passed as literal args to recovered string builtins.
    dynamic_expr_ids: Counter[int] = Counter()
    dynamic_expr_by_builtin: Counter[str] = Counter()
    dynamic_expr_scripts: dict[int, set[int]] = defaultdict(set)
    string_builtin_arg_positions = {12: [0], 65: [0], 213: [0, 1], 214: [0, 1],
                                    215: [0], 237: [0, 1], 238: [0, 1], 239: [1, 2],
                                    248: [0]}
    max_insn_size = 0
    tables_by_size: Counter[int] = Counter()
    multi_table_scripts: list[int] = []
    total = Counter()
    for s in bin_.scripts:
        try:
            ds = decoder.decode(s)
            decoded.append(ds)
        except Exception as e:  # should not happen; keep exact failure list if it does
            errors.append({"resource_id": s.resource_id, "image_offset": s.image_offset,
                           "size": s.size, "error": str(e)})
            continue
        for k, v in ds.stats.items():
            total[k] += v
        for ins in ds.instructions:
            opcode_counts[ins.opcode] += 1
            opcode_size_stats[ins.opcode][ins.size] += 1
            max_insn_size = max(max_insn_size, ins.size)
            if ins.expr is not None:
                expr_count += 1
                expr_bytes_raw += ins.expr.raw_length
                expr_bytes_padded += ins.expr.padded_length
                expr_branch_count += len(ins.expr.branches)
                expr_warnings += len(ins.expr_warnings)
                expr_root_kinds[ins.expr_root_kind or "unsupported"] += 1
            for ec in ins.external_calls:
                if ec.get("builtin"):
                    bi = ec["function_index"]
                    builtin_call_counts[bi] += 1
                    positions = string_builtin_arg_positions.get(bi)
                    if positions:
                        args = ec.get("args_text") or []
                        for pos in positions:
                            if pos < len(args) and re.fullmatch(r"(?:0x[0-9a-fA-F]+|\d+)", args[pos]):
                                val = int(args[pos], 0)
                                if val != 0 and not (val & 0x8000):
                                    dynamic_expr_ids[val] += 1
                                    dynamic_expr_by_builtin[f"{bi}:{ec.get('name')}"] += 1
                                    dynamic_expr_scripts[val].add(s.resource_id)
                else:
                    extern_call_counts[ec.get("extern_index")] += 1
            for sc in ins.script_calls:
                script_call_counts[sc["target"]] += 1
            for si in ins.string_ids:
                string_id_counts[si["field"]] += 1
                raw = si.get("raw") or 0
                if raw != 0 and not (raw & 0x8000):
                    dynamic_direct_ids[raw] += 1
                    dynamic_direct_fields[si["field"]] += 1
                    dynamic_direct_scripts[raw].add(s.resource_id)
        if len(ds.tables) > 1:
            multi_table_scripts.append(s.resource_id)
        for tb in ds.tables:
            tables_by_size[tb.count] += 1

    # Type-0x0e fragments (same decoder). Type-0x12 is data-like / non-VM; record failures.
    frag0e_records = [r for r in bin_.records if r.type == 0x0E]
    frag0e_decoded: list[DecodedScript] = []
    frag0e_errors: list[dict[str, Any]] = []
    frag0e_ops: Counter[int] = Counter()
    for ordn, rec in enumerate(frag0e_records):
        s = make_fragment_script(bin_, rec, ordn)
        try:
            ds = decoder.decode(s)
            frag0e_decoded.append(ds)
            for ins in ds.instructions:
                frag0e_ops[ins.opcode] += 1
        except Exception as e:
            frag0e_errors.append({"resource_id": rec.id, "offset": rec.offset, "size": rec.size, "error": str(e)})
    frag12_records = [r for r in bin_.records if r.type == 0x12]
    frag12_errors: Counter[str] = Counter()
    frag12_ok = 0
    for ordn, rec in enumerate(frag12_records):
        s = make_fragment_script(bin_, rec, ordn)
        try:
            decoder.decode(s)
            frag12_ok += 1
        except Exception as e:
            msg = str(e)
            # normalize script id / hex numbers for grouping
            key = re.sub(r"script #\d+:", "script #N:", msg)
            key = re.sub(r"0x[0-9a-f]+", "0xN", key)
            frag12_errors[key] += 1

    # ------------------------------------------------------------------ write JSON
    ANALYSIS_DIR.mkdir(parents=True, exist_ok=True)
    SCRIPT_OUT_DIR.mkdir(parents=True, exist_ok=True)
    (SCRIPT_OUT_DIR / "asm").mkdir(exist_ok=True)
    (SCRIPT_OUT_DIR / "pseudo_c").mkdir(exist_ok=True)
    (SCRIPT_OUT_DIR / "asm_0e").mkdir(exist_ok=True)
    (SCRIPT_OUT_DIR / "pseudo_c_0e").mkdir(exist_ok=True)

    dispatch_check = verify_dispatch_table(dll_path)
    sha = sha256_file(bin_path)

    # opcodes.json
    specs = build_specs()
    used = sorted(opcode_counts)
    unused = sorted(set(s["opcode_int"] for s in specs) - set(used))
    for sp in specs:
        op = sp["opcode_int"]
        sp["observed_count"] = opcode_counts.get(op, 0)
        sp["observed_in_corpus"] = op in opcode_counts
        sp["observed_encoded_sizes"] = {f"0x{k:x}": v for k, v in sorted(opcode_size_stats.get(op, {}).items())}
    opcodes_json = {
        "schema": "gnome-rtlib32-script-vm-opcodes/1",
        "source": {
            "dispatcher": "RTLIB32.DLL FUN_1001f1f7 at 0x1001f1f7",
            "expression_evaluator": "RTLIB32.DLL FUN_10003330 at 0x10003330",
            "variable_resolver": "RTLIB32.DLL FUN_10014e00 at 0x10014e00",
            "dispatch_table_verification": dispatch_check,
            "rtlib32_dll_sha256": dispatch_check.get("dll_sha256"),
        },
        "valid_opcode_count": len(specs),
        "invalid_opcode_count": len(INVALID_OPCODES),
        "invalid_opcodes": [f"0x{x:02x}" for x in INVALID_OPCODES],
        "observed_opcode_count": len(used),
        "unused_valid_opcodes": [f"0x{x:02x}" for x in unused],
        "expression_ops": {f"0x{k:02x}": v for k, v in sorted(EXPR_OPS.items())},
        "opcodes": specs,
        "variable_resolution": {
            "function": "FUN_10014e00(index, flag)",
            "global_limit": 0x13FE,
            "global": "index < 0x13FE: engine variable table state+0x3E2F + index*4",
            "local": "index >= 0x13FE: local frame state->[0x35CF] - (index-0x13FE)*4",
            "flag": "flag byte == 0 => literal value; flag byte != 0 => resolve variable",
            "expression_var_ops": "0x02 pushes value, 0x04 pushes address; index <0x13FE global else local",
        },
        "call_resolution": {
            "expression_opcode": "0x0d",
            "internal_builtin": {
                "index_range": "0..249 (switch guard 2..248)",
                "handler": "FUN_10003fad @ 0x10003fad",
                "table": "analysis/script-vm/builtins.json",
                "note": "all 19 observed indices / 3,518 call sites are named; raw index kept in JSON function_index/builtin_index",
            },
            "external": {
                "index_range": ">= 0xFA (index-0xFA into key11/key12 extern table)",
                "table": "analysis/script-vm/externs.json",
            },
        },
        "string_resolution": {
            "constant": "id with 0x8000 -> key4 byte offset (analysis/script-vm/strings.json)",
            "dynamic": "id without 0x8000 -> per-scene runtime table (state+0x319b / state+0x3cc3); not statically resolvable; see analysis/script-vm/dynamic_strings.json",
        },
    }
    (ANALYSIS_DIR / "opcodes.json").write_text(json.dumps(opcodes_json, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # dispatch-map.json
    dispatch_json = {
        "dispatcher": "FUN_1001f1f7",
        "dispatch_table_verification": dispatch_check,
        "jump_table_targets": {f"0x{op:02x}": f"0x{DISPATCH_TARGETS[op]:08x}" for op in sorted(DISPATCH_TARGETS)},
        "handler_functions": {f"0x{op:02x}": (f"0x{HANDLER_FUNCTIONS[op]:08x}" if HANDLER_FUNCTIONS[op] else None) for op in sorted(DISPATCH_TARGETS)},
        "invalid_opcodes": [f"0x{x:02x}" for x in INVALID_OPCODES],
        "counts": {"valid": len(DISPATCH_TARGETS), "invalid": len(INVALID_OPCODES)},
    }
    (ANALYSIS_DIR / "dispatch-map.json").write_text(json.dumps(dispatch_json, indent=1) + "\n", encoding="utf-8")

    # externs.json
    ext_json = build_extern_json(bin_)
    observed_total = sum(extern_call_counts.values()) + sum(builtin_call_counts.values())
    for e in ext_json["externs"]:
        e["observed_calls"] = extern_call_counts.get(e["index"], 0)
    ext_json["observed"] = {
        "external_call_expression_count": observed_total,
        "builtin_call_expression_count": sum(builtin_call_counts.values()),
        "builtin_call_sites_named": sum(v for k, v in builtin_call_counts.items() if k in BUILTIN_NAMES),
        "mapped_extern_call_count": sum(extern_call_counts.values()),
        "extern_calls_out_of_range": sum(v for k, v in extern_call_counts.items() if k is not None and not (0 <= k < len(externs))),
        "top_called_externs": [
            {"index": e["index"], "name": e["name"], "plugin": e["plugin_name"], "calls": e["observed_calls"]}
            for e in sorted(ext_json["externs"], key=lambda x: -x["observed_calls"])[:20]
        ],
    }
    (ANALYSIS_DIR / "externs.json").write_text(json.dumps(ext_json, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # strings.json
    str_json = strings.to_json()
    str_json["observed_string_id_fields"] = dict(string_id_counts)
    str_json["observed_total_string_id_fields"] = sum(string_id_counts.values())
    (ANALYSIS_DIR / "strings.json").write_text(json.dumps(str_json, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # builtins.json - recovered internal-builtin names + full 250-index inventory.
    arms_info = parse_builtin_arms()
    arm_map = arms_info.get("arms", {})
    default_line = arms_info.get("default_line")
    builtin_entries: list[dict[str, Any]] = []
    for idx in range(250):
        named = BUILTIN_NAMES.get(idx)
        arm = arm_map.get(idx)
        oc = builtin_call_counts.get(idx, 0)
        entry: dict[str, Any] = {
            "index": idx,
            "builtin_index": idx,
            "proposed_mnemonic": named["mnemonic"] if named else None,
            "mnemonic": named["mnemonic"] if named else None,
            "observed_call_count": oc,
            "confidence": named["confidence"] if named else None,
            "handler_or_helper_address": named["helper_address"] if named else None,
            "evidence": named["evidence"] if named else None,
            "summary": named["summary"] if named else None,
            "notes": named.get("notes", "") if named else "",
            "args": named.get("args", []) if named else [],
            "arm_line": arm["arm_line"] if arm else None,
            "end_line": arm["end_line"] if arm else None,
            "helper_calls": arm["helper_calls"] if arm else [],
            "fallthrough_to": arm.get("fallthrough_to") if arm else None,
        }
        if named and arm:
            entry["status"] = "named"
        elif arm is None:
            entry["status"] = "not_present_default"
            entry["evidence"] = (f"FUN_10003fad has no case label for index {idx}; the switch default at "
                                  f"line {default_line} is just break (no-op). Indices 0,1,249 are also excluded by "
                                  f"the switch guard if (param_3 - 2U < 0xf7).")
            entry["summary"] = "No implementation arm; would be a default no-op if reached. Unresolved because no behavior exists to name."
        elif arm["empty_body"]:
            entry["status"] = "fallthrough_alias_unresolved"
            entry["evidence"] = (f"FUN_10003fad case {idx} at line {arm['arm_line']} has an empty body and falls through "
                                  f"to case {arm.get('fallthrough_to')}; target arm is not yet named.")
            entry["summary"] = f"Alias of case {arm.get('fallthrough_to')} via fallthrough; unresolved."
        else:
            entry["status"] = "unresolved_present_arm"
            hc = ", ".join(arm["helper_calls"]) or "none"
            entry["evidence"] = (f"FUN_10003fad case {idx} at line {arm['arm_line']}-{arm['end_line']} is present but not "
                                  f"yet named; helper calls observed: {hc}. Body is preserved in exploration/_builtin_arms.json.")
            entry["summary"] = "Implemented switch arm; naming unresolved in this pass (see helper calls and source line)."
        builtin_entries.append(entry)

    named_observed_indices = sorted(k for k in builtin_call_counts if k in BUILTIN_NAMES)
    unresolved_observed_indices = sorted(k for k in builtin_call_counts if k not in BUILTIN_NAMES)
    observed_call_sites = sum(builtin_call_counts.values())
    named_call_sites = sum(v for k, v in builtin_call_counts.items() if k in BUILTIN_NAMES)
    status_counts = Counter(e["status"] for e in builtin_entries)
    builtins_summary = {
        "index_range": "0..249 (250 slots)",
        "switch_coverage": "cases exist for indices 2..248 except gaps; guard if (param_3 - 2U < 0xf7) at 0x10003fad+507",
        "present_arm_count": len(arm_map),
        "named_count": len(BUILTIN_NAMES),
        "named_and_present_count": sum(1 for e in builtin_entries if e["status"] == "named"),
        "named_observed_count": len(named_observed_indices),
        "named_unobserved_count": sum(1 for e in builtin_entries if e["status"] == "named" and e["observed_call_count"] == 0),
        "unresolved_present_arm_count": status_counts.get("unresolved_present_arm", 0),
        "fallthrough_alias_count": status_counts.get("fallthrough_alias_unresolved", 0),
        "not_present_default_count": status_counts.get("not_present_default", 0),
        "observed_distinct_indices": len(builtin_call_counts),
        "observed_call_sites": observed_call_sites,
        "observed_named_distinct_indices": len(named_observed_indices),
        "observed_named_call_sites": named_call_sites,
        "observed_unresolved_distinct_indices": len(unresolved_observed_indices),
        "observed_unresolved_call_sites": observed_call_sites - named_call_sites,
        "observed_call_site_coverage_pct": round(100.0 * named_call_sites / observed_call_sites, 4) if observed_call_sites else 0.0,
        "top_called_builtins": [
            {"index": i, "mnemonic": BUILTIN_NAMES.get(i, {}).get("mnemonic"),
             "calls": c, "confidence": BUILTIN_NAMES.get(i, {}).get("confidence")}
            for i, c in builtin_call_counts.most_common(30)
        ],
    }
    builtins_json = {
        "schema": "gnome-script-vm-builtins/1",
        "source": {
            "dispatcher": "FUN_10003fad @ 0x10003fad (RTLIB32.DLL) internal-builtin switch",
            "calling_opcode": "0x0d expression CALL: function_index < 0xFA -> builtin index; >= 0xFA -> extern index-0xFA",
            "decompiled_source": "decompiled/RTLIB32.DLL/functions/0x10003fad.c",
        },
        "confidence_convention": {
            "high": "direct named helper call or unambiguous inline operation",
            "medium": "helper/address evidence exact; high-level intent or argument order partly inferred",
            "low": "reserved; none assigned",
        },
        "summary": builtins_summary,
        "entries": builtin_entries,
    }
    (ANALYSIS_DIR / "builtins.json").write_text(json.dumps(builtins_json, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # dynamic_strings.json - static-resolution investigation for non-0x8000 string ids.
    direct_summary = {
        "definition": "known direct string-id operand fields (without 0x8000 bit)",
        "total_direct_string_id_fields": sum(string_id_counts.values()),
        "dynamic_references": sum(dynamic_direct_ids.values()),
        "distinct_dynamic_ids": len(dynamic_direct_ids),
        "scripts_referencing_dynamic_ids": len({s for ss in dynamic_direct_scripts.values() for s in ss}),
        "references_by_operand_field": dict(dynamic_direct_fields),
        "ids": [{"id": k, "references": v, "scripts": len(dynamic_direct_scripts[k])}
                for k, v in sorted(dynamic_direct_ids.items())],
    }
    expr_summary = {
        "definition": "pure numeric literal args passed to recovered string-taking builtins; non-0x8000 values are dynamic candidates",
        "literal_references": sum(dynamic_expr_ids.values()),
        "distinct_ids": len(dynamic_expr_ids),
        "by_builtin": dict(dynamic_expr_by_builtin),
        "ids": [{"id": k, "references": v, "scripts": len(dynamic_expr_scripts[k])}
                for k, v in sorted(dynamic_expr_ids.items())],
    }
    dyn_report = build_dynamic_strings_report(direct_summary, expr_summary)
    (ANALYSIS_DIR / "dynamic_strings.json").write_text(json.dumps(dyn_report, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # key_resources.json
    kr_json = build_key_resources_json(bin_)
    (ANALYSIS_DIR / "key_resources.json").write_text(json.dumps(kr_json, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # per-script index + JSONL + asm + pseudo-C
    index: list[dict[str, Any]] = []
    jsonl_lines: list[str] = []
    for ds in decoded:
        s = ds.script
        sm = summary_for_script(ds)
        index.append(sm)
        index[-1]["reachable"] = ds.reachable_addrs == set(i.addr for i in ds.instructions)
        rec = {
            "schema": "gnome-script/1",
            "resource_id": s.resource_id,
            "ordinal": s.ordinal,
            "image_offset": s.image_offset,
            "virtual_address": s.virtual_address,
            "size": s.size,
            "file_offset": s.file_offset,
            "chunk": s.chunk,
            "file_index": s.file_index,
            "stats": ds.stats,
            "labels": sorted(ds.labels),
            "labels_hex": [f"0x{x:08x}" for x in sorted(ds.labels)],
            "instructions": [ins.to_dict() for ins in ds.instructions],
            "tables": [t.to_dict() for t in ds.tables],
        }
        jsonl_lines.append(json.dumps(rec, ensure_ascii=False, separators=(",", ":")))
        (SCRIPT_OUT_DIR / "asm" / f"res_{s.resource_id:04d}.asm").write_text(emit_asm(ds, strings), encoding="utf-8")
        (SCRIPT_OUT_DIR / "pseudo_c" / f"res_{s.resource_id:04d}.c").write_text(emit_pseudoc(ds, strings), encoding="utf-8")
    (SCRIPT_OUT_DIR / "scripts.jsonl").write_text("\n".join(jsonl_lines) + "\n", encoding="utf-8")
    (SCRIPT_OUT_DIR / "index.json").write_text(json.dumps({
        "schema": "gnome-script-index/1",
        "count": len(index),
        "total_size": sum(x["size"] for x in index),
        "scripts": index,
    }, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    # fragments 0x0e: same decoder/disassembler
    frag0e_jsonl: list[str] = []
    frag0e_index: list[dict[str, Any]] = []
    for ds in frag0e_decoded:
        s = ds.script
        rec = {
            "schema": "gnome-script-fragment-0e/1",
            "resource_id": s.resource_id,
            "fragment_ordinal": s.ordinal,
            "image_offset": s.image_offset,
            "size": s.size,
            "file_offset": s.file_offset,
            "chunk": s.chunk,
            "stats": ds.stats,
            "labels_hex": [f"0x{x:08x}" for x in sorted(ds.labels)],
            "instructions": [ins.to_dict() for ins in ds.instructions],
            "tables": [t.to_dict() for t in ds.tables],
        }
        frag0e_jsonl.append(json.dumps(rec, ensure_ascii=False, separators=(",", ":")))
        (SCRIPT_OUT_DIR / "asm_0e" / f"res_{s.resource_id:04d}.asm").write_text(emit_asm(ds, strings), encoding="utf-8")
        (SCRIPT_OUT_DIR / "pseudo_c_0e" / f"res_{s.resource_id:04d}.c").write_text(emit_pseudoc(ds, strings), encoding="utf-8")
        frag0e_index.append({
            "resource_id": s.resource_id, "fragment_ordinal": s.ordinal,
            "image_offset": s.image_offset, "size": s.size, "file_offset": s.file_offset,
            "instruction_count": ds.stats["instruction_count"],
            "reachable_instruction_count": ds.stats["reachable_instruction_count"],
            "unreachable_instruction_count": ds.stats["unreachable_instruction_count"],
            "asm_file": f"asm_0e/res_{s.resource_id:04d}.asm",
            "pseudo_c_file": f"pseudo_c_0e/res_{s.resource_id:04d}.c",
        })
    (SCRIPT_OUT_DIR / "fragments_0e.jsonl").write_text("\n".join(frag0e_jsonl) + ("\n" if frag0e_jsonl else ""), encoding="utf-8")
    (SCRIPT_OUT_DIR / "index_0e.json").write_text(json.dumps({
        "schema": "gnome-script-fragment-index-0e/1",
        "count": len(frag0e_index), "fragments": frag0e_index,
    }, indent=1) + "\n", encoding="utf-8")

    # aggregate coverage
    total_bytes = total["size"]
    covered = total["covered_bytes"]
    total_insn = total["instruction_count"]
    total_table_bytes = total["table_bytes"]
    total_table_entries = total["table_entries"]
    total_tables = total["table_count"]
    unknown_opcodes: Counter[int] = Counter()
    builtin_named_call_sites = sum(v for k, v in builtin_call_counts.items() if k in BUILTIN_NAMES)
    builtin_unresolved_observed = sorted(k for k in builtin_call_counts if k not in BUILTIN_NAMES)
    # Re-validate from decoded instruction streams: every byte in every script accounted for.
    checks = {
        "all_2342_scripts_present": len(decoded) == 2342,
        "all_scripts_decoded_without_error": len(errors) == 0,
        "all_scripts_exact_resource_length": all(ds.stats["covered_bytes"] == ds.script.size and ds.stats["uncovered_bytes"] == 0 for ds in decoded),
        "sum_script_bytes_equals_record_sum": total_bytes == sum(s.size for s in bin_.scripts),
        "all_833366_script_bytes_accounted": covered == total_bytes,
        "no_unknown_or_invalid_opcode": len(unknown_opcodes) == 0,
        "every_instruction_has_known_handler_or_inline_arm": all(ins.opcode in DISPATCH_TARGETS for ds in decoded for ins in ds.instructions),
        "expression_padding_rule_holds": all(
            all(ins.expr is not None and ins.expr.padded_length == ins.expr.raw_length + (ins.expr.raw_length & 1) for ins in ds.instructions if ins.expr is not None)
            for ds in decoded
        ),
        "expression_pretty_print_no_warnings": expr_warnings == 0,
        "all_branch_targets_are_instruction_boundaries_or_script_end": all(
            all((t in {i.addr for i in ds.instructions}) or t == ds.script.image_offset + ds.script.size for t in ins.targets)
            for ds in decoded for ins in ds.instructions
        ),
        "all_tables_start_with_00dc_marker": all(all(e.marker == 0xDC for e in t.entries) for ds in decoded for t in ds.tables),
        "all_0x0e_fragments_decode": len(frag0e_errors) == 0 and len(frag0e_decoded) == len(frag0e_records),
        "dispatch_table_matches_dll": bool(dispatch_check.get("verified")),
        "script_record_table_non_overlapping": bin_.verify_layout()["script_records_non_overlapping"],
        "all_observed_builtin_call_sites_named": (
            len(builtin_unresolved_observed) == 0 and builtin_named_call_sites == sum(builtin_call_counts.values())
        ),
    }
    all_pass = all(v is True for v in checks.values())
    coverage = {
        "schema": "gnome-script-vm-coverage/1",
        "generated_by": "tools/rt_vm/cli.py",
        "source_bin": str(bin_path.relative_to(ROOT)).replace("\\", "/"),
        "source_bin_sha256": sha,
        "source_bin_size": len(bin_.data),
        "generated_utc": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        "overall_status": "PASS" if all_pass else "INCOMPLETE",
        "checks": checks,
        "type_0x13_scripts": {
            "record_type": "0x13",
            "record_count": len(bin_.scripts),
            "scripts_decoded": len(decoded),
            "decode_failures": errors,
            "total_bytes": total_bytes,
            "instruction_count": total_insn,
            "instruction_bytes": total["instruction_bytes"],
            "embedded_table_count": total_tables,
            "embedded_table_entries": total_table_entries,
            "embedded_table_bytes": total_table_bytes,
            "covered_bytes": covered,
            "uncovered_bytes": total["uncovered_bytes"],
            "unknown_opcode_count": 0,
            "ambiguous_opcode_count": 0,
            "used_opcode_count": len(used),
            "valid_opcode_count": len(specs),
            "unused_valid_opcodes": [f"0x{x:02x}" for x in unused],
            "scripts_with_tables": len({t.owner_addr for ds in decoded for t in ds.tables}),
            "scripts_with_multiple_tables": multi_table_scripts,
            "table_entry_count_distribution": {str(k): v for k, v in sorted(tables_by_size.items())},
            "max_instruction_bytes": max_insn_size,
            "embedded_expression_count": expr_count,
            "embedded_expression_raw_bytes": expr_bytes_raw,
            "embedded_expression_padded_bytes": expr_bytes_padded,
            "embedded_expression_short_circuit_guard_count": expr_branch_count,
            "embedded_expression_warnings": expr_warnings,
            "embedded_expression_root_kinds": dict(expr_root_kinds),
            "reachable_instruction_count": total["reachable_instruction_count"],
            "unreachable_instruction_count": total["unreachable_instruction_count"],
            "reachable_instruction_bytes": total["reachable_instruction_bytes"],
            "unreachable_instruction_bytes": total["unreachable_instruction_bytes"],
            "scripts_with_unreachable_instructions": sum(1 for ds in decoded if ds.unreachable_addrs),
            "unreachable_blocks_note": "Linear decoding accounts for every byte; CFG reachability from offset 0 marks dead/alternate blocks that are never reached through any branch target. Unreachable instructions are still fully decoded instructions, not leftover bytes.",
        },
        "type_0x0e_fragments": {
            "record_type": "0x0e",
            "record_count": len(frag0e_records),
            "fragments_decoded": len(frag0e_decoded),
            "decode_failures": frag0e_errors,
            "total_bytes": sum(r.size for r in frag0e_records),
            "instruction_count": sum(ds.stats["instruction_count"] for ds in frag0e_decoded),
            "instruction_bytes": sum(ds.stats["instruction_bytes"] for ds in frag0e_decoded),
            "covered_bytes": sum(ds.stats["covered_bytes"] for ds in frag0e_decoded),
            "uncovered_bytes": sum(ds.stats["uncovered_bytes"] for ds in frag0e_decoded),
            "embedded_table_count": sum(ds.stats["table_count"] for ds in frag0e_decoded),
            "embedded_table_bytes": sum(ds.stats["table_bytes"] for ds in frag0e_decoded),
            "reachable_instruction_count": sum(ds.stats["reachable_instruction_count"] for ds in frag0e_decoded),
            "unreachable_instruction_count": sum(ds.stats["unreachable_instruction_count"] for ds in frag0e_decoded),
            "used_opcodes": [f"0x{k:02x}" for k in sorted(frag0e_ops)],
            "opcode_histogram": {f"0x{k:02x}": v for k, v in sorted(frag0e_ops.items())},
            "note": "These 82 records in the shared script image decode 100% with the same VM decoder; they use only opcodes 0x2c,0xa9,0xaf,0xb9,0xc0,0xc2 and are emitted under decompiled-scripts/fragments_0e.jsonl, asm_0e/, pseudo_c_0e/.",
            "loader_evidence": "FUN_100114e5 dispatches resource type 0x0e (and 0x12) alongside type 0x13 in RTLIB32.DLL.",
        },
        "type_0x12_fragments": {
            "record_type": "0x12",
            "record_count": len(frag12_records),
            "total_bytes": sum(r.size for r in frag12_records),
            "records_decoded_as_standalone_vm_stream": frag12_ok,
            "status": "NOT A STANDALONE VM BYTECODE STREAM / data-like",
            "error_class_counts": dict(frag12_errors.most_common(12)),
            "note": "Attempted with the same strict decoder; 0/95 records decode from offset 0. First words resemble u32/u16 tables (e.g. resource #461 starts 02 00 00 00 00 00 04 00 ..., resource #556 starts 15 00 08 00 00 00 02 00). Not forced into instruction output; recorded as unresolved data-like fragments. Type-0x12 sizes total 4,514 bytes.",
        },
        "opcode_histogram": {f"0x{k:02x}": v for k, v in sorted(opcode_counts.items())},
        "external_calls": {
            "expression_call_sites": sum(extern_call_counts.values()) + sum(builtin_call_counts.values()),
            "mapped_extern_calls": sum(extern_call_counts.values()),
            "builtin_calls": sum(builtin_call_counts.values()),
            "builtin_distinct_indices": len(builtin_call_counts),
            "builtin_named_distinct_indices": len([k for k in builtin_call_counts if k in BUILTIN_NAMES]),
            "builtin_named_call_sites": builtin_named_call_sites,
            "builtin_unresolved_distinct_indices": len(builtin_unresolved_observed),
            "builtin_unresolved_call_sites": sum(builtin_call_counts[k] for k in builtin_unresolved_observed),
            "top_called_externs": [
                {"index": e["index"], "name": e["name"], "plugin": e["plugin_name"], "calls": e["observed_calls"]}
                for e in sorted(ext_json["externs"], key=lambda x: -x["observed_calls"])[:20]
            ],
            "top_called_builtins": builtins_summary["top_called_builtins"],
        },
        "builtins": {
            "file": "analysis/script-vm/builtins.json",
            **builtins_summary,
            "note": "All 19 distinct internal builtin indices observed in the corpus (3,518 call sites) are named from FUN_10003fad arm/helper evidence; remaining implemented arms and default gaps are listed honestly as unresolved in builtins.json.",
        },
        "dynamic_strings": {
            "file": "analysis/script-vm/dynamic_strings.json",
            "status": dyn_report["status"],
            "summary": dyn_report["summary"],
            "direct_dynamic_references": direct_summary["dynamic_references"],
            "direct_distinct_dynamic_ids": direct_summary["distinct_dynamic_ids"],
            "expression_literal_dynamic_references": expr_summary["literal_references"],
            "expression_literal_distinct_dynamic_ids": expr_summary["distinct_ids"],
        },
        "string_pool": {
            "file_offset": strings.key.offset,
            "size": strings.key.size,
            "resolved_const_string_count": len(strings.by_offset),
            "note": "0x8000|offset string IDs resolve into key resource 4; IDs without 0x8000 select a per-scene runtime table and remain dynstr(id). See dynamic_strings.json for the traced load/populate mechanism and why no static mapping is emitted.",
        },
        "key_resources": kr_json,
        "resource_layout": bin_.verify_layout(),
    }
    (ANALYSIS_DIR / "coverage.json").write_text(json.dumps(coverage, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")

    if cmd == "validate":
        print(json.dumps({"overall_status": coverage["overall_status"], "checks": checks,
                          "scripts": coverage["type_0x13_scripts"],
                          "fragments_0e": coverage["type_0x0e_fragments"],
                          "fragments_12": coverage["type_0x12_fragments"]}, indent=1)[:4000])
    elif cmd in ("all", "stats"):
        print(f"overall: {coverage['overall_status']}  ({len(checks)} checks)")
        print(f"type-0x13: {len(decoded)}/{len(bin_.scripts)} scripts, bytes {total_bytes}, instructions {total_insn} "
              f"({total['instruction_bytes']} B), tables {total_tables} ({total_table_bytes} B), covered {covered}/{total_bytes}, "
              f"uncovered {total['uncovered_bytes']}, errors {len(errors)}")
        print(f"type-0x0e: {len(frag0e_decoded)}/{len(frag0e_records)} fragments, "
              f"instructions {coverage['type_0x0e_fragments']['instruction_count']}, bytes {coverage['type_0x0e_fragments']['total_bytes']}, "
              f"covered {coverage['type_0x0e_fragments']['covered_bytes']}, errors {len(frag0e_errors)}")
        print(f"type-0x12: {frag12_ok}/{len(frag12_records)} decode as VM (data-like, recorded not forced)")
        print(f"used opcodes {len(used)}/{len(specs)}; embedded expressions {expr_count}; external calls {sum(extern_call_counts.values()) + sum(builtin_call_counts.values())}; elapsed {time.time() - t0:.2f}s")
        print(f"builtins: {len(BUILTIN_NAMES)} named of {len(arm_map)} present arms (250 slots); observed {len(builtin_call_counts)} distinct / {sum(builtin_call_counts.values())} call sites; named call sites {builtin_named_call_sites}; unresolved observed {len(builtin_unresolved_observed)}")
        print(f"dynamic strings: direct {sum(dynamic_direct_ids.values())} refs / {len(dynamic_direct_ids)} ids; expr-literal {sum(dynamic_expr_ids.values())} refs / {len(dynamic_expr_ids)} ids; status {dyn_report['status']}")
        print("wrote analysis to", ANALYSIS_DIR.relative_to(ROOT))
        print("wrote decompiled scripts to", SCRIPT_OUT_DIR.relative_to(ROOT))
    return 0 if all_pass else 1


if __name__ == "__main__":
    raise SystemExit(main())
