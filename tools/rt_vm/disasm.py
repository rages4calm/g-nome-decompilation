#!/usr/bin/env python3
"""Linear decoder and validator for G-NOME RTLIB32 type-0x13 script bytecode.

Key structural findings encoded here (all verified against all 2342 scripts):
  * The instruction stream is a *linear* sequence of encoded instructions, not
    tree-structured code.  Runtime `size` values returned by the dispatcher are
    NOT always encoded lengths: 0x68 is a 6-byte JMP whose rel32 is a target;
    0xaf is an expression statement of 6+padded_expr bytes whose u32@2 equals
    that encoded length; 0x5b/0xe3 are 10+padded_expr bytes whose two rel32
    fields are skip targets (u32@6 == encoded size in every instance).
  * 0xda/0xdb belong to a switch statement: the 16-byte header is followed by
    ordinary inline case blocks, and a table of 12-byte records (starting with
    tag 0x00dc) is placed inline after the last case block at inst+u32@6.
    Those table bytes are DATA, not opcodes.  There are 81 such tables in 78
    scripts (3 scripts have two).
  * 0xa1 and 0xa2 halt the runner (dispatcher returns size 0); they are encoded
    as 6+padded_expr and 2 bytes respectively. 0x5c may halt conditionally.
  * Every byte of every script is accounted for: instructions in linear order
    plus the labeled 0xdc table records.  No unknown opcode occurs.
"""
from __future__ import annotations

import struct
from collections import Counter, deque
from dataclasses import dataclass, field
from typing import Any

from .expr import (
    ExprContext, ExprExtent, ExprUnsupported, condition_text, expr_extent,
    fmt_int_signed, operand_text, pretty_expr, var_name,
)
from .gnome_bin import GNomeBin, Script, SCRIPT_IMAGE_OFFSET
from .opcodes import (
    DISPATCH_TARGETS, FIXED_SIZES, HANDLER_FUNCTIONS, INVALID_OPCODES,
    specs_by_opcode,
)
from .strings import ConstantStrings

I32 = struct.Struct("<i")
U32 = struct.Struct("<I")
U16 = struct.Struct("<H")


@dataclass
class TableEntry:
    index: int
    addr: int                 # absolute script-image offset (start of record)
    marker: int
    value: int                # u32@+2 (switch value; 0xdb/da case)
    target_delta: int         # i32@+6
    target: int               # absolute target address
    flag: int                 # u8@+10 (FUN_10014e00 flag for case value)
    pad: int

    def to_dict(self) -> dict[str, Any]:
        return {
            "index": self.index,
            "addr": self.addr,
            "addr_hex": f"0x{self.addr:08x}",
            "marker": f"0x{self.marker:04x}",
            "value": self.value,
            "value_hex": f"0x{self.value:08x}",
            "value_resolved": var_name(self.value) if self.flag else fmt_int_signed(self.value),
            "flag": self.flag,
            "target": self.target,
            "target_hex": f"0x{self.target:08x}",
            "target_delta": self.target_delta,
            "pad": self.pad,
        }


@dataclass
class Instruction:
    index: int
    addr: int                 # absolute script-image offset (script.image_offset + offset)
    offset: int               # offset relative to script start
    size: int                 # encoded byte length
    opcode: int
    mnemonic: str
    handler: str | None
    dispatch_target: str
    raw: bytes
    expr: ExprExtent | None = None
    expr_text: str | None = None
    expr_root_kind: str | None = None
    expr_warnings: list[str] = field(default_factory=list)
    targets: list[int] = field(default_factory=list)        # explicit control-flow targets (abs)
    branch: dict[str, Any] = field(default_factory=dict)    # decoded branch specifics
    table: dict[str, Any] | None = None                   # table metadata if owner
    reachable: bool = True
    external_calls: list[dict[str, Any]] = field(default_factory=list)
    script_calls: list[dict[str, Any]] = field(default_factory=list)
    string_ids: list[dict[str, Any]] = field(default_factory=list)

    @property
    def end(self) -> int:
        return self.addr + self.size

    def to_dict(self) -> dict[str, Any]:
        d: dict[str, Any] = {
            "index": self.index,
            "addr": self.addr,
            "addr_hex": f"0x{self.addr:08x}",
            "offset": self.offset,
            "size": self.size,
            "opcode": f"0x{self.opcode:02x}",
            "mnemonic": self.mnemonic,
            "handler": self.handler,
            "dispatch_target": self.dispatch_target,
            "bytes": self.raw.hex(" "),
            "reachable": self.reachable,
        }
        if self.expr is not None:
            expr_abs = self.addr + (self.expr.start - self.offset)
            d["expr"] = {
                "addr": expr_abs,
                "addr_hex": f"0x{expr_abs:08x}",
                "offset": self.expr.start,
                "raw_length": self.expr.raw_length,
                "padded_length": self.expr.padded_length,
                "text": self.expr_text,
                "root_kind": self.expr_root_kind,
                "warnings": self.expr_warnings,
            }
        if self.targets:
            d["targets"] = self.targets
            d["targets_hex"] = [f"0x{t:08x}" for t in self.targets]
        if self.branch:
            d["branch"] = self.branch
        if self.table is not None:
            d["table"] = self.table
        if self.external_calls:
            d["external_calls"] = self.external_calls
        if self.script_calls:
            d["script_calls"] = self.script_calls
        if self.string_ids:
            d["string_ids"] = self.string_ids
        return d


@dataclass
class TableBlock:
    script_resource_id: int
    owner_addr: int
    start: int                # absolute image offset
    end: int
    count: int
    entries: list[TableEntry]

    def to_dict(self) -> dict[str, Any]:
        return {
            "owner_instruction": self.owner_addr,
            "start": self.start,
            "start_hex": f"0x{self.start:08x}",
            "end": self.end,
            "end_hex": f"0x{self.end:08x}",
            "size": self.end - self.start,
            "count": self.count,
            "entry_size": 12,
            "record_format": "{u16 marker=0x00dc, u32 value, i32 relative_target, u8 flag, u8 pad}",
            "entries": [e.to_dict() for e in self.entries],
        }


@dataclass
class DecodedScript:
    script: Script
    instructions: list[Instruction]
    tables: list[TableBlock]
    segments: list[dict[str, Any]]       # ordered linear partition (instruction or table)
    labels: set[int]
    reachable_addrs: set[int]
    unreachable_addrs: set[int]
    stats: dict[str, Any] = field(default_factory=dict)

    @property
    def resource_id(self) -> int:
        return self.script.resource_id

    @property
    def base(self) -> int:
        return self.script.image_offset

    @property
    def end(self) -> int:
        return self.script.image_offset + self.script.size


def _pending_charge() -> int:
    raise AssertionError


class Decoder:
    """Validating linear decoder + CFG reachability analysis."""

    def __init__(self, bin_: GNomeBin, extern_names: list[str] | None = None,
                 strings: ConstantStrings | None = None,
                 builtins: dict[int, str] | None = None,
                 builtin_meta: dict[int, dict] | None = None):
        self.bin = bin_
        self.specs = specs_by_opcode()
        self.extern_names = extern_names or []
        self.strings = strings
        self.builtins = builtins or {}
        self.builtin_meta = builtin_meta or {}
        self.protected_ranges: list[tuple[int, int]] = []

    # -- expression helper -------------------------------------------------
    def _expr_ctx(self) -> ExprContext:
        return ExprContext(externs=self.extern_names, strings=self.strings,
                           builtins=self.builtins, builtin_meta=self.builtin_meta)

    def _pretty(self, data: bytes, start: int, extent: ExprExtent) -> tuple[str, str | None, list[str], list[dict], list[dict]]:
        ctx = self._expr_ctx()
        try:
            text, root, warnings = pretty_expr(data, start, extent, ctx)
            return text, root.kind, warnings, ctx.extern_calls, ctx.script_calls
        except ExprUnsupported as e:
            return f"/* unsupported expr: {e}; raw={data[start:start + extent.raw_length].hex(' ')} */", None, [str(e)], [], []

    # -- decode ------------------------------------------------------------
    def decode(self, script: Script) -> DecodedScript:
        data = script.data
        n = len(data)
        base = script.image_offset
        instrs: list[Instruction] = []
        tables: list[TableBlock] = []
        records: list[dict[str, Any]] = []       # linear partition
        pending_tables: dict[int, dict[str, Any]] = {}
        pos = 0
        ix = 0
        warnings: list[str] = []
        field_checks: Counter = Counter()
        while pos < n:
            abs_pos = base + pos
            if pos in pending_tables:
                meta = pending_tables.pop(pos)
                tb = self._decode_table(script, meta, data)
                tables.append(tb)
                records.append({"kind": "table", "start": tb.start, "end": tb.end,
                                "size": tb.end - tb.start, "count": tb.count,
                                "owner_addr": tb.owner_addr, "owner_opcode": tb.owner_addr and hex(meta["opcode"])})
                pos = tb.end - base
                continue
            if pos + 2 > n:
                raise ValueError(f"script #{script.resource_id}: {n - pos} trailing byte(s) at 0x{pos:x}")
            op = U16.unpack_from(data, pos)[0]
            if op not in self.specs:
                raise ValueError(f"script #{script.resource_id}: invalid opcode 0x{op:04x} at 0x{pos:x}")
            spec = self.specs[op]
            enc, expr_ext, branch, table_meta = self._decode_one(script, data, pos, op, spec, pending_tables)
            if pos + enc > n:
                raise ValueError(f"script #{script.resource_id}: op 0x{op:02x} size {enc} past end at 0x{pos:x}")
            raw = data[pos:pos + enc]
            ies = Instruction(index=ix, addr=abs_pos, offset=pos, size=enc, opcode=op,
                              mnemonic=spec["mnemonic"],
                              handler=spec["handler_address"],
                              dispatch_target=spec["dispatch_target"],
                              raw=raw, expr=expr_ext, branch=branch, table=table_meta)
            # targets
            if expr_ext is not None:
                expr_text, expr_kind, ew, ext_calls, script_calls = self._pretty(data, expr_ext.start, expr_ext)
                ies.expr_text = expr_text
                ies.expr_root_kind = expr_kind
                ies.expr_warnings = ew
                ies.external_calls = ext_calls
                ies.script_calls = script_calls
            # string-id annotation and operand-derived info for lifting
            ies.string_ids = self._string_ids(op, data, pos)
            ies.targets, ies.branch = self._finalize_branch(script, data, pos, enc, op, branch)
            instrs.append(ies)
            records.append({"kind": "insn", "start": abs_pos, "end": abs_pos + enc, "size": enc,
                            "opcode": op, "mnemonic": spec["mnemonic"]})
            pos += enc
            ix += 1
        if pos != n:
            raise ValueError(f"script #{script.resource_id}: ended at 0x{pos:x}, expected 0x{n:x}")
        if pending_tables:
            raise ValueError(f"script #{script.resource_id}: table start(s) not reached: {list(pending_tables)}")
        # full byte partition check
        covered = 0
        cursor = 0
        for r in records:
            if r["start"] != base + cursor:
                raise ValueError(f"script #{script.resource_id}: segmentation gap at 0x{cursor:x}")
            cursor += r["size"]
            covered += r["size"]
        if covered != n or cursor != n:
            raise ValueError(f"script #{script.resource_id}: covered {covered} != {n}")
        labels: set[int] = set()
        for ins in instrs:
            for t in ins.targets:
                if t == script.image_offset + n:
                    continue  # end-of-script target: no instruction to label
                if not (script.image_offset <= t < script.image_offset + n):
                    raise ValueError(f"script #{script.resource_id}: target 0x{t:x} outside script from 0x{ins.addr:x}")
                labels.add(t)
        # CFG reachability
        reachable = self._reachable(script, instrs, data)
        known = {ins.addr: ins for ins in instrs}
        for t in labels:
            if t not in known:
                raise ValueError(f"script #{script.resource_id}: target 0x{t:x} is not an instruction boundary (lands inside {self._owner(known, t)})")
        for ins in instrs:
            ins.reachable = ins.addr in reachable
        unreachable = {ins.addr for ins in instrs if ins.addr not in reachable}
        reachable_bytes = sum(ins.size for ins in instrs if ins.reachable)
        unreachable_bytes = sum(ins.size for ins in instrs if not ins.reachable)
        table_bytes = sum(t.end - t.start for t in tables)
        insn_bytes = sum(ins.size for ins in instrs)
        if insn_bytes + table_bytes != n:
            raise ValueError("internal byte accounting mismatch")
        stats = {
            "size": n,
            "instruction_count": len(instrs),
            "instruction_bytes": insn_bytes,
            "table_count": len(tables),
            "table_entries": sum(t.count for t in tables),
            "table_bytes": table_bytes,
            "covered_bytes": insn_bytes + table_bytes,
            "uncovered_bytes": 0,
            "reachable_instruction_count": sum(1 for ins in instrs if ins.reachable),
            "unreachable_instruction_count": len(unreachable),
            "reachable_instruction_bytes": reachable_bytes,
            "unreachable_instruction_bytes": unreachable_bytes,
            "labels": len(labels),
        }
        return DecodedScript(script=script, instructions=instrs, tables=tables,
                             segments=records, labels=labels, reachable_addrs=reachable,
                             unreachable_addrs=unreachable, stats=stats)

    # -- helpers for decoding ---------------------------------------------
    def _decode_table(self, script: Script, meta: dict[str, Any], data: bytes) -> TableBlock:
        start_rel = meta["table_start_rel"]
        count = meta["count"]
        base = script.image_offset
        n = len(data)
        if count == 0:
            raise ValueError("empty switch table")
        if start_rel < 0 or start_rel + count * 12 > n:
            raise ValueError(f"switch table out of range at 0x{start_rel:x} count {count}")
        entries: list[TableEntry] = []
        for k in range(count):
            eoff = start_rel + k * 12
            eabs = base + eoff
            marker, value, tdelta, flag, pad = struct.unpack_from("<HIiBB", data, eoff)
            if marker != 0x00DC:
                raise ValueError(f"table entry {k} at 0x{eabs:x}: bad marker 0x{marker:04x}")
            entries.append(TableEntry(k, eabs, marker, value, tdelta, eabs + tdelta, flag, pad))
        return TableBlock(script.resource_id, base + meta["owner_addr_rel"], base + start_rel,
                          base + start_rel + count * 12, count, entries)

    def _string_ids(self, op: int, data: bytes, pos: int) -> list[dict[str, Any]]:
        """Extract raw u32 fields that are known string-id operands (for annotation only)."""
        out = []
        fields = {
            0x23: [(2, "string_id")],
            0x9C: [(6, "key_string_id"), (10, "section_string_id")],
            0xE4: [(6, "key_string_id"), (10, "section_string_id")],
            0xC2: [(10, "format_string_id")],
            0xC0: [(2, "message_string_id"), (6, "dest_string_id")],
            0xD5: [(6, "string1_id"), (10, "string2_id")],
            0xD6: [(6, "string1_id"), (10, "string2_id")],
        }.get(op, [])
        n = len(data)
        for off, name in fields:
            if pos + off + 4 <= n:
                sid = U32.unpack_from(data, pos + off)[0]
                entry = {"field": name, "offset": off, "raw": sid,
                         "resolved": self.strings.resolve_or_label(sid) if self.strings else None}
                out.append(entry)
        return out

    def _decode_one(self, script: Script, data: bytes, pos: int, op: int, spec: dict,
                    pending_tables: dict[int, dict[str, Any]]) -> tuple[int, ExprExtent | None, dict, dict | None]:
        n = len(data)
        base = script.image_offset
        expr_ext: ExprExtent | None = None
        branch: dict[str, Any] = {}
        table_meta: dict[str, Any] | None = None
        if op in FIXED_SIZES and FIXED_SIZES[op] is not None and op not in (0x59, 0x5A, 0x5C, 0x68, 0xA2, 0xDA):
            enc = FIXED_SIZES[op]
        elif op == 0x01:
            if pos + 10 > n:
                raise ValueError("truncated 0x01 header")
            nargs = data[pos + 9]
            enc = 10 + 4 * nargs
            branch["nargs"] = nargs
            branch["arg_var_mask"] = data[pos + 8]
        elif op in (0x5B, 0xE3):
            if pos + 10 > n:
                raise ValueError("truncated 0x5b/e3 header")
            expr_ext = expr_extent(data, pos + 10, n)
            enc = 10 + expr_ext.padded_length
            a, b = struct.unpack_from("<ii", data, pos + 2)
            if a < 0 or b < 0:
                pass
            if b != enc:
                raise ValueError(f"op 0x{op:02x} at 0x{base + pos:x}: u32@6 {b} != encoded size {enc}")
            branch["target_if_zero_delta"] = a
            branch["target_if_nonzero_delta"] = b
        elif op == 0x5A:
            if pos + 18 > n:
                raise ValueError("truncated 0x5a")
            alt = I32.unpack_from(data, pos + 2)[0]
            branch["skip_if_false_delta"] = alt
            branch["cond_flags"] = data[pos + 14]
            enc = 18
        elif op == 0x59:
            enc = 0x1A
            branch["cond_flags"] = data[pos + 22]
            branch["call_else_if_cond_false"] = data[pos + 10]
            if pos + enc > n:
                raise ValueError("truncated 0x59")
        elif op == 0x68:
            if pos + 6 > n:
                raise ValueError("truncated 0x68")
            enc = 6
            branch["jump_delta"] = I32.unpack_from(data, pos + 2)[0]
        elif op == 0xAF:
            if pos + 6 > n:
                raise ValueError("truncated 0xaf")
            field = I32.unpack_from(data, pos + 2)[0]
            expr_ext = expr_extent(data, pos + 6, n)
            enc = 6 + expr_ext.padded_length
            if field != enc:
                raise ValueError(f"op 0xaf at 0x{base + pos:x}: u32@2 {field} != encoded size {enc}")
            branch["jump_delta"] = field
        elif op == 0xA1:
            if pos + 6 > n:
                raise ValueError("truncated 0xa1")
            field = I32.unpack_from(data, pos + 2)[0]
            expr_ext = expr_extent(data, pos + 6, n)
            enc = 6 + expr_ext.padded_length
            if field != enc:
                raise ValueError(f"op 0xa1 at 0x{base + pos:x}: u32@2 {field} != encoded size {enc}")
            branch["halt"] = True
        elif op == 0xA2:
            enc = 2
            branch["halt"] = True
        elif op == 0x5C:
            if pos + 12 > n:
                raise ValueError("truncated 0x5c")
            enc = 0xC
        elif op == 0xDA:
            if pos + 16 > n:
                raise ValueError("truncated 0xda")
            enc = 16
            cnt = data[pos + 14]
            table_rel = U32.unpack_from(data, pos + 6)[0]
            tbl = pos + table_rel
            if cnt == 0 or table_rel < 16 or tbl + cnt * 12 > n:
                raise ValueError(f"op 0xda at 0x{base + pos:x}: invalid table rel={table_rel} count={cnt}")
            if tbl in pending_tables:
                raise ValueError("duplicate switch table start")
            default = I32.unpack_from(data, pos + 10)[0]
            pending_tables[tbl] = {"opcode": 0xDA, "table_start_rel": tbl, "count": cnt,
                                   "owner_addr_rel": pos, "default": default}
            table_meta = {"table_offset": base + tbl, "table_count": cnt,
                          "table_end": base + tbl + cnt * 12, "default": default}
            branch["default_delta"] = default
            branch["table_offset"] = base + tbl
            branch["count"] = cnt
        elif op == 0xDB:
            if pos + 16 > n:
                raise ValueError("truncated 0xdb")
            size2 = U32.unpack_from(data, pos + 2)[0]
            table_rel = U32.unpack_from(data, pos + 6)[0]
            expr_ext = expr_extent(data, pos + 16, n)
            enc = 16 + expr_ext.padded_length
            if size2 != enc:
                raise ValueError(f"op 0xdb at 0x{base + pos:x}: u32@2 {size2} != encoded size {enc}")
            cnt = data[pos + 14]
            tbl = pos + table_rel
            if cnt == 0 or table_rel < 16 + expr_ext.padded_length or tbl + cnt * 12 > n:
                raise ValueError(f"op 0xdb at 0x{base + pos:x}: invalid table rel={table_rel} count={cnt}")
            if tbl in pending_tables:
                raise ValueError("duplicate switch table start")
            default = I32.unpack_from(data, pos + 10)[0]
            pending_tables[tbl] = {"opcode": 0xDB, "table_start_rel": tbl, "count": cnt,
                                   "owner_addr_rel": pos, "default": default}
            table_meta = {"table_offset": base + tbl, "table_count": cnt,
                          "table_end": base + tbl + cnt * 12, "default": default}
            branch["default_delta"] = default
            branch["table_offset"] = base + tbl
            branch["count"] = cnt
        else:
            raise ValueError(f"no size rule for opcode 0x{op:02x}")
        if enc <= 0 or pos + enc > n:
            raise ValueError(f"bad encoded size {enc} for opcode 0x{op:02x} at 0x{pos:x}")
        return enc, expr_ext, branch, table_meta

    def _finalize_branch(self, script: Script, data: bytes, pos: int, enc: int, op: int,
                         branch: dict) -> tuple[list[int], dict]:
        base = script.image_offset
        addr = base + pos
        targets: list[int] = []
        info = dict(branch)
        if op == 0x68:
            t = addr + info["jump_delta"]
            targets.append(t)
            info["kind"] = "jmp"
            info["target"] = t
        elif op == 0xAF:
            t = addr + info["jump_delta"]
            # treat as fallthrough only when equal to encoded end
            info["kind"] = "eval_expr"
            info["next"] = t
            if t != addr + enc:
                targets.append(t)
        elif op in (0x5B, 0xE3):
            t0 = addr + info["target_if_zero_delta"]
            t1 = addr + info["target_if_nonzero_delta"]
            targets += [t0, t1]
            info.update({"kind": "if_expr", "target_if_zero": t0, "target_if_nonzero": t1,
                         "condition": None})
        elif op == 0x5A:
            tskip = addr + info["skip_if_false_delta"]
            targets.append(tskip)
            info.update({"kind": "if_cond", "skip_if_false": tskip,
                         "cond_flags": info.get("cond_flags", 0)})
        elif op == 0xDA or op == 0xDB:
            tdef = addr + info["default_delta"]
            targets.append(tdef)
            # entries parsed later by _decode_table; retrieve from pending? recompute here
            cnt = info["count"]
            tbl_abs = info["table_offset"]
            tbl_rel = tbl_abs - base
            for k in range(cnt):
                e = tbl_rel + k * 12
                td = I32.unpack_from(data, e + 6)[0]
                targets.append(addr + td)
            info["kind"] = "switch_var" if op == 0xDA else "switch_expr"
            info["default_target"] = tdef
        elif op == 0x59:
            info["kind"] = "call_if_cond"
            info["cond_flags"] = info.get("cond_flags", 0)
        elif op == 0x5C:
            info["kind"] = "cond_stop"
        elif op == 0xA1:
            info["kind"] = "return_expr"
        elif op == 0xA2:
            info["kind"] = "return"
        return targets, info

    @staticmethod
    def _owner(known: dict[int, Instruction], addr: int) -> str:
        for ins in known.values():
            if ins.addr < addr < ins.end:
                return f"{ins.mnemonic}@0x{ins.addr:x}"
        return "unknown"

    def _reachable(self, script: Script, instrs: list[Instruction], data: bytes) -> set[int]:
        base = script.image_offset
        n = script.size
        end = base + n
        known = {ins.addr: ins for ins in instrs}
        work = [base]
        seen: set[int] = set()
        while work:
            a = work.pop()
            if a in seen:
                continue
            seen.add(a)
            ins = known.get(a)
            if ins is None:
                continue
            op = ins.opcode
            succ: list[int] = []
            if op == 0x68:
                succ.append(a + I32.unpack_from(ins.raw, 2)[0])
            elif op == 0xAF:
                succ.append(a + I32.unpack_from(ins.raw, 2)[0])
            elif op in (0x5B, 0xE3):
                succ.append(a + I32.unpack_from(ins.raw, 2)[0])
                succ.append(a + I32.unpack_from(ins.raw, 6)[0])
            elif op == 0x5A:
                succ.append(a + 18)
                succ.append(a + I32.unpack_from(ins.raw, 2)[0])
            elif op in (0xDA, 0xDB):
                succ.append(a + I32.unpack_from(ins.raw, 10)[0])
                tbl_rel = ins.offset + U32.unpack_from(ins.raw, 6)[0]
                cnt = ins.raw[14]
                for k in range(cnt):
                    e = tbl_rel + k * 12
                    succ.append(a + I32.unpack_from(data, e + 6)[0])
            elif op in (0xA1, 0xA2):
                pass
            else:
                succ.append(a + ins.size)
            for s in succ:
                if s == end:
                    continue
                if s in known and s not in seen:
                    work.append(s)
        return seen
