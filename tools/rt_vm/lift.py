#!/usr/bin/env python3
"""Readable disassembly and pseudo-C lifting for decoded G-NOME scripts."""
from __future__ import annotations

import struct
from typing import Any

from .disasm import DecodedScript, Instruction, TableBlock
from .expr import condition_text, fmt_int, fmt_int_signed, operand_text, var_name
from .gnome_bin import Script
from .strings import ConstantStrings

I32 = struct.Struct("<i")
U32 = struct.Struct("<I")
U16 = struct.Struct("<H")


def _u32(raw: bytes, off: int) -> int:
    return U32.unpack_from(raw, off)[0]


def _i32(raw: bytes, off: int) -> int:
    return I32.unpack_from(raw, off)[0]


def _u8(raw: bytes, off: int) -> int:
    return raw[off]


def _rv(raw: bytes, off: int, flag_off: int) -> str:
    """Render a var-ref pair: variable name when flag byte != 0, else literal."""
    val = _u32(raw, off)
    flag = _u8(raw, flag_off)
    return var_name(val) if flag else fmt_int(val)


def _rv_signed(raw: bytes, off: int, flag_off: int) -> str:
    val = _u32(raw, off)
    flag = _u8(raw, flag_off)
    return var_name(val) if flag else fmt_int_signed(val)


def _rv_tuple(raw: bytes, off: int, flag_off: int) -> str:
    val = _u32(raw, off)
    flag = _u8(raw, flag_off)
    return f"({var_name(val)}, flag={flag})" if flag else f"({fmt_int(val)}, literal)"


def _sid(strings: ConstantStrings | None, raw: bytes, off: int) -> str:
    if strings is None:
        return f"str_id(u32@+{off})"
    return strings.resolve_or_label(_u32(raw, off))


def _sid_value(strings: ConstantStrings | None, value: int) -> str:
    if value == 0:
        return "NULL"
    if strings is None:
        return f"str_id({value})"
    return strings.resolve_or_label(value)


def _label(addr: int) -> str:
    return f"L_{addr:06X}"


def _target(raw: bytes, off: int) -> int:
    return _i32(raw, off)


def _arg_list(strings: ConstantStrings | None, raw: bytes, base: int = 10) -> str:
    return ", ".join(f"{_rv(raw, base + 4 * i, base + 4 * i + 4)}" for i in range(0))


class LiftContext:
    def __init__(self, script: Script, strings: ConstantStrings | None = None,
                 labels: set[int] | None = None, ds: Any = None):
        self.script = script
        self.strings = strings
        self.labels = labels or set()
        self.ds = ds

    # -- statement rendering for pseudo-C ---------------------------------
    def statement(self, ins: Instruction) -> str:
        raw = ins.raw
        op = ins.opcode
        addr = ins.addr
        n = ins.size
        strings = self.strings
        expr = ins.expr_text if ins.expr_text is not None else "/* expr */"

        def rv(off: int, flag: int) -> str:
            return _rv(raw, off, flag)

        def signed_rv(off: int, flag: int) -> str:
            return _rv_signed(raw, off, flag)

        if op == 0x02:
            return "nop();"
        if op == 0xAF:
            if ins.expr_root_kind in ("assign", "call", "postinc", "postdec"):
                return expr + ";"
            return f"(void)({expr});"
        if op == 0xA1:
            return f"return {expr}; /* VM result state+0x3e1f */"
        if op == 0xA2:
            return "return; /* halt */"
        if op in (0x5B, 0xE3):
            tgt = addr + _i32(raw, 2)
            if _u32(raw, 6) == n:
                return f"if (!({expr})) goto {_label(tgt)};"
            return (f"if ({expr}) goto {_label(addr + _i32(raw, 6))}; "
                    f"else goto {_label(tgt)};")
        if op == 0x5A:
            left = rv(6, 15)
            right = rv(10, 16)
            cond = condition_text(_u8(raw, 14), left, right)
            return f"if (!({cond})) goto {_label(addr + _i32(raw, 2))};"
        if op == 0x68:
            return f"goto {_label(addr + _i32(raw, 2))};"
        if op == 0x59:
            a = rv(2, 11)
            b = rv(6, 12)
            l = rv(14, 23)
            r = rv(18, 24)
            cond = condition_text(_u8(raw, 22), l, r)
            call_else = _u8(raw, 10) != 0
            s = f"if ({cond}) CALL_SCRIPT({a});"
            if call_else:
                s += f" else CALL_SCRIPT({b});"
            return s
        if op == 0x5C:
            return f"COND_STOP(resource={rv(2, 10)}, fallback={rv(6, 11)});"
        if op == 0xDA:
            lines = [f"switch ({rv(2, 15)}) {{"]
            for t in _tables_for(self.ds, ins):
                for e in t.entries:
                    val = var_name(e.value) if e.flag else fmt_int_signed(e.value)
                    lines.append(f"  case {val}: goto {_label(e.target)};")
            lines.append(f"  default: goto {_label(addr + _i32(raw, 10))};")
            lines.append("}")
            return "\n".join(lines)
        if op == 0xDB:
            lines = [f"switch ({expr}) {{"]
            for t in _tables_for(self.ds, ins):
                for e in t.entries:
                    val = var_name(e.value) if e.flag else fmt_int_signed(e.value)
                    lines.append(f"  case {val}: goto {_label(e.target)};")
            lines.append(f"  default: goto {_label(addr + _i32(raw, 10))};")
            lines.append("}")
            return "\n".join(lines)
        if op == 0x01:
            mask = _u8(raw, 8)
            nargs = _u8(raw, 9)
            args = []
            for i in range(nargs):
                v = _u32(raw, 10 + 4 * i)
                args.append(var_name(v) if (mask >> i) & 1 else fmt_int(v))
            return f"CALL_SCRIPT({rv(2, 6)}{', ' if args else ''}{', '.join(args)});"
        if op == 0x0E:
            mask = _u8(raw, 44)
            arr = []
            for i in range(4):
                v = _u32(raw, 2 + 4 * i)
                arr.append(var_name(v) if (mask >> i) & 1 else fmt_int(v))
            args = [rv(18, 40), rv(22, 41), rv(26, 42), rv(30, 43)]
            return f"CALL_B9D8(array=[{', '.join(arr)}], {', '.join(args)});"
        if op == 0x10:
            mask = _u8(raw, 36)
            arr = []
            for i in range(4):
                v = _u32(raw, 14 + 4 * i)
                arr.append(var_name(v) if (mask >> i) & 1 else fmt_int(v))
            return f"CALL_A5F0({rv(2, 33)}, {rv(6, 34)}, {rv(10, 35)}, array=[{', '.join(arr)}]);"
        if op == 0x3F:
            dests = [var_name(_u32(raw, 8)), var_name(_u32(raw, 12)),
                     var_name(_u32(raw, 16)), var_name(_u32(raw, 20))]
            return f"GET_SPRITE_BOUNDS({rv(2, 6)}, dest=[{', '.join(dests)}]);"
        if op == 0x4D:
            return f"GET_SPRITE_POSITION({rv(2, 6)}, dest=[{var_name(_u32(raw, 8))}, {var_name(_u32(raw, 12))}]);"
        if op == 0xA4:
            return f"SETUP_SCENE(op={_u32(raw, 2)}, arg0={rv(6, 14)}, arg1={rv(10, 15)});"
        if op == 0xB4:
            return f"CHANGE_PALETTE({rv(2, 6)});"
        if op == 0xB8:
            return f"SET_SPRITE_POSITION(sprite={rv(2, 14)}, x={rv(6, 15)}, y={rv(10, 16)});"
        if op == 0xB9:
            return f"SET_SPRITE_QUEUE(sprite={rv(2, 11)}, queue={rv(6, 12)}, mode={_u8(raw, 10)});"
        if op == 0xC0:
            count = _u32(raw, 10)
            args = []
            for i in range(count):
                base = 14 + 6 * i
                if base + 5 >= n:
                    break
                val = _u32(raw, base)
                flag = _u8(raw, base + 4)
                args.append(var_name(val) if flag else _sid_value(strings, val))
            return (f"FORMAT_STRING(msg={_sid(strings, raw, 2)}, dest={_sid(strings, raw, 6)}, "
                    f"args=[{', '.join(args)}]);")
        if op == 0xC2:
            return (f"SET_UI_TEXT(ui={rv(2, 14)}, value={rv(6, 15)}, fmt={_sid(strings, raw, 10)}, "
                    f"formatted={_u8(raw, 16)});")
        if op == 0xC3:
            return f"SET_UI_VALUE(ui={rv(2, 10)}, value={rv(6, 11)});"
        if op == 0xC4:
            a2 = rv(10, 16) if _u8(raw, 14) else fmt_int(_u32(raw, 10))
            return (f"SCHEDULE_CALLBACK(id={_u32(raw, 2)}, a1={rv(6, 15)}, a2={a2}, "
                    f"arg4={_u8(raw, 17)});")
        if op == 0xD9:
            return (f"SEQUENCE_STEP(seq={rv(2, 16)}, callback={rv(6, 17)}, "
                    f"index_var={var_name(_u32(raw, 10))}, call_on_wrap={_u8(raw, 14)}, "
                    f"increment={_u8(raw, 15)});")
        if op in (0x9C, 0xE4):
            name = "INI_READ_INT" if op == 0x9C else "INI_READ_STRING"
            return (f"{name}(dest={var_name(_u32(raw, 2))}, key={_sid(strings, raw, 6)}, "
                    f"section={_sid(strings, raw, 10) if _u32(raw, 10) else 'DEFAULT'}, "
                    f"flag={_u8(raw, 14)}, variant={_u8(raw, 15)});")
        if op == 0xA9:
            count = _u32(raw, 6)
            items = []
            for i in range(count):
                base = 10 + 8 * i
                if base + 8 > n:
                    break
                val = _u32(raw, base)
                flag = _u8(raw, base + 7)
                items.append(var_name(val) if flag else fmt_int(val))
            return f"CALL_18949([{', '.join(items)}]);"
        if op == 0x75 or op == 0xDF:
            return f"{ins.mnemonic}({rv(2, 6)});"
        if op == 0x74:
            return f"SET_3DF3({rv(2, 6)});"
        if op == 0x71:
            return f"SET_SPRITE_LEVEL({rv(2, 10)}, {rv(6, 11)});"
        if op == 0x6B:
            return f"CONFIG_SET({rv(2, 11)}, {rv(6, 10)});"
        if op == 0x6D:
            return f"CLEAR_CALLBACKS(id={_u32(raw, 2)}, mode={_u8(raw, 6)});"
        if op == 0x1B:
            return f"SET_GAME_STATE({_u8(raw, 2)});"
        if op == 0x2C:
            return f"CALL_21160({rv(2, 20)}, {rv(6, 21)});"
        if op == 0x2B:
            return f"CALL_A8AB({rv(2, 15)}, {rv(6, 16)}, {rv(10, 17)});"
        if op == 0x39:
            return "END_GAME_PROMPT();"
        if op in (0x3C, 0x3D):
            return f"{ins.mnemonic}(percent={_u32(raw, 2)});"
        if op == 0x8E:
            return f"AUDIO_PLAY_CD(track={_u8(raw, 2)});"
        if op == 0xD2:
            return "AUDIO_STOP_CD();"
        if op == 0x7A:
            return f"AUDIO_MUTE({fmt_int_signed(_u8(raw, 2))});"
        if op == 0xD4:
            return f"CALL_196FB({rv(2, 6)}, extra={_u32(raw, 8)});"
        if op == 0xD5 or op == 0xD6:
            return (f"{ins.mnemonic}(dest={var_name(_u32(raw, 2))}, "
                    f"a={_sid(strings, raw, 6)}, b={_sid(strings, raw, 10)});")
        if op == 0x23:
            return f"INI_DELETE_SECTION({_sid(strings, raw, 2)});"
        if op == 0x5E:
            return f"CALL_CC2B({rv(2, 25)}, {rv(6, 26)}, {rv(10, 27)});"
        # Generic fallback derived from the recovered var-ref layout(s).
        refs = []
        for off, flag in _generic_refs(op):
            if off + 4 <= n and flag < n:
                refs.append(_rv(raw, off, flag))
        return f"{ins.mnemonic}({', '.join(refs)});"


# Context used only to let the switch renderer find table objects without changing
# its public signature (filled per script by lift_all).
ds_global: dict[int, Any] = {}


def _tables_for(ds: Any, ins: Instruction) -> list[TableBlock]:
    if ds is None:
        return []
    for t in ds.tables:
        if t.owner_addr == ins.addr:
            return [t]
    return []


def _generic_refs(op: int) -> list[tuple[int, int]]:
    # Standard placements recovered from the handlers; generic fallback only.
    table = {
        0x04: [(2, 6)], 0x0B: [(6, 22), (10, 23), (14, 24), (18, 25)],
        0x0D: [(2, 7)], 0x14: [(2, 7)],
        0x17: [(2, 30), (6, 31), (10, 29), (14, 27), (18, 28)],
        0x1A: [(6, 10)], 0xCA: [(6, 10)], 0x1C: [(2, 10), (6, 11)],
        0x1E: [(2, 10)], 0x40: [(2, 6)], 0x48: [(10 + 4 * i, 42 + i) for i in range(8)],
        0x53: [], 0x60: [(2, 13), (6, 14)], 0x61: [(2, 10), (6, 11)],
        0x63: [(2, 18)], 0x65: [(6, 10)], 0x6A: [(6, 10)], 0x6B: [(2, 11), (6, 10)],
        0x6D: [], 0x72: [], 0x78: [(2, 6)], 0x7C: [(2, 14), (6, 15), (10, 16)],
        0x8A: [(2, 6)], 0x8F: [(2, 6), (12, 11)], 0x91: [(2, 6), (28, 35)],
        0x95: [(2, 14), (6, 15), (10, 16)], 0x99: [(6, 14), (10, 15)],
        0x9A: [(6, 5)], 0xA7: [(6, 5)], 0xB3: [(2, 11), (6, 12)],
        0xB4: [(2, 6)], 0xB7: [(2, 11)], 0xB8: [(2, 14), (6, 15), (10, 16)],
        0xB9: [(2, 11), (6, 12)], 0xCA: [(6, 10)], 0xD3: [(2, 6)], 0xDE: [(2, 15), (6, 16), (10, 17)],
        0xE0: [(10 + 4 * i, 38 + i) for i in range(7)], 0xE1: [(6, 10)],
        0xE6: [(2, 14), (6, 15), (10, 16)],
    }
    return table.get(op, [])


def _fmt_comment(ins: Instruction, ctx: LiftContext) -> str:
    """One-line semantic comment for assembly."""
    raw = ins.raw
    op = ins.opcode
    if op in (0x5B, 0xE3):
        return (f"if !({ins.expr_text}) goto {_label(ins.addr + _i32(raw, 2))}"
                f" (else fallthrough; alternate target {_label(ins.addr + _i32(raw, 6))})")
    if op == 0xAF:
        return f"eval: {ins.expr_text}"
    if op == 0xA1:
        return f"return expr: {ins.expr_text}"
    if op == 0xA2:
        return "halt / return"
    if op == 0x68:
        return f"goto {_label(ins.addr + _i32(raw, 2))}"
    if op == 0x5A:
        cond = condition_text(_u8(raw, 14), _rv(raw, 6, 15), _rv(raw, 10, 16))
        return f"if !({cond}) goto {_label(ins.addr + _i32(raw, 2))}; else fallthrough"
    if op == 0x59:
        cond = condition_text(_u8(raw, 22), _rv(raw, 14, 23), _rv(raw, 18, 24))
        return (f"if ({cond}) call script {_rv(raw, 2, 11)}"
                + (f"; else call script {_rv(raw, 6, 12)}" if _u8(raw, 10) else ""))
    if op == 0x5C:
        return f"conditional stop: resource={_rv(raw, 2, 10)}, fallback={_rv(raw, 6, 11)}"
    if op in (0xDA, 0xDB):
        return f"switch, {raw[14]} cases; table @0x{ins.addr + _u32(raw, 6):x}; default -> {_label(ins.addr + _i32(raw, 10))}"
    if op == 0x01:
        return f"call_script target={_rv(raw, 2, 6)} nargs={_u8(raw, 9)} mask=0x{_u8(raw, 8):02x}"
    s = ctx.statement(ins)
    return s.replace("\n", " ")


def emit_asm(ds: DecodedScript, strings: ConstantStrings | None = None) -> str:
    s = ds.script
    ctx = LiftContext(s, strings, ds.labels, ds)
    lines: list[str] = []
    lines.append(f"; G-NOME script resource #{s.resource_id} (script ordinal {s.ordinal})")
    lines.append(f"; script-image virtual address (relative): 0x{s.image_offset:08X}  size: 0x{s.size:X} ({s.size} bytes)")
    lines.append(f"; file offset: 0x{s.file_offset:08X}   chunk: {s.chunk}   fileIndex: {s.file_index}")
    lines.append(f"; instructions: {ds.stats['instruction_count']}  tables: {ds.stats['table_count']}  covered: {ds.stats['covered_bytes']}/{s.size}")
    if ds.tables:
        for t in ds.tables:
            lines.append(f"; embedded 0xdc table: {t.count} x 12 bytes at 0x{t.start:08X}..0x{t.end:08X} (owner {_label(t.owner_addr)})")
    lines.append("")
    # merge instructions and tables in address order
    events: list[tuple[int, str, Any]] = [(i.addr, "insn", i) for i in ds.instructions]
    events += [(t.start, "table", t) for t in ds.tables]
    events.sort(key=lambda x: x[0])
    for addr, kind, obj in events:
        if kind == "table":
            t: TableBlock = obj
            lines.append(f"; --- embedded switch table: {t.count} records x 12 bytes ---")
            for e in t.entries:
                rel = e.addr - s.image_offset
                raw = ds.script.data[rel:rel + 12]
                tgt = _label(e.target)
                lines.append(f"  {rel:04X}: {raw.hex(' '):<36} .dc_table value={e.value} ({var_name(e.value) if e.flag else fmt_int_signed(e.value)}), target={tgt}, flag={e.flag}, pad={e.pad}")
            continue
        ins: Instruction = obj
        if ins.addr in ds.labels:
            lines.append(f"{_label(ins.addr)}:")
        rel = ins.offset
        hx = ins.raw.hex(" ")
        comment = _fmt_comment(ins, ctx)
        # avoid duplicating huge expressions; keep comment compact
        if len(hx) > 42:
            lines.append(f"  {rel:04X}: {hx}")
            lines.append(f"        ; {ins.mnemonic}  ; {comment}")
        else:
            lines.append(f"  {rel:04X}: {hx:<42} {ins.mnemonic:<14} ; {comment}")
    return "\n".join(lines) + "\n"


def emit_pseudoc(ds: DecodedScript, strings: ConstantStrings | None = None) -> str:
    s = ds.script
    ds_global[id(ds)] = ds
    ctx = LiftContext(s, strings, ds.labels, ds)
    out: list[str] = []
    out.append(f"/* G-NOME script resource #{s.resource_id} (script ordinal {s.ordinal})")
    out.append(f" * script-image virtual address (relative): 0x{s.image_offset:08X}; size 0x{s.size:X} ({s.size} bytes)")
    out.append(f" * file offset 0x{s.file_offset:08X}; chunk {s.chunk}; fileIndex {s.file_index}")
    out.append(" * Pseudo-C lifted from RTLIB32 script VM bytecode; not original source.")
    out.append(" * Variables: g[N] = global variable index N (< 0x13FE); l[N] = local-frame slot")
    out.append(" * (index 0x13FE+N). Branch labels use script-image virtual addresses.")
    out.append(" */")
    out.append("")
    # merge events
    events: list[tuple[int, str, Any]] = [(i.addr, "insn", i) for i in ds.instructions]
    events += [(t.start, "table", t) for t in ds.tables]
    events.sort(key=lambda x: x[0])
    for addr, kind, obj in events:
        if kind == "table":
            t: TableBlock = obj
            out.append(f"/* --- embedded 0xdc table: {t.count} x 12 bytes at 0x{t.start:08X}..0x{t.end:08X}, owner {_label(t.owner_addr)} --- */")
            for e in t.entries:
                val = var_name(e.value) if e.flag else fmt_int_signed(e.value)
                out.append(f"/*   [{e.index:2d}] 0x{e.addr:08X}: tag=0x{e.marker:04x} value={val} -> {_label(e.target)} (delta {e.target_delta:+d}) flag={e.flag} */")
            out.append("")
            continue
        ins: Instruction = obj
        if ins.addr in ds.labels:
            out.append(f"{_label(ins.addr)}:")
        stmt = ctx.statement(ins)
        for st in stmt.splitlines():
            out.append("    " + st)
        if ins.expr_warnings:
            out.append("    /* WARNING: " + "; ".join(ins.expr_warnings) + " */")
    out.append("")
    return "\n".join(out)


def _fill_tables():
    return None
