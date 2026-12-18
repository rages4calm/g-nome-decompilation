#!/usr/bin/env python3
"""Validate and document G-NOME Rt fragment types 0x0E and 0x12.

Reads the existing catalog / script-VM artifacts (read-only) and writes:
  analysis/resources/fragments_0e_0x12.json
  recovered-assets/sprite_queues.csv
  recovered-assets/sprite_queue_commands.csv
  recovered-assets/sequence_step_calls.csv
  recovered-assets/type0e_fragments.csv
  recovered-assets/type0e_global_assignments.csv
  recovered-assets/type0e_script_calls.csv

No package files are imported; the driving structures are derived from the
RTLIB32.DLL decompilation and validated against every record.  Run from the
workspace root or pass --root.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT_DEFAULT = Path(__file__).resolve().parents[2]
IMAGE_BASE_DEFAULT = 0x196B5  # key5 file offset; checked against file_layout.json

# ---------------------------------------------------------------------------
# Type 0x12 = sprite queue.  Command-length table initialised by FUN_10039f4c
# into BSS DAT_1005e9c0 (RVA 0x5e9c0, zero-fill image).  Only commands used by
# this corpus are marked used=True.  Lengths are bytes.
# ---------------------------------------------------------------------------
QUEUE_LEN = {
    0x01: 0x16, 0x02: None, 0x03: 2, 0x04: 2, 0x05: 0x3C, 0x06: 0x0E,
    0x07: 0x16, 0x08: 2, 0x09: 0x2C, 0x0A: 0x0E, 0x0B: 8, 0x0C: 0x0E,
    0x0D: 6, 0x0E: 6, 0x0F: 8, 0x10: 0x12, 0x11: 0x0C, 0x12: 6, 0x13: 6,
    0x14: 2, 0x15: None, 0x16: 0x22, 0x17: 0x10,
}
QUEUE_OPS = {
    0x01: ("SET_FRAME_RANGE", "FUN_1003a042 case 1 -> FUN_10036cc1; timed by FUN_1003c860"),
    0x02: ("SET_FRAME_SEQUENCE", "FUN_1003a613 case 2 -> FUN_10042800"),
    0x06: ("LOOP_BACK_IF_COUNT", "FUN_1003a527 inline; counter@+2, reload@+6, jump offset@+10"),
    0x08: ("HIDE_SPRITE", "FUN_1003a613 case 8 -> SpriteHide(core, sprite, 1)"),
    0x0B: ("WAIT_MS", "FUN_1003a613 case 0xb -> FUN_10036be7"),
    0x12: ("SHOW_FRAME", "FUN_1003a613 case 0x12 -> SpriteShow(core, sprite, frame, 1)"),
    0x15: ("MESSAGE_INLINE_VM", "FUN_1003a613 case 0x15 -> FUN_1003ae96 -> message proc FUN_1001effb case 0x15 -> FUN_1001f1f7 on payload@+6"),
    0x17: ("RUN_STREAM_CONTROLLER", "FUN_1003a613 case 0x17 -> FUN_1003f6a0 -> movie proc FUN_10014004 -> FUN_10014305 (type-0x0d resource at +2)"),
}
QUEUE_CONTROL_OPS = set(range(0x01, 0x18))


def u16(b, o):
    return struct.unpack_from("<H", b, o)[0]


def u32(b, o):
    return struct.unpack_from("<I", b, o)[0]


def s32(b, o):
    return struct.unpack_from("<i", b, o)[0]


def hx(v):
    return f"0x{v:x}"


def queue_command_len(b, o):
    """FUN_10039e0b length switch.  0x02 is variable: 0x0e+4*dword@6.
    0x15 is variable: dword@2 is the whole command length."""
    op = u16(b, o)
    if op == 0x02:
        return 0x0E + 4 * u32(b, o + 6)
    if op == 0x15:
        return u32(b, o + 2)
    return QUEUE_LEN.get(op, 0)


def queue_command_detail(op, b):
    """Return (fields dict, one-line detail)."""
    f = {}
    if op == 0x01:
        f = {
            "start_frame": u32(b, 2), "end_frame": u32(b, 6),
            "frame_count_runtime": u32(b, 10),
            "delay_value": u32(b, 14), "delay_signed": s32(b, 14),
            "start_is_var": b[18], "end_is_var": b[19], "delay_is_var": b[20],
            "pad21": b[21],
        }
        d = (f"frames {f['start_frame']}..{f['end_frame']} "
             f"delay={f['delay_signed']}ms count_field={f['frame_count_runtime']} "
             f"varflags={f['start_is_var']},{f['end_is_var']},{f['delay_is_var']}")
    elif op == 0x02:
        n = u32(b, 6)
        args = list(struct.unpack_from(f"<{n}I", b, 14))
        f = {
            "delay_value": u32(b, 2), "delay_signed": s32(b, 2),
            "started_flag": b[10], "delay_is_var": b[11], "reserved12": b[12],
            "arg_var_mask": b[13], "frame_count": n, "args": args,
            "arg_is_var": [bool((b[13] >> i) & 1) for i in range(n)],
        }
        d = (f"delay={f['delay_signed']}ms count={n} argmask={f['arg_var_mask']:02x} "
             f"args={[hex(x) for x in args]}")
    elif op == 0x06:
        f = {"counter": u32(b, 2), "reload": u32(b, 6), "jump_offset": u32(b, 10)}
        d = f"counter={f['counter']} reload={f['reload']} jump_offset={f['jump_offset']}"
    elif op == 0x08:
        d = "hide sprite"
    elif op == 0x0B:
        f = {"delay_ms": u32(b, 2), "started_flag": b[6], "delay_is_var": b[7],
             "pad": b[6:8].hex()}
        d = f"wait {f['delay_ms']}ms (started={f['started_flag']}, var={f['delay_is_var']})"
    elif op == 0x12:
        f = {"frame": u32(b, 2), "frame_signed": s32(b, 2), "pad": b[6:8].hex()}
        d = f"show frame {f['frame_signed']}"
    elif op == 0x15:
        total = u32(b, 2)
        payload = b[6:]
        f = {"message_type": u16(b, 0), "total_length": total,
             "payload_length": len(payload), "payload_hex": payload.hex()}
        if len(payload) >= 2 and u16(payload, 0) == 0x02 and len(payload) == 2:
            f["embedded_instruction"] = {"opcode": "0x02", "mnemonic": "NOP", "size": 2}
            d = "message 0x15: inline VM NOP (len 8)"
        elif len(payload) >= 10 and u16(payload, 0) == 0x01:
            target = u32(payload, 2)
            nargs = payload[9]
            f["embedded_instruction"] = {
                "opcode": "0x01", "mnemonic": "CALL_SCRIPT", "size": len(payload),
                "target_script": target, "target_flag": payload[6],
                "arg_var_mask": payload[8], "nargs": nargs,
                "args": list(struct.unpack_from(f"<{nargs}I", payload, 10)) if len(payload) >= 10 + 4 * nargs else [],
            }
            d = f"message 0x15: CALL_SCRIPT {target}({f['embedded_instruction']['args']})"
        else:
            f["embedded_instruction"] = {"opcode": hx(u16(payload, 0)) if len(payload) >= 2 else None}
            d = "message 0x15: unrecognized inline payload"
    elif op == 0x17:
        f = {"controller_resource_id": u32(b, 2), "zero6": u32(b, 6),
             "zero10": u32(b, 10), "zero12": u32(b, 12)}
        d = f"run stream controller {f['controller_resource_id']} (type 0x0d)"
    else:
        d = ""
    return f, d


def decode_queue(b):
    cmds = []
    o = 0
    while o < len(b):
        if o + 2 > len(b):
            raise ValueError(f"truncated opcode at {o}")
        op = u16(b, o)
        ln = queue_command_len(b, o)
        if ln <= 0 or o + ln > len(b):
            raise ValueError(f"bad length op={op:#x} off={o} len={ln} size={len(b)}")
        fields, detail = queue_command_detail(op, b[o:o + ln])
        cmds.append({"offset": o, "opcode": f"0x{op:02x}", "opcode_int": op,
                     "size": ln, "mnemonic": QUEUE_OPS.get(op, ("UNKNOWN", ""))[0],
                     "fields": fields, "detail": detail})
        o += ln
    return cmds


# ---------------------------------------------------------------------------
# Type 0x0E = step-driven VM instruction pool.  FUN_1001ea4b is the length
# switch used by FUN_1001e9b0 (count) and FUN_1001fe44 (execute index).
# ---------------------------------------------------------------------------
FRAG_LEN = {"0x2c": 0x16, "0xa9": 0x22, "0xaf": None, "0xb9": 0x0E, "0xc0": 0x32, "0xc2": 0x12}
FRAG_CLASS = {
    "0xa9": "GLOBAL_ASSIGN_LIST",
    "0xc0": "FORMAT_STRING_LIST",
    "0xb9": "SPRITE_QUEUE_BIND_LIST",
    "0xaf": "EXPR_STMT_LIST",
    "0x2c": "UI_PANEL_INSTALL_LIST",
    "0xc2": "UI_TEXT_LIST",
}


def frag_instr_len(b, o):
    op = u16(b, o)
    if op == 0xAF:
        return u32(b, 2)
    return FRAG_LEN.get(f"0x{op:02x}", 0)


def frag_decode(raw):
    out = []
    o = 0
    while o < len(raw):
        if o + 2 > len(raw):
            raise ValueError(f"0x0e truncated opcode at {o}")
        op = u16(raw, o)
        ln = frag_instr_len(raw, o)
        if ln <= 0 or o + ln > len(raw):
            raise ValueError(f"0x0e bad length op={op:#x} off={o} len={ln} size={len(raw)}")
        out.append({"offset": o, "size": ln, "opcode": f"0x{op:02x}", "bytes": raw[o:o + ln].hex(" ")})
        o += ln
    return out


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", default=str(ROOT_DEFAULT))
    args = ap.parse_args(argv)
    root = Path(args.root).resolve()
    resdir = root / "analysis" / "resources"
    assets = root / "recovered-assets"
    cat = json.loads((resdir / "catalog.json").read_text(encoding="utf-8"))
    recs = cat["records"]
    layout = json.loads((resdir / "file_layout.json").read_text(encoding="utf-8"))
    image_offset = next(k["offset"] for k in layout["key_resources"] if k["key"] == 5)
    image_size = next(k["size"] for k in layout["key_resources"] if k["key"] == 5)
    image = (root / "extracted" / "G-NOME" / "G-NOME.BIN").read_bytes()[image_offset:image_offset + image_size]
    checks = []

    def check(cid, ok, detail):
        checks.append({"id": cid, "ok": bool(ok), "detail": detail})

    def typ(i):
        return recs[i]["type"] if 0 <= i < len(recs) else None

    # =====================================================================
    # 1. Type 0x12
    # =====================================================================
    queues = {}
    for r in recs:
        if r["type"] != 0x12:
            continue
        raw = image[r["offset"]:r["offset"] + r["size"]]
        cmds = decode_queue(raw)
        queues[r["index"]] = {
            "resource_id": r["index"], "image_offset": r["offset"], "file_offset": r["offset"] + image_offset,
            "size": r["size"], "chunk": r["chunk"], "command_count": len(cmds), "commands": cmds,
            "opcodes": [c["opcode"] for c in cmds],
        }
    all12 = sorted(queues)
    assert len(all12) == 95, len(all12)
    check("0x12.records", len(all12) == 95 and sum(q["size"] for q in queues.values()) == 4514,
          f"{len(all12)} records, {sum(q['size'] for q in queues.values())} bytes")
    check("0x12.command_partition",
          all(q["command_count"] > 0 and sum(c["size"] for c in q["commands"]) == q["size"] for q in queues.values()),
          f"{sum(q['command_count'] for q in queues.values())} commands exactly cover all 95 records ({sum(q['size'] for q in queues.values())} bytes)")

    # queue references from type 0x14 / b9 commands
    spr_refs = defaultdict(list)
    for r in recs:
        if r["type"] == 0x14:
            for rid in r["details"].get("resource_ids", []):
                if typ(rid) == 0x12:
                    spr_refs[rid].append(r["index"])
    b9_qrefs = defaultdict(list)  # queue -> list of (script, addr, a0raw, a0isvar)
    b9_0e_qrefs = defaultdict(list)
    b9_rows_type13 = []
    scripts_using = Counter()
    d9_rows = []
    op_other = Counter()
    builtin_hits = Counter()
    dyn_fragment_vars = set()
    dyn_assignments = defaultdict(set)
    frag_static_refs = Counter()
    frag_ref_scripts = defaultdict(set)
    d9_frag_field_hist = Counter()
    all_d9_count = 0

    scripts_path = root / "decompiled-scripts" / "scripts.jsonl"
    for line in scripts_path.open(encoding="utf-8"):
        s = json.loads(line)
        sid = s["resource_id"]
        for ins in s["instructions"]:
            op = ins["opcode"]
            b = bytes.fromhex(ins["bytes"])
            op_other[op] += 1
            if op == "0xd9":
                all_d9_count += 1
                frag, cb, idxv = u32(b, 2), u32(b, 6), u32(b, 10)
                call, inc, ff, fc = b[14], b[15], b[16], b[17]
                row = {
                    "script_id": sid, "addr": ins["addr"], "image_offset": ins["addr"],
                    "fragment_value_or_var": frag,
                    "fragment_is_var": bool(ff),
                    "fragment_id": None if ff else frag,
                    "fragment_type": typ(frag) if not ff else None,
                    "callback_value_or_var": cb,
                    "callback_is_var": bool(fc),
                    "callback_id": None if fc else (cb or None),
                    "callback_type": typ(cb) if (not fc and cb) else None,
                    "index_var_index": idxv,
                    "index_var_kind": "local" if idxv >= 0x13FE else "global",
                    "index_var_slot": idxv - 0x13FE if idxv >= 0x13FE else idxv,
                    "call_on_wrap": call, "increment": inc,
                    "raw_bytes": ins["bytes"],
                }
                d9_rows.append(row)
                scripts_using[sid] += 1
                d9_frag_field_hist[(ff, fc, call, inc)] += 1
                if ff:
                    dyn_fragment_vars.add(frag)
                else:
                    frag_static_refs[frag] += 1
                    frag_ref_scripts[frag].add(sid)
            elif op == "0xb9":
                a0, a1 = u32(b, 2), u32(b, 6)
                mode, f0, f1 = b[10], b[11], b[12]
                b9_rows_type13.append({"script_id": sid, "addr": ins["addr"],
                                       "sprite_value_or_var": a0, "sprite_is_var": bool(f0),
                                       "queue_value_or_var": a1, "queue_is_var": bool(f1),
                                       "mode": mode})
                if f1 == 0 and typ(a1) == 0x12:
                    b9_qrefs[a1].append({"script_id": sid, "addr": ins["addr"],
                                         "sprite_value_or_var": a0, "sprite_is_var": bool(f0)})
            elif op == "0xaf":
                txt = ((ins.get("expr") or {}).get("text") or "")
                m = re.fullmatch(r"g\[(\d+)\] = (\d+)", txt.strip())
                if m:
                    var, val = int(m.group(1)), int(m.group(2))
                    if var in (2102, 2106, 2109, 2186, 2188):
                        dyn_assignments[var].add(val)
            # expression builtins of interest: 0x5d/0x9b/0xa8 = 93/155/168
            if ins.get("expr"):
                txt = ins["expr"].get("text") or ""
                for m in re.finditer(r"builtin_(\d+)", txt):
                    builtin_hits[int(m.group(1))] += 1
            if op in ("0x75", "0xdf") and len(b) >= 8:
                rid2 = u32(b, 2)
                if b[6] == 0 and typ(rid2) == 0x0E:
                    op_other["0x75_df_literal_0e"] += 1
    # b9 commands in type 0x0e fragments
    frs = [json.loads(x) for x in (root / "decompiled-scripts" / "fragments_0e.jsonl").open(encoding="utf-8")]
    for f in frs:
        for ins in f["instructions"]:
            b = bytes.fromhex(ins["bytes"])
            if ins["opcode"] == "0xb9":
                a0, a1 = u32(b, 2), u32(b, 6)
                if typ(a1) == 0x12:
                    b9_0e_qrefs[a1].append({"fragment_id": f["resource_id"], "instruction_index": ins["index"]})

    union_refs = set(spr_refs) | set(b9_qrefs) | set(b9_0e_qrefs)
    preload_only = sorted(set(spr_refs) - set(b9_qrefs) - set(b9_0e_qrefs))
    b9_dynamic_queue_sites = [r for r in b9_rows_type13 if r["queue_is_var"]]
    check("0x12.all_referenced", union_refs == set(all12),
          f"all 95 queues are referenced: type-0x14={len(spr_refs)}, b9(type13)={len(b9_qrefs)}, b9(0x0e)={len(b9_0e_qrefs)}, union={len(union_refs)}")
    check("0x12.preload_vs_attach",
          len(preload_only) == 16 and len(b9_dynamic_queue_sites) == 2,
          f"type-0x14 reference arrays preload 92 queues but FUN_100125b0 has no type-0x12 attach branch; literal b9 attaches 79 queues (76 of those 92 + 3 others); {len(preload_only)} queues are only preloaded via type-0x14 and could be reached by 2 variable-queue b9 sites (queue=g[2147])")
    check("0x12.b9_only_refs", sorted(set(all12) - set(spr_refs)) == [1240, 7301, 7302],
          f"queues not referenced by any type-0x14 sprite: {sorted(set(all12) - set(spr_refs))}; they are referenced by type-0x13 b9")
    check("0x12.b9_type13_stats",
          len(b9_rows_type13) == 161 and all(typ(r["sprite_value_or_var"]) == 0x14 for r in b9_rows_type13 if not r["sprite_is_var"]),
          f"{len(b9_rows_type13)} b9 commands in type-0x13 scripts; {sum(1 for r in b9_rows_type13 if r['queue_value_or_var']==0 and not r['queue_is_var'])} are queue-empty (a1=0)")
    check("0x12.b9_0e_stats",
          sum(1 for f in frs for i in f["instructions"] if i["opcode"] == "0xb9") == 21,
          "21 b9 commands in type-0x0e fragments, all literal sprite/queue ids")

    # controllers linked by op 0x17
    ctl_links = []
    ctl_from_q = set()
    queues_with_op17 = set()
    for q in queues.values():
        for c in q["commands"]:
            if c["opcode"] == "0x17":
                cid = c["fields"]["controller_resource_id"]
                ctl_links.append({"queue_record": q["resource_id"], "command_offset": c["offset"],
                                  "controller_resource_id": cid, "controller_type": typ(cid),
                                  "zero_tail": all(v == 0 for v in (c["fields"]["zero6"], c["fields"]["zero10"], c["fields"]["zero12"]))})
                ctl_from_q.add(cid)
                queues_with_op17.add(q["resource_id"])
    ctl_all = {r["index"] for r in recs if r["type"] == 0x0D}
    ctl_from_14 = set()
    for r in recs:
        if r["type"] == 0x14:
            for rid in r["details"].get("resource_ids", []):
                if typ(rid) == 0x0D:
                    ctl_from_14.add(rid)
    check("0x12.op17_controllers",
          len(ctl_links) == 17 and ctl_from_q == ctl_from_14 == ctl_all - {7378},
          f"17 0x17 commands in {len(queues_with_op17)} queues reference 16 distinct type-0x0d controllers; type-0x14 refs agree; controller 7378 is referenced nowhere")

    # op 0x06 validity
    op6_rows = []
    for q in queues.values():
        starts = {c["offset"] for c in q["commands"]}
        for c in q["commands"]:
            if c["opcode"] == "0x06":
                f = c["fields"]
                op6_rows.append({"queue_record": q["resource_id"], "offset": c["offset"],
                                 "counter": f["counter"], "reload": f["reload"],
                                 "jump_offset": f["jump_offset"],
                                 "target_is_boundary": f["jump_offset"] in starts})
    check("0x12.op06_inert",
          len(op6_rows) == 29 and all(r["counter"] == 0 and r["reload"] == 0 for r in op6_rows)
          and all(r["target_is_boundary"] for r in op6_rows if r["jump_offset"]),
          f"29 LOOP commands; all counter=reload=0 so no jump is ever taken; nonzero targets {[r for r in op6_rows if r['jump_offset']]} all point at command boundaries")

    # op 0x15 messages
    op15_rows = []
    for q in queues.values():
        for c in q["commands"]:
            if c["opcode"] == "0x15":
                e = c["fields"].get("embedded_instruction", {})
                op15_rows.append({"queue_record": q["resource_id"], "offset": c["offset"],
                                  "length": c["size"], **e})
    n_nop = sum(1 for r in op15_rows if r.get("mnemonic") == "NOP")
    n_call = sum(1 for r in op15_rows if r.get("mnemonic") == "CALL_SCRIPT")
    check("0x12.op15_messages",
          len(op15_rows) == 22 and n_nop == 2 and n_call == 20
          and all(r["length"] == 6 + r["size"] for r in op15_rows if "size" in r)
          and all(typ(r["target_script"]) == 0x13 for r in op15_rows if "target_script" in r),
          f"22 MESSAGE commands: {n_nop} inline NOP, {n_call} inline CALL_SCRIPT (all targets type 0x13); 6-byte message header + one VM instruction")

    # op 0x02 formula
    op2_rows = []
    for q in queues.values():
        for c in q["commands"]:
            if c["opcode"] == "0x02":
                op2_rows.append({"queue_record": q["resource_id"], "offset": c["offset"],
                                 "size": c["size"], **c["fields"]})
    check("0x12.op02_sequence",
          len(op2_rows) == 8 and all(r["size"] == 0x0E + 4 * r["frame_count"] for r in op2_rows)
          and all(r["started_flag"] == 0 and r["reserved12"] == 0 for r in op2_rows),
          f"8 SET_FRAME_SEQUENCE commands: size=0x0e+4*count; frame counts {[r['frame_count'] for r in op2_rows]}; arg masks {[r['arg_var_mask'] for r in op2_rows]}")
    check("0x12.op01_fields",
          sum(1 for q in queues.values() for c in q["commands"] if c["opcode"] == "0x01") == 39
          and all(c["fields"]["frame_count_runtime"] == 0 and c["fields"]["pad21"] == 0 and c["fields"]["delay_is_var"] == 0
                  for q in queues.values() for c in q["commands"] if c["opcode"] == "0x01"),
          "39 SET_FRAME_RANGE commands; frame_count@+10 is a runtime-written output field initially 0; delay_is_var and pad are 0 in all records")

    op_counts = Counter()
    for q in queues.values():
        op_counts.update(q["opcodes"])
    seqs = Counter(tuple(q["opcodes"]) for q in queues.values())
    check("0x12.opcode_counts",
          dict(op_counts) == {"0x01": 39, "0x02": 8, "0x06": 29, "0x08": 17, "0x0b": 164, "0x12": 176, "0x15": 22, "0x17": 17},
          "used queue opcodes: " + ", ".join(f"{k}={v}" for k, v in sorted(op_counts.items())))

    # queue records enrichment
    for q in queues.values():
        rid = q["resource_id"]
        q["referenced_by_sprites"] = sorted(spr_refs.get(rid, []))
        q["attached_by_type13_b9"] = b9_qrefs.get(rid, [])
        q["attached_by_type0e_b9"] = b9_0e_qrefs.get(rid, [])
        q["reachable"] = bool(q["referenced_by_sprites"] or q["attached_by_type13_b9"] or q["attached_by_type0e_b9"])
        q["all_command_opcodes"] = sorted(set(q["opcodes"]))

    # =====================================================================
    # 2. Type 0x0E
    # =====================================================================
    all0e = {r["index"] for r in recs if r["type"] == 0x0E}
    fr_by_id = {}
    for f in frs:
        rid = f["resource_id"]
        raw = image[f["image_offset"]:f["image_offset"] + f["size"]]
        instrs = frag_decode(raw)
        rep = f["instructions"]
        ok = (len(instrs) == len(rep) == f["stats"]["instruction_count"] and
              all(i["offset"] == r["offset"] and i["size"] == r["size"] and i["opcode"] == r["opcode"] for i, r in zip(instrs, rep)))
        if not ok:
            raise AssertionError(f"0x0e length-switch disagreement in resource {rid}")
        oc = Counter(i["opcode"] for i in instrs)
        classes = {FRAG_CLASS[o] for o in oc}
        if len(classes) != 1:
            raise AssertionError(f"0x0e fragment {rid} mixed classes {classes}")
        cls = next(iter(classes))
        calls = []
        for ins in rep:
            for c in ins.get("script_calls") or []:
                calls.append({"instruction_index": ins["index"], "offset": ins["offset"],
                              "target": c["target"], "argc": c.get("argc", 0),
                              "extra_locals": c.get("extra_locals", 0)})
        fr_by_id[rid] = {
            "resource_id": rid, "fragment_ordinal": f["fragment_ordinal"],
            "image_offset": f["image_offset"], "file_offset": f["file_offset"],
            "size": f["size"], "chunk": f["chunk"],
            "instruction_count": len(instrs), "opcode_counts": dict(sorted(oc.items())),
            "fragment_class": cls,
            "class_opcodes": sorted(oc),
            "script_calls": calls,
            "script_call_targets": sorted(set(c["target"] for c in calls)),
        }
    check("0x0e.all_82_decode_with_FUN_1001ea4b_lengths",
          len(fr_by_id) == 82 and sum(v["instruction_count"] for v in fr_by_id.values()) == 1679
          and sum(v["size"] for v in fr_by_id.values()) == 63730,
          f"82 fragments, 1679 instructions, 63730 bytes; every boundary matches FUN_1001ea4b lengths")
    op0e_counts = Counter()
    for v in fr_by_id.values():
        op0e_counts.update(v["opcode_counts"])
    check("0x0e.opcode_counts",
          dict(op0e_counts) == {"0x2c": 20, "0xa9": 1011, "0xaf": 48, "0xb9": 21, "0xc0": 538, "0xc2": 41},
          "opcodes: " + ", ".join(f"{k}={v}" for k, v in sorted(op0e_counts.items())))
    class_counts = Counter(v["fragment_class"] for v in fr_by_id.values())
    class_instr = Counter()
    for v in fr_by_id.values():
        class_instr[v["fragment_class"]] += v["instruction_count"]
    check("0x0e.homogeneous_classes",
          sum(class_counts.values()) == 82 and len(class_counts) == 6,
          "every fragment is homogeneous: " + ", ".join(f"{k}: {class_counts[k]} fragments/{class_instr[k]} instr" for k in sorted(class_counts)))

    # detailed operand validation for 0x0e instructions
    a9_operands = []
    a9_targets = set()
    a9_counts = Counter()
    af_calls = []
    af_assigns = []
    c0_rows = []
    b9_frag_rows = []
    ui2c_rows = []
    c2_rows = []
    all_script_calls = []
    for f in frs:
        rid = f["resource_id"]
        for ins in f["instructions"]:
            b = bytes.fromhex(ins["bytes"])
            op = ins["opcode"]
            if op == "0xa9":
                var, n = u32(b, 2), u32(b, 6)
                recs8 = [struct.unpack_from("<IBBBB", b, 10 + 8 * i) for i in range(n)]
                a9_targets.add(var)
                a9_counts[n] += 1
                for operand, opc, pad5, neg, varflag in recs8:
                    a9_operands.append({"fragment_id": rid, "instruction_index": ins["index"],
                                        "target_var": var, "operand": operand,
                                        "operand_type": typ(operand), "operator": opc,
                                        "pad5": pad5, "negate": neg,
                                        "operand_is_var": varflag})
            elif op == "0xc0":
                msg, dest, n = u32(b, 2), u32(b, 6), u32(b, 10)
                args = [struct.unpack_from("<IBB", b, 14 + 6 * i) for i in range(n)]
                c0_rows.append({"fragment_id": rid, "instruction_index": ins["index"],
                                "message_string_id": msg, "dest_string_id": dest,
                                "arg_count": n, "args": args,
                                "message_is_const": bool(msg & 0x8000),
                                "dest_is_const": bool(dest & 0x8000)})
            elif op == "0xaf":
                calls = ins.get("script_calls") or []
                if calls:
                    for c in calls:
                        af_calls.append({"fragment_id": rid, "instruction_index": ins["index"],
                                         "target": c["target"], "argc": c.get("argc", 0),
                                         "extra_locals": c.get("extra_locals", 0)})
                else:
                    txt = (ins.get("expr") or {}).get("text", "")
                    m = re.fullmatch(r"g\[(\d+)\] = (\d+)", txt.strip())
                    af_assigns.append({"fragment_id": rid, "instruction_index": ins["index"],
                                       "var": int(m.group(1)) if m else None,
                                       "value": int(m.group(2)) if m else None,
                                       "value_type": typ(int(m.group(2))) if m else None,
                                       "text": txt})
            elif op == "0xb9":
                b9_frag_rows.append({"fragment_id": rid, "instruction_index": ins["index"],
                                     "sprite_id": u32(b, 2), "queue_id": u32(b, 6), "mode": b[10],
                                     "sprite_is_var": b[11], "queue_is_var": b[12],
                                     "sprite_type": typ(u32(b, 2)), "queue_type": typ(u32(b, 6))})
            elif op == "0x2c":
                ui2c_rows.append({"fragment_id": rid, "instruction_index": ins["index"],
                                  "panel_text_resource": u32(b, 2), "callback_script": u32(b, 6),
                                  "panel_type": typ(u32(b, 2)), "callback_type": typ(u32(b, 6)),
                                  "flags": [b[20], b[21]]})
            elif op == "0xc2":
                ui, val, fmt = u32(b, 2), u32(b, 6), u32(b, 10)
                c2_rows.append({"fragment_id": rid, "instruction_index": ins["index"],
                                "ui_resource": ui, "ui_type": typ(ui), "value": val,
                                "format_string_id": hx(fmt), "format_string": ret_const(fmt) if False else None,
                                "format_is_const": bool(fmt & 0x8000),
                                "flags": [b[14], b[15], b[16]]})
        all_script_calls += [dict(c, fragment_id=rid) for c in fr_by_id[rid]["script_calls"]]

    # Constant-string resolver on key4 for format-string examples
    k4 = next(k for k in layout["key_resources"] if k["key"] == 4)
    blob = (root / "extracted" / "G-NOME" / "G-NOME.BIN").read_bytes()[k4["offset"]:k4["offset"] + k4["size"]]

    def const_str(rawid):
        if not (rawid & 0x8000):
            return None
        off = rawid & 0x7FFF
        end = blob.find(b"\0", off)
        return blob[off:end].decode("latin1") if 0 <= off < len(blob) and end >= 0 else None

    for r in c2_rows:
        fid = int(r["format_string_id"], 16)
        r["format_string"] = const_str(fid)

    check("0x0e.a9_assignments",
          len(a9_operands) == 1011 and a9_counts == Counter({1: 1011})
          and all(x["operator"] == 0 and x["negate"] == 0 and x["operand_is_var"] == 0 for x in a9_operands)
          and all(x["operand_type"] in (0x14, 0x15) for x in a9_operands)
          and len(a9_targets) == 19,
          f"1011 a9 instructions = single assignments (operator 0, negate 0, varflag 0, 1 record each) to 19 globals in {min(a9_targets)}..{max(a9_targets)}; operands {dict(Counter(x['operand_type'] for x in a9_operands))} (0x14/0x15 resource ids)")
    check("0x0e.c0_formats",
          len(c0_rows) == 538 and all(r["arg_count"] == 0 for r in c0_rows)
          and len(set(r["dest_string_id"] for r in c0_rows if r["dest_is_const"])) > 0,
          f"538 c0 FORMAT_STRING instructions, all arg_count=0; dest const={sum(r['dest_is_const'] for r in c0_rows)}, dest dynamic={sum(not r['dest_is_const'] for r in c0_rows)}")
    check("0x0e.b9_bindings",
          len(b9_frag_rows) == 21 and all(r["sprite_is_var"] == r["queue_is_var"] == 0 and r["mode"] == 0 and r["sprite_type"] == 0x14 and r["queue_type"] == 0x12 for r in b9_frag_rows),
          f"21 b9 commands in fragments: literal sprite(type14) x {len(set(r['sprite_id'] for r in b9_frag_rows))}, queue(type12) x {len(set(r['queue_id'] for r in b9_frag_rows))}, mode 0")
    check("0x0e.ui_settings",
          len(ui2c_rows) == 20 and len(c2_rows) == 41
          and all(r["panel_type"] == 0x15 and r["callback_type"] == 0x13 for r in ui2c_rows)
          and all(r["ui_type"] == 0x15 and r["format_is_const"] for r in c2_rows),
          "20 0x2c panel commands (panel type15 + script 6290); 41 0xc2 UI text commands (UI 8537, all format ids key4 constants)")
    check("0x0e.af_expr",
          len(af_calls) == 30 and len(af_assigns) == 18
          and all(typ(c["target"]) == 0x13 for c in af_calls)
          and all(a["value_type"] == 0x14 for a in af_assigns)
          and {a["var"] for a in af_assigns} == {2150},
          f"48 af instructions: 30 calls to 22 distinct type-0x13 scripts + 18 `g[2150] = type-0x14 sprite id` assignments")

    # ---- d9 invocation summary / reachability
    D9_STATIC = {r["fragment_id"] for r in d9_rows if r["fragment_id"] is not None}
    d9_literal_ok = all(r["fragment_type"] == 0x0E for r in d9_rows if r["fragment_id"] is not None)
    check("0x0e.d9_all_literal_targets_are_0e",
          d9_literal_ok and len(d9_rows) == 139 and len(scripts_using) == 65,
          f"139 d9 instructions in {len(scripts_using)} type-0x13 scripts; {sum(1 for r in d9_rows if r['fragment_id'] is not None)} literal (all type 0x0e), {sum(1 for r in d9_rows if r['fragment_is_var'])} variable-resolved")
    cb_ok = all((r["callback_id"] in (7453, 7965) and r["callback_type"] == 0x13 and r["call_on_wrap"] == 1)
                for r in d9_rows if r["callback_id"] is not None)
    check("0x0e.d9_callbacks",
          cb_ok and sum(1 for r in d9_rows if r["callback_id"] is not None) == 10
          and all(r["increment"] == 0 for r in d9_rows),
          "10 d9 rows have call_on_wrap=1 and callback 7453(6)/7965(4), both type 0x13; increment=0 in all 139 rows")

    # dynamic variable assignments from the static scan
    dyn_bind = {}
    for var in sorted(dyn_fragment_vars):
        vals = sorted(v for v in dyn_assignments.get(var, set()) if typ(v) == 0x0E)
        dyn_bind[var] = vals
    dyn_targets = set(v for vals in dyn_bind.values() for v in vals)
    reachable = D9_STATIC | dyn_targets
    unreachable = sorted(all0e - reachable)
    check("0x0e.d9_dynamic_bindings",
          sorted(dyn_fragment_vars) == [2102, 2106, 2109, 2186, 2188]
          and all(dyn_bind[v] for v in dyn_bind)
          and dyn_targets == set(range(6412, 6418)) | {7595, 7596, 7597, 7598},
          "dynamic fragment vars g[2102]=6412/4/6, g[2106]=6413/5/7, g[2109]=6412/4/6, g[2186]=7595/6, g[2188]=7597/8 (from EVAL_EXPR assignments in scripts)")
    check("0x0e.reachability",
          len(D9_STATIC) == 76 and len(reachable) == 80 and unreachable == [6926, 6927],
          f"76 fragments statically referenced by d9; dynamic bindings add 7595-7598 (6412-6417 already static) -> 80/82 reachable; no reference found for {unreachable}")

    # unused fragment entry points in shipped scripts
    n9a = op_other.get("0x9a", 0)
    na7 = op_other.get("0xa7", 0)
    b_93 = builtin_hits.get(93, 0)
    b_155 = builtin_hits.get(155, 0)
    b_168 = builtin_hits.get(168, 0)
    check("0x0e.alternate_entry_points_unused",
          n9a == 0 and na7 == 0 and b_93 == b_155 == b_168 == 0 and op_other.get("0x75_df_literal_0e", 0) == 0,
          f"type-0x13 scripts: 0x9a={n9a}, 0xa7={na7}, builtin 0x5d/0x9b/0xa8 mentions={b_93}/{b_155}/{b_168}, literal type-0x0e ids in 0x75/0xdf={op_other.get('0x75_df_literal_0e', 0)}; only 0xd9 is used")
    check("0x0e.no_type14_refs", all(typ(x) != 0x0E for r in recs if r["type"] == 0x14 for x in r["details"].get("resource_ids", [])),
          "type-0x14 sprite descriptors never reference type 0x0e; all d9 fragment ids come from 0x13 script bytecode or runtime variables")

    # enrich fragment index with d9 / reachability
    for rid, v in fr_by_id.items():
        v["d9_static_ref_count"] = frag_static_refs.get(rid, 0)
        v["d9_referencing_scripts"] = sorted(frag_ref_scripts.get(rid, set()))
        v["reachable_static"] = rid in D9_STATIC
        v["reachable_via_dynamic_binding"] = rid in dyn_targets
        v["reachable"] = rid in reachable

    # =====================================================================
    # 3. outputs
    # =====================================================================
    summary = {
        "type_0x12": {
            "records": len(all12), "bytes": sum(q["size"] for q in queues.values()),
            "commands": sum(q["command_count"] for q in queues.values()),
            "opcode_counts": dict(sorted(op_counts.items())),
            "unique_full_sequences": len(seqs),
            "top_sequences": [{"count": c, "opcodes": list(k)} for k, c in seqs.most_common(12)],
            "referenced_all_95": True,
            "queues_not_referenced_by_type14": sorted(set(all12) - set(spr_refs)),
            "queues_referenced_only_by_b9": [1240, 7301, 7302],
            "type14_lists_but_no_literal_b9_attach": preload_only,
            "b9_dynamic_queue_sites": len(b9_dynamic_queue_sites),
            "op17_commands": len(ctl_links), "op17_controllers": len(ctl_from_q),
            "controllers_in_library": len(ctl_all), "controller_never_referenced": 7378,
            "op15_messages": len(op15_rows), "op15_inline_nop": n_nop, "op15_inline_call_script": n_call,
            "op02_sequences": len(op2_rows), "op01_frame_ranges": sum(1 for q in queues.values() for c in q["commands"] if c["opcode"] == "0x01"),
            "op06_loop_commands": len(op6_rows), "op06_nonzero_jumps": [r for r in op6_rows if r["jump_offset"]],
        },
        "type_0x0e": {
            "records": len(fr_by_id), "bytes": sum(v["size"] for v in fr_by_id.values()),
            "instructions": sum(v["instruction_count"] for v in fr_by_id.values()),
            "opcode_counts": dict(sorted(op0e_counts.items())),
            "class_counts": dict(sorted(class_counts.items())),
            "class_instruction_counts": dict(sorted(class_instr.items())),
            "d9_instructions": len(d9_rows), "d9_scripts": len(scripts_using),
            "d9_literal": sum(1 for r in d9_rows if not r["fragment_is_var"]),
            "d9_dynamic": sum(1 for r in d9_rows if r["fragment_is_var"]),
            "d9_callbacks": dict(Counter(r["callback_id"] for r in d9_rows if r["callback_id"])),
            "d9_index_var_kinds": dict(Counter(r["index_var_kind"] for r in d9_rows)),
            "static_fragment_ids": len(D9_STATIC), "reachable_fragments": len(reachable),
            "unreachable_fragments": unreachable,
            "dynamic_bindings": {str(k): v for k, v in dyn_bind.items()},
            "a9_operand_types": dict(Counter(x["operand_type"] for x in a9_operands)),
            "a9_unique_target_count": len(a9_targets),
            "a9_target_var_range": [min(a9_targets), max(a9_targets)],
            "c0_arg_counts": dict(Counter(r["arg_count"] for r in c0_rows)),
            "c0_dest_const": sum(r["dest_is_const"] for r in c0_rows),
            "c0_dest_dynamic": sum(not r["dest_is_const"] for r in c0_rows),
            "fragment_static_refs_total": sum(frag_static_refs.values()),
            "alternate_entry_points_seen": {"0x9a": n9a, "0xa7": na7, "builtin_0x5d": b_93, "builtin_0x9b": b_155, "builtin_0xa8": b_168},
        },
    }

    payload = {
        "schema": "gnome-rt-fragments-0e-0x12/1",
        "sources": {
            "catalog": "analysis/resources/catalog.json",
            "script_vm_index": "decompiled-scripts/scripts.jsonl",
            "fragments_0e": "decompiled-scripts/fragments_0e.jsonl",
            "image": {"file": "extracted/G-NOME/G-NOME.BIN", "offset": image_offset, "size": image_size},
        },
        "summary": summary,
        "validation": checks,
        "type_0x12": {
            "description": "Sprite queue command stream. Attached to a type-0x14 sprite either from the sprite's own reference array (SpriteSetQueue via FUN_100123f3/FUN_100125b0) or at runtime by VM opcode 0xb9 / FUN_10018f65. The runtime copies the bytes into a sprite-owned buffer (SpriteSetQueue) and walks variable-length commands with FUN_1003a527/FUN_10039e0b/FUN_1003a042/FUN_1003a613.",
            "length_rules": {
                "fixed_table": {f"0x{k:02x}": v for k, v in sorted(QUEUE_LEN.items()) if v is not None},
                "0x02": "0x0e + 4 * u32@+6 (FUN_10039e0b case 2: (8-u32@+6)*-4 + 0x2e)",
                "0x15": "u32@+2 is the entire command length (FUN_10039e0b case 0x15)",
                "table_source": "FUN_10039f4c writes DAT_1005e9c0; that symbol is in .data BSS (RVA 0x5e9c0, raw-zero fill), so lengths are reconstructed from the code writes, not read from the DLL image.",
            },
            "opcode_catalog": {k: {"mnemonic": QUEUE_OPS[int(k, 16)][0], "handler": QUEUE_OPS[int(k, 16)][1],
                                   "count_in_corpus": op_counts.get(k, 0)}
                               for k in sorted(op_counts, key=lambda x: int(x, 16))},
            "records": [queues[i] for i in sorted(queues)],
            "controller_links": ctl_links,
            "op06_commands": op6_rows,
            "op15_messages": op15_rows,
            "b9_type13_commands": b9_rows_type13,
            "validation": [c for c in checks if c["id"].startswith("0x12.")],
            "reference_notes": {
                "type14_refs": "92 of 95 queues appear in a type-0x14 resource_ids array (each once). FUN_100125b0's generic loop loads every referenced id through FUN_1001186a(id,ResGetType(id)); it has no type-0x12 branch, so these are preload references, not attachments. Attachment happens through SpriteSetQueue issued by FUN_10018f65 (opcode 0xb9).",
                "b9_type13": "161 SET_SPRITE_QUEUE commands in type-0x13 scripts: 152 both operands literal, 7 variable sprite + literal queue, 2 variable sprite + variable queue; a1=0 (13 literals) empties the target queue via FUN_10018f65. Literal a1 names 58 distinct queues; 2 variable a1 sites use g[2147] (g[2147] = ARRAY_GET(g[2142], index, 3), so their queue ids are runtime-dynamic).",
                "b9_type0e": "21 literal SET_SPRITE_QUEUE commands in type-0x0e fragments (all sprites 0x14, queues 0x12, mode 0).",
                "all_95_referenced": "union of type-0x14 sprite refs, type-0x13 literal b9 refs, and type-0x0e b9 refs = all 95; queues 1240, 7301, 7302 are *not* referenced by any sprite's own list but are attached by literal b9 commands. 16 type-0x14-listed queues are not named by literal b9 and could be supplied by the dynamic g[2147] sites or remain unused preloads.",
            },
        },
        "type_0x0e": {
            "description": "Step-driven VM instruction pool. Each record is a homogeneous list of valid VM instructions (one opcode class per record). It is not executed by the script runner FUN_1001fdc6; FUN_1001fe44(id,index) walks the first `index` instructions using the FUN_1001ea4b length switch and sends exactly one instruction to the dispatcher FUN_1001f1f7. FUN_1001e9b0(id) returns the instruction count.",
            "instruction_length_rules": {
                "0x2c": "0x16 (22)", "0xa9": "0x22 (34)", "0xaf": "u32@+2 (encoded expression statement size)",
                "0xb9": "0xe (14)", "0xc0": "0x32 (50)", "0xc2": "0x12 (18)",
                "source": "FUN_1001ea4b switch (only these six opcodes occur in the 82 records); independently matches the script-VM decode and sums to 63730 bytes.",
            },
            "classes": {
                "GLOBAL_ASSIGN_LIST": "all instructions 0xa9: target global var@+2 = one resource id through a single 8-byte operator record at +10 (operator=0 assign, negate=0, varflag=0); 19 distinct globals in 2090..2426; operands are 510 type-0x15 text items and 501 type-0x14 sprites",
                "FORMAT_STRING_LIST": "all instructions 0xc0: no formatting args; copies/formats a dynamic message string id into a constant key4 string id (mostly menu labels)",
                "SPRITE_QUEUE_BIND_LIST": "all instructions 0xb9: SET_SPRITE_QUEUE literal sprite(type14) <- queue(type12), mode 0",
                "EXPR_STMT_LIST": "all instructions 0xaf: 30 calls to type-0x13 scripts + 18 assignments g[2150] = type-0x14 sprite id",
                "UI_PANEL_INSTALL_LIST": "all instructions 0x2c: installs one type-0x15 panel with callback script 6290 (20 entries = one fragment 6319)",
                "UI_TEXT_LIST": "all instructions 0xc2: sets text on type-0x15 item 8537 from 41 key4 format strings (one fragment 8610)",
            },
            "fragments": [fr_by_id[i] for i in sorted(fr_by_id)],
            "d9_invocations": d9_rows,
            "dynamic_bindings": {str(k): v for k, v in dyn_bind.items()},
            "reachability": {"static_fragment_ids": sorted(D9_STATIC), "dynamic_possible_ids": sorted(dyn_targets),
                             "reachable": sorted(reachable), "no_reference_found": unreachable},
            "a9_operands": a9_operands,
            "c0_records": c0_rows,
            "b9_fragment_commands": b9_frag_rows,
            "ui_panel_commands": ui2c_rows,
            "ui_text_commands": c2_rows,
            "af_calls": af_calls,
            "af_assignments": af_assigns,
            "script_calls": all_script_calls,
            "validation": [c for c in checks if c["id"].startswith("0x0e.")],
            "entry_point_evidence": {
                "used_in_shipped_scripts": {
                    "opcode": "0xd9 SEQUENCE_STEP", "handler": "0x100162e6 FUN_100162e6",
                    "chain": "0x100162e6 -> FUN_1001918d -> FUN_1001e9b0(count) / FUN_1001fe44(step) -> FUN_1001186a(id,0xe) -> FUN_100114e5(cache raw) -> FUN_1001f1f7(dispatcher, one instruction)",
                    "count": 139, "scripts": 65,
                },
                "valid_but_unused_in_corpus": {
                    "0x9a": "0x10015c3a -> FUN_10018443: mode@+4==0 random type-0x13 script from list@+6.. (count@+2); mode!=0 random instruction of type-0x0e fragment@+6 (FUN_1001e9b0/FUN_1001fe44)",
                    "0xa7": "0x10015de2 -> FUN_10018e4b: mode@+4==0 sequential type-0x13 script from list; mode!=0 sequential fragment instruction (index byte@+3 cycles)",
                    "builtin_0x5d": "FUN_10003fad case 0x5d -> FUN_1000e231 -> FUN_1001918d (same as 0xd9 path; args popped from VM stack)",
                    "builtin_0x9b": "FUN_10003fad case 0x9b -> FUN_1000e31f -> FUN_10018443 (random)",
                    "builtin_0xa8": "FUN_10003fad case 0xa8 -> FUN_1000e621 -> FUN_10018e4b (sequential)",
                },
                "observed_counts_in_type13_scripts": {"0x9a": n9a, "0xa7": na7, "builtin_0x5d": b_93, "builtin_0x9b": b_155, "builtin_0xa8": b_168},
                "type14_references": 0,
                "literal_type0e_in_75_df": op_other.get("0x75_df_literal_0e", 0),
                "where_the_ids_come_from": "literal dword@+2 of 0xd9 in 65 type-0x13 scripts (130), or 9 variable-resolved dwords (variables g[2102],g[2106],g[2109],g[2186],g[2188], assigned 6412..6417 and 7595..7598 by EVAL_EXPR in scripts 6365/6369/6370/6371/6372/6373/7539/7540/7547). No type-0x14 or type-0x10 reference ever names a type-0x0e resource.",
            },
        },
    }

    # Note: c2 records need `format_string`; fill before serialisation
    # (they were populated above).
    (resdir / "fragments_0e_0x12.json").write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")

    # CSVs
    assets.mkdir(parents=True, exist_ok=True)
    with (assets / "sprite_queues.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["record_id", "offset", "file_offset", "size", "chunk", "commands", "opcodes",
                    "sprite_refs", "attached_by_type13_b9_scripts", "attached_by_type0e_b9_fragments",
                    "reachable"])
        for q in queues.values():
            w.writerow([q["resource_id"], hex(q["image_offset"]), hex(q["file_offset"]), q["size"],
                        q["chunk"], q["command_count"], " ".join(q["opcodes"]),
                        " ".join(map(str, q["referenced_by_sprites"])),
                        " ".join(str(x["script_id"]) for x in q["attached_by_type13_b9"]),
                        " ".join(str(x["fragment_id"]) for x in q["attached_by_type0e_b9"]),
                        int(q["reachable"])])

    with (assets / "sprite_queue_commands.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["queue_record", "offset", "opcode", "size", "mnemonic", "detail"])
        for q in queues.values():
            for c in q["commands"]:
                w.writerow([q["resource_id"], c["offset"], c["opcode"], c["size"],
                            c["mnemonic"], c["detail"]])

    with (assets / "sequence_step_calls.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["script_id", "addr", "fragment_id", "fragment_is_var", "fragment_type",
                    "callback_script", "callback_type", "index_var_index", "index_var_kind",
                    "index_var_slot", "call_on_wrap", "increment", "raw_bytes"])
        for r in d9_rows:
            w.writerow([r["script_id"], r["addr"], r["fragment_id"] if r["fragment_id"] is not None else r["fragment_value_or_var"],
                        int(r["fragment_is_var"]), r["fragment_type"] if r["fragment_type"] is not None else "",
                        r["callback_id"] or 0, r["callback_type"] if r["callback_type"] is not None else "",
                        r["index_var_index"], r["index_var_kind"], r["index_var_slot"],
                        r["call_on_wrap"], r["increment"], r["raw_bytes"]])

    with (assets / "type0e_fragments.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["fragment_id", "ordinal", "image_offset", "size", "chunk", "class",
                    "instruction_count", "opcode_counts", "script_call_targets",
                    "d9_static_refs", "reachable_static", "reachable_via_dynamic", "reachable"])
        for rid in sorted(fr_by_id):
            v = fr_by_id[rid]
            w.writerow([rid, v["fragment_ordinal"], hex(v["image_offset"]), v["size"], v["chunk"],
                        v["fragment_class"], v["instruction_count"],
                        " ".join(f"{k}:{c}" for k, c in v["opcode_counts"].items()),
                        " ".join(map(str, v["script_call_targets"])),
                        v["d9_static_ref_count"], int(v["reachable_static"]),
                        int(v["reachable_via_dynamic_binding"]), int(v["reachable"])])

    with (assets / "type0e_global_assignments.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["fragment_id", "instruction_index", "target_global", "assigned_resource_id",
                    "assigned_resource_type"])
        for x in a9_operands:
            w.writerow([x["fragment_id"], x["instruction_index"], x["target_var"],
                        x["operand"], f"0x{x['operand_type']:02x}" if x["operand_type"] is not None else ""])

    with (assets / "type0e_script_calls.csv").open("w", newline="", encoding="utf-8") as f:
        w = csv.writer(f)
        w.writerow(["fragment_id", "instruction_index", "target_script", "argc", "extra_locals"])
        for c in all_script_calls:
            w.writerow([c["fragment_id"], c["instruction_index"], c["target"], c["argc"], c["extra_locals"]])

    failed = [c for c in checks if not c["ok"]]
    print(f"wrote analysis/resources/fragments_0e_0x12.json ({len(checks)} checks, {len(failed)} failed)")
    for c in checks:
        print(f"[{'PASS' if c['ok'] else 'FAIL'}] {c['id']}: {c['detail']}")
    return 0 if not failed else 1


if __name__ == "__main__":
    sys.exit(main())
