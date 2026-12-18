#!/usr/bin/env python3
"""Complete opcode metadata for the RTLIB32 G-NOME script VM (88 valid opcodes).

Every opcode listed here has a live dispatch arm in FUN_1001f1f7 (the jump-table
mapping was read directly from RTLIB32.DLL at 0x1001fa6e/0x1001fbd2 and is recorded
in analysis/script-vm/dispatch-map.json).  The switch covers opcodes 0x01..0xE6;
144 values in that range map to the default (invalid) arm and are listed in
`INVALID_OPCODES`.

Size rules were recovered from the dispatcher size stores and from the handlers:
they describe the number of *encoded bytes* consumed by a linear decoder.  Some
opcodes also have a runtime advance ("pc delta") different from their encoded
length: 0x68, 0xaf, 0x5a, 0x5b, 0xe3, 0xda, 0xdb, 0xa1, 0xa2, 0x5c.  Both are
recorded separately.
"""
from __future__ import annotations

from typing import Any

# Handler / dispatch table recovered from RTLIB32.DLL (see analysis/script-vm/dispatch-map.json).
DISPATCH_TARGETS: dict[int, int] = {
    0x01: 0x1001f24a, 0x02: 0x1001f8f5, 0x04: 0x1001f401, 0x0b: 0x1001f5cf,
    0x0d: 0x1001f44f, 0x0e: 0x1001f3d4, 0x10: 0x1001f3a4, 0x11: 0x1001f8b0,
    0x14: 0x1001f464, 0x17: 0x1001f3e9, 0x1a: 0x1001f60e, 0x1b: 0x1001f896,
    0x1c: 0x1001f43a, 0x1e: 0x1001f6b2, 0x23: 0x1001f966, 0x2b: 0x1001f3bc,
    0x2c: 0x1001f4e5, 0x36: 0x1001f881, 0x39: 0x1001f7f7, 0x3a: 0x1001fa07,
    0x3c: 0x1001f38f, 0x3d: 0x1001f38f, 0x3e: 0x1001f9cb, 0x3f: 0x1001f479,
    0x40: 0x1001f772, 0x42: 0x1001f901, 0x48: 0x1001f5f9, 0x4d: 0x1001f75d,
    0x53: 0x1001f990, 0x59: 0x1001f68c, 0x5a: 0x1001f6a1, 0x5b: 0x1001f7d8,
    0x5c: 0x1001f416, 0x5e: 0x1001f623, 0x60: 0x1001f638, 0x61: 0x1001f64d,
    0x63: 0x1001f662, 0x65: 0x1001f512, 0x68: 0x1001f7e9, 0x6a: 0x1001f48e,
    0x6b: 0x1001f4fd, 0x6d: 0x1001f57b, 0x71: 0x1001f6dc, 0x72: 0x1001f9e9,
    0x74: 0x1001f566, 0x75: 0x1001f285, 0x78: 0x1001f53c, 0x7a: 0x1001f916,
    0x7c: 0x1001f6f1, 0x8a: 0x1001f527, 0x8e: 0x1001f2f4, 0x8f: 0x1001f2ca,
    0x91: 0x1001f29d, 0x95: 0x1001f551, 0x99: 0x1001f706, 0x9a: 0x1001f31d,
    0x9c: 0x1001f951, 0xa1: 0x1001f8d1, 0xa2: 0x1001f8c5, 0xa3: 0x1001f97b,
    0xa4: 0x1001f270, 0xa7: 0x1001f335, 0xa9: 0x1001f677, 0xaf: 0x1001f7be,
    0xb3: 0x1001f5a5, 0xb4: 0x1001f5ba, 0xb7: 0x1001f4a3, 0xb8: 0x1001f71b,
    0xb9: 0x1001f362, 0xc0: 0x1001f7a9, 0xc2: 0x1001f4b8, 0xc3: 0x1001f4d0,
    0xc4: 0x1001f590, 0xc6: 0x1001f9b6, 0xca: 0x1001f60e, 0xd2: 0x1001f30c,
    0xd3: 0x1001f2df, 0xd4: 0x1001f2b5, 0xd5: 0x1001f93c, 0xd6: 0x1001f93c,
    0xd9: 0x1001f34d, 0xda: 0x1001f787, 0xdb: 0x1001f798, 0xde: 0x1001f37a,
    0xdf: 0x1001f285, 0xe0: 0x1001f5e4, 0xe1: 0x1001f733, 0xe3: 0x1001f9a5,
    0xe4: 0x1001f951, 0xe6: 0x1001f748,
}
HANDLER_FUNCTIONS: dict[int, int | None] = {
    0x01: 0x10015ce6, 0x02: None, 0x04: 0x10014e8f, 0x0b: 0x10014ec0,
    0x0d: 0x10014f2d, 0x0e: 0x10014f69, 0x10: 0x100150c7, 0x11: 0x10015131,
    0x14: 0x1001518d, 0x17: 0x100151c9, 0x1a: 0x10016245, 0x1b: 0x100226c8,
    0x1c: 0x10015244, 0x1e: 0x100152ca, 0x23: 0x10019770, 0x2b: 0x1001530e,
    0x2c: 0x10015380, 0x36: 0x10017611, 0x39: None, 0x3a: None,
    0x3c: 0x1000c4d0, 0x3d: 0x1000c4d0, 0x3e: None, 0x3f: 0x100153cd,
    0x40: 0x10015408, 0x42: 0x10017a0f, 0x48: 0x10015443, 0x4d: 0x100154f0,
    0x53: 0x10017cbf, 0x59: 0x1001553a, 0x5a: 0x100155ab, 0x5b: 0x100180d0,
    0x5c: 0x1001560d, 0x5e: 0x1001569e, 0x60: 0x10015734, 0x61: 0x1001578e,
    0x63: 0x100156f9, 0x65: 0x10015888, 0x68: None, 0x6a: 0x100157e2,
    0x6b: 0x10015826, 0x6d: 0x100158c0, 0x71: 0x100158e7, 0x72: None,
    0x74: 0x1001593b, 0x75: 0x1001599b, 0x78: 0x10015a0e, 0x7a: None,
    0x7c: 0x10015a3f, 0x8a: 0x10015ab1, 0x8e: 0x1001826e, 0x8f: 0x10015ae2,
    0x91: 0x10015b3c, 0x95: 0x10015b8d, 0x99: 0x10015be0, 0x9a: 0x10015c3a,
    0x9c: 0x100197fb, 0xa1: None, 0xa2: None, 0xa3: 0x1001a007,
    0xa4: 0x10015d95, 0xa7: 0x10015de2, 0xa9: 0x10015e8e, 0xaf: None,
    0xb3: 0x10015f3f, 0xb4: 0x10015fa1, 0xb7: 0x10015fdd, 0xb8: 0x10016021,
    0xb9: 0x10015ef7, 0xc0: 0x10016093, 0xc2: 0x10016119, 0xc3: 0x1001617b,
    0xc4: 0x100161cf, 0xc6: 0x10018b8d, 0xca: 0x10016245, 0xd2: 0x100196b9,
    0xd3: 0x10016289, 0xd4: 0x100162b4, 0xd5: 0x100190b9, 0xd6: 0x100190b9,
    0xd9: 0x100162e6, 0xda: 0x100192f3, 0xdb: 0x100193ac, 0xde: 0x10016348,
    0xdf: 0x1001599b, 0xe0: 0x100163a4, 0xe1: 0x10016441, 0xe3: 0x10019522,
    0xe4: 0x100197fb, 0xe6: 0x10016485,
}

# FIXED encoded lengths (from the dispatcher's `local_8 = const` stores).
FIXED_SIZES: dict[int, int] = {
    0x02: 2, 0x04: 8, 0x0B: 0x1A, 0x0D: 8, 0x0E: 0x2E, 0x10: 0x26, 0x11: 0x14,
    0x14: 8, 0x17: 0x20, 0x1A: 0xC, 0x1B: 4, 0x1C: 0xC, 0x1E: 0xC, 0x23: 6,
    0x2B: 0x12, 0x2C: 0x16, 0x36: 0x14, 0x39: 2, 0x3A: 0x12, 0x3C: 6, 0x3D: 6,
    0x3E: 6, 0x3F: 0x18, 0x40: 0x28, 0x42: 0x12, 0x48: 0x32, 0x4D: 0x10,
    0x53: 0x12, 0x5E: 0x1C, 0x60: 0x10, 0x61: 0xC, 0x63: 0x14, 0x65: 0xC,
    0x6A: 0xC, 0x6B: 0x12, 0x6D: 8, 0x71: 0xC, 0x72: 6, 0x74: 8, 0x75: 8,
    0x78: 8, 0x7A: 4, 0x7C: 0x12, 0x8A: 8, 0x8E: 4, 0x8F: 0x10, 0x91: 0x26,
    0x95: 0x12, 0x99: 0x10, 0x9A: 0x1E, 0x9C: 0x10, 0xA3: 2, 0xA4: 0x1E,
    0xA7: 0x1E, 0xA9: 0x22, 0xB3: 0x12, 0xB4: 8, 0xB7: 0xC, 0xB8: 0x12,
    0xB9: 0xE, 0xC0: 0x32, 0xC2: 0x12, 0xC3: 0xC, 0xC4: 0x12, 0xC6: 9,
    0xD2: 4, 0xD3: 8, 0xD4: 0xC, 0xD5: 0xE, 0xD6: 0xE, 0xD9: 0x12, 0xDE: 0x12,
    0xE0: 0x2E, 0xE1: 0xC, 0xE4: 0x10, 0xE6: 0x12, 0xCA: 0xC, 0xDF: 8,
    # non-jump encoded sizes among normally-dynamic opcodes
    0x59: 0x1A, 0x5A: 0x12, 0x5C: 0xC, 0x68: 6, 0xA2: 2, 0xDA: 16,
    # full-instruction length for these fixed-expression opcodes
    0xA1: None, 0xAF: None, 0x5B: None, 0xE3: None, 0xDB: None, 0x01: None,
}
DELIMITERS = {0x01, 0x59, 0x5A, 0x5B, 0x5C, 0x68, 0xAF, 0xA1, 0xA2, 0xDA, 0xDB, 0xE3}
INVALID_OPCODES = sorted(set(range(1, 0xE7)) - set(DISPATCH_TARGETS))


def vr(off: int, flag: int, name: str = "arg", **extra) -> dict:
    d = {"offset": off, "type": "u32", "name": name,
         "var_ref": {"index_offset": off, "flag_offset": flag, "mode": "FUN_10014e00(index, flag!=0)"}}
    d.update(extra)
    return d


def raw(off: int, typ: str = "u32", name: str = "raw", **extra) -> dict:
    d = {"offset": off, "type": typ, "name": name}
    d.update(extra)
    return d


# Helper shortcuts for common layouts ------------------------------------------------
def operands_for(op: int) -> list[dict]:
    """Hand-authored operand layouts recovered from handler disassembly / decompilation."""
    return {
        0x02: [],
        0x01: [vr(2, 6, "target_script"),
               raw(7, "u8", "pad"),
               raw(8, "u8", "arg_var_mask", note="bit i set => argument i is a variable reference resolved with flag=1"),
               raw(9, "u8", "nargs"),
               {"offset": 10, "type": "u32[]", "name": "args", "count_field": 9, "stride": 4,
                "var_refs": "argument i is resolved when (u8@8 >> i) & 1; otherwise literal"}],
        0x04: [vr(2, 6, "value")],
        0x0B: [vr(6, 22, "a0"), vr(10, 23, "a1"), vr(14, 24, "a2"), vr(18, 25, "a3")],
        0x0D: [vr(2, 7, "value")],
        0x0E: [
            {"offset": 2, "type": "u32[4]", "name": "array",
             "array_var_refs": {"elements_offset": 2, "count": 4, "stride": 4,
                                "mask_offset": 44, "note": "element i resolved when (u8@44 >> i) & 1"}},
            vr(18, 40, "a0"), vr(22, 41, "a1"), vr(26, 42, "a2"), vr(30, 43, "a3"),
            raw(34, "u32", "raw_extra"),
            raw(44, "u8", "array_var_mask"),
            raw(45, "u8", "pad"),
        ],
        0x10: [
            vr(2, 33, "a0"), vr(6, 34, "a1"), vr(10, 35, "a2"),
            {"offset": 14, "type": "u32[4]", "name": "array",
             "array_var_refs": {"elements_offset": 14, "count": 4, "stride": 4,
                                "mask_offset": 36, "note": "element i resolved when (u8@36 >> i) & 1"}},
            raw(30, "u32", "raw_extra"),
            raw(36, "u8", "array_var_mask"),
            raw(37, "u8", "pad"),
        ],
        0x11: [
            {"offset": 2, "type": "u32[4]", "name": "rect",
             "array_var_refs": {"elements_offset": 2, "count": 4, "stride": 4,
                                "mask_offset": 18, "note": "element i resolved when (u8@18 >> i) & 1"}},
            raw(18, "u8", "array_var_mask"), raw(19, "u8", "pad"),
        ],
        0x14: [vr(2, 7, "value")],
        0x17: [vr(2, 30, "a0"), vr(6, 31, "a1"), vr(10, 29, "a2"), vr(14, 27, "a3"), vr(18, 28, "a4")],
        0x1A: [vr(6, 10, "value")],
        0x1B: [raw(2, "u8", "mode")],
        0x1C: [vr(2, 10, "x"), vr(6, 11, "y")],
        0x1E: [vr(2, 10, "value")],
        0x23: [raw(2, "u32", "string_id", string_id=True)],
        0x2B: [vr(2, 15, "a0"), vr(6, 16, "a1"), vr(10, 17, "a2")],
        0x2C: [vr(2, 20, "a0"), vr(6, 21, "a1")],
        0x36: [raw(2, "u32[5]", "fields")],
        0x39: [],
        0x3A: [{"offset": 2, "type": "char[16]", "name": "text", "inline_string": True, "max_length": 16}],
        0x3C: [raw(2, "u32", "percent")],
        0x3D: [raw(2, "u32", "percent")],
        0x3E: [raw(2, "u32", "value")],
        0x3F: [vr(2, 6, "sprite_resource")],
        0x40: [vr(2, 6, "a0")],
        0x42: [raw(2, "u32", "dest_dayofweek"), raw(6, "u32", "dest_month"),
               raw(10, "u32", "dest_day"), raw(14, "u32", "dest_year")],
        0x48: [vr(10, 42, "a0"), vr(14, 43, "a1"), vr(18, 44, "a2"), vr(22, 45, "a3"),
               vr(26, 46, "a4"), vr(30, 47, "a5"), vr(34, 48, "a6"), vr(38, 49, "a7")],
        0x4D: [vr(2, 6, "sprite_resource")],
        0x53: [raw(2, "u32", "dest_hour"), raw(6, "u32", "dest_minute"),
               raw(10, "u32", "dest_second"), raw(14, "u32", "dest_centiseconds")],
        0x59: [vr(2, 11, "then_script"), vr(6, 12, "else_script"),
               raw(10, "u8", "call_else_if_cond_false"), raw(11, "u8", "flag_then"),
               raw(12, "u8", "flag_else"), raw(13, "u8", "pad"),
               vr(14, 23, "cond_left"), vr(18, 24, "cond_right"),
               raw(22, "u8", "cond_flags"), raw(23, "u8", "flag_cond_left"),
               raw(24, "u8", "flag_cond_right"), raw(25, "u8", "pad")],
        0x5A: [raw(2, "i32", "skip_if_false"), vr(6, 15, "cond_left"), vr(10, 16, "cond_right"),
               raw(14, "u8", "cond_flags"), raw(15, "u8", "flag_cond_left"),
               raw(16, "u8", "flag_cond_right"), raw(17, "u8", "pad")],
        0x5B: [raw(2, "i32", "target_if_zero"), raw(6, "i32", "target_if_nonzero"),
               {"offset": 10, "type": "expr", "name": "condition", "expr_padded": True}],
        0x5C: [vr(2, 10, "resource"), vr(6, 11, "fallback_script")],
        0x5E: [vr(2, 25, "a0"), vr(6, 26, "a1"), vr(10, 27, "a2")],
        0x60: [vr(2, 13, "a0"), vr(6, 14, "a1")],
        0x61: [vr(2, 10, "a0"), vr(6, 11, "a1")],
        0x63: [vr(2, 18, "a0")],
        0x65: [raw(2, "u32", "slot"), vr(6, 10, "value")],
        0x68: [raw(2, "i32", "jump_offset")],
        0x6A: [vr(6, 10, "value")],
        0x6B: [vr(2, 11, "a0"), vr(6, 10, "a1")],
        0x6D: [raw(2, "u32", "id"), raw(6, "u8", "mode"), raw(7, "u8", "pad")],
        0x71: [vr(2, 10, "sprite_resource"), vr(6, 11, "level")],
        0x72: [raw(2, "u32", "value")],
        0x74: [vr(2, 6, "value")],
        0x75: [vr(2, 6, "resource")],
        0x78: [vr(2, 6, "value")],
        0x7A: [raw(2, "i8", "mute")],
        0x7C: [vr(2, 14, "a0"), vr(6, 15, "a1"), vr(10, 16, "a2")],
        0x8A: [vr(2, 6, "value")],
        0x8E: [raw(2, "u8", "cd_track")],
        0x8F: [vr(2, 6, "a0"), vr(12, 11, "a1")],
        0x91: [vr(2, 6, "a0"), vr(28, 35, "a1")],
        0x95: [vr(2, 14, "a0"), vr(6, 15, "a1"), vr(10, 16, "a2")],
        0x99: [vr(6, 14, "a0"), vr(10, 15, "a1")],
        0x9A: [raw(4, "u8", "mode"), raw(5, "u8", "mask_or_flag"),
               {"offset": 6, "type": "u32[6]", "name": "args",
                "var_refs": "mode u8@4!=0: args[0] resolved using flag(byte) u8@5; mode==0: element i resolved (flag=1) when (u8@5 >> i) & 1"}],
        0x9C: [raw(2, "u32", "dest_var"), raw(6, "u32", "key_string_id", string_id=True),
               raw(10, "u32", "section_string_id", string_id=True),
               raw(14, "u8", "flag"), raw(15, "u8", "variant")],
        0xA1: [{"offset": 6, "type": "expr", "name": "return_value", "expr_padded": True},
               raw(14, "u8", "pad_after_expr")],
        0xA2: [],
        0xA3: [],
        0xA4: [raw(2, "u32", "scene_op"), vr(6, 14, "arg0"), vr(10, 15, "arg1")],
        0xA7: [raw(4, "u8", "mode"), raw(5, "u8", "mask_or_flag"),
               {"offset": 6, "type": "u32[6]", "name": "args",
                "var_refs": "same layout as 0x9a: byte@4 selects single-var mode; byte@5 is flag or 6-bit mask"}],
        0xA9: [raw(6, "u32", "count"),
               {"offset": 10, "type": "record[8]", "name": "items", "count_field": 6, "stride": 8,
                "var_refs": "record: u32 index@+0, u8 pad@+4..6, u8 flag@+7; record i at 10+8*i; index resolved when flag@(17+8*i)!=0"}],
        0xAF: [{"offset": 6, "type": "expr", "name": "expression", "expr_padded": True}],
        0xB3: [vr(2, 11, "a0"), vr(6, 12, "a1")],
        0xB4: [vr(2, 6, "palette_resource")],
        0xB7: [vr(2, 11, "a0")],
        0xB8: [vr(2, 14, "a0"), vr(6, 15, "a1"), vr(10, 16, "a2")],
        0xB9: [vr(2, 11, "a0"), vr(6, 12, "a1"), raw(10, "u8", "mode")],
        0xC0: [raw(2, "u32", "message_string_id", string_id=True),
               raw(6, "u32", "dest_string_id", string_id=True),
               raw(10, "u32", "arg_count"),
               {"offset": 14, "type": "record[6]", "name": "format_args", "count_field": 10, "stride": 6,
                "var_refs": "record i at 14+6*i: u32 value@+0, u8 flag@+4 (0 => string id or literal for formatting; !=0 => resolve u32 as variable), u8 pad@+5"}],
        0xC2: [vr(2, 14, "ui_resource"), vr(6, 15, "a1"),
               raw(10, "u32", "format_string_id", string_id=True)],
        0xC3: [vr(2, 10, "ui_resource"), vr(6, 11, "value")],
        0xC4: [raw(2, "u32", "callback_id"), vr(6, 15, "a1"),
               raw(14, "u8", "is_var"), raw(15, "u8", "flag_a1"),
               {"offset": 10, "type": "u32", "name": "delay_or_value",
                "var_ref": {"index_offset": 10, "flag_offset": 16, "enabled_if": "byte@14 != 0", "mode": "FUN_10014e00(dword@10, flag@16) when byte@14!=0; otherwise literal"}},
               raw(16, "u8", "flag_a2"), raw(17, "u8", "arg4_byte")],
        0xC6: [raw(2, "u8", "mode"), raw(3, "u8", "targets"),
               {"offset": 5, "type": "u32", "name": "volume_or_delta",
                "var_ref": {"index_offset": 5, "flag_offset": 4, "mode": "FUN_10014e00(dword@5, flag@4)"}}],
        0xCA: [vr(6, 10, "value")],
        0xD2: [],
        0xD3: [vr(2, 6, "value")],
        0xD4: [vr(2, 6, "value"), raw(8, "u32", "out_ptr_or_seed")],
        0xD5: [raw(2, "u32", "dest_var"), raw(6, "u32", "string1_id", string_id=True),
               raw(10, "u32", "string2_id", string_id=True)],
        0xD6: [raw(2, "u32", "dest_var"), raw(6, "u32", "string1_id", string_id=True),
               raw(10, "u32", "string2_id", string_id=True)],
        0xD9: [vr(2, 16, "sequence_resource"), vr(6, 17, "callback_script"),
               raw(10, "u32", "index_var"), raw(14, "u8", "call_on_wrap"), raw(15, "u8", "increment")],
        0xDA: [vr(2, 15, "switch_value"), raw(6, "u32", "table_rel"),
               raw(10, "i32", "default_target"), raw(14, "u8", "count"),
               raw(15, "u8", "flag_switch_value")],
        0xDB: [raw(2, "u32", "encoded_length"), raw(6, "u32", "table_rel"),
               raw(10, "i32", "default_target"), raw(14, "u8", "count"),
               raw(15, "u8", "pad"),
               {"offset": 16, "type": "expr", "name": "switch_expr", "expr_padded": True}],
        0xDE: [vr(2, 15, "a0"), vr(6, 16, "a1"), vr(10, 17, "a2"), raw(14, "u8", "mode")],
        0xDF: [vr(2, 6, "resource")],
        0xE0: [vr(10, 38, "a0"), vr(14, 39, "a1"), vr(18, 40, "a2"), vr(22, 41, "a3"),
               vr(26, 42, "a4"), vr(30, 43, "a5"), vr(34, 44, "a6")],
        0xE1: [vr(6, 10, "value")],
        0xE3: [raw(2, "i32", "target_if_zero"), raw(6, "i32", "target_if_nonzero"),
               {"offset": 10, "type": "expr", "name": "condition", "expr_padded": True}],
        0xE4: [raw(2, "u32", "dest_var"), raw(6, "u32", "key_string_id", string_id=True),
               raw(10, "u32", "section_string_id", string_id=True),
               raw(14, "u8", "flag"), raw(15, "u8", "variant")],
        0xE6: [vr(2, 14, "a0"), vr(6, 15, "a1"), vr(10, 16, "a2")],
    }[op]


def _name(op: int) -> str:
    return {
        0x01: "CALL_SCRIPT", 0x02: "NOP", 0x04: "SET_3D47", 0x0B: "CALL_12F7C",
        0x0D: "CALL_17500", 0x0E: "CALL_B9D8", 0x10: "CALL_A5F0", 0x11: "SET_CLIP_BOX",
        0x14: "CALL_17543", 0x17: "CALL_175AB", 0x1A: "CALL_1310F", 0x1B: "SET_GAME_STATE",
        0x1C: "SET_CURSOR", 0x1E: "CALL_175CB", 0x23: "INI_DELETE_SECTION",
        0x2B: "CALL_A8AB", 0x2C: "CALL_21160", 0x36: "END_GAME", 0x39: "END_GAME_PROMPT",
        0x3A: "SET_END_GAME_STRING", 0x3C: "FADE_OUT", 0x3D: "FADE_IN", 0x3E: "SET_3E27",
        0x3F: "GET_SPRITE_BOUNDS", 0x40: "CALL_178EB", 0x42: "GET_LOCAL_DATE",
        0x48: "CALL_1300A", 0x4D: "GET_SPRITE_POSITION", 0x53: "GET_LOCAL_TIME",
        0x59: "CALL_IF_COND", 0x5A: "IF_COND", 0x5B: "IF_EXPR", 0x5C: "COND_STOP",
        0x5E: "CALL_CC2B", 0x60: "CALL_D1F7", 0x61: "CALL_D6BD", 0x63: "CALL_D069",
        0x65: "SET_3D63_ARRAY", 0x68: "JMP", 0x6A: "CALL_1810F", 0x6B: "CONFIG_SET",
        0x6D: "CLEAR_CALLBACKS", 0x71: "SET_SPRITE_LEVEL", 0x72: "SET_3CF7",
        0x74: "SET_3DF3", 0x75: "RES_CMD_75", 0x78: "SET_3DFB", 0x7A: "AUDIO_MUTE",
        0x7C: "CALL_18212", 0x8A: "SET_3E0F", 0x8E: "AUDIO_PLAY_CD", 0x8F: "CALL_182A1",
        0x91: "CALL_182F5", 0x95: "CALL_22A0A", 0x99: "CALL_18370", 0x9A: "CALL_IF_COND_ALT2",
        0x9C: "INI_READ_INT", 0xA1: "RETURN_EXPR", 0xA2: "RETURN", 0xA3: "COPY_INI",
        0xA4: "SETUP_SCENE", 0xA7: "CALL_IF_COND_ALT3", 0xA9: "CALL_18949",
        0xAF: "EVAL_EXPR", 0xB3: "CALL_1A21", 0xB4: "CHANGE_PALETTE", 0xB7: "CALL_18535",
        0xB8: "SET_SPRITE_POSITION", 0xB9: "SET_SPRITE_QUEUE", 0xC0: "FORMAT_STRING",
        0xC2: "SET_UI_TEXT", 0xC3: "SET_UI_VALUE", 0xC4: "SCHEDULE_CALLBACK",
        0xC6: "AUDIO_VOLUME", 0xCA: "CALL_1310F", 0xD2: "AUDIO_STOP_CD", 0xD3: "CALL_1906B",
        0xD4: "CALL_196FB", 0xD5: "STRCMP", 0xD6: "STRCMPI", 0xD9: "SEQUENCE_STEP",
        0xDA: "SWITCH_VAR", 0xDB: "SWITCH_EXPR", 0xDE: "CALL_2208B", 0xDF: "RES_CMD_DF",
        0xE0: "CALL_131AB", 0xE1: "CALL_1945E", 0xE3: "IF_EXPR_ALT", 0xE4: "INI_READ_STRING",
        0xE6: "CALL_19561",
    }[op]


# Semantics summaries traced from the decompiled handler functions.
SEMANTICS: dict[int, str] = {
    0x01: "Call script target. FUN_10015ce6 resolves target with flag@6, resolves argument i if bit i of mask@8 is set, then FUN_1001f12d allocates u8@9 local slots (local frame base state+0x35cf), copies the args to the callee frame, calls FUN_1001fcfe(target), and restores the frame.",
    0x02: "NOP: dispatcher sets size=2 and does nothing else.",
    0x04: "Resolve var@2 (flag@6) and store into engine state dword +0x3d47.",
    0x0B: "Copy 26-byte instruction to stack, resolve four dwords (+6/+10/+14/+18 with flags +22/+23/+24/+25), call FUN_10012f7c(struct).",
    0x0D: "Resolve var@2 (flag@7) and pass an 8-byte struct to FUN_10017500.",
    0x0E: "Resolve the 4-element operand array at +2 by mask@44 and four scalar refs at +18/+22/+26/+30 (flags +40..43); call FUN_1000b9d8(46-byte struct).  FUN_1000b9d8 manages records in the global 0x24-byte-record array at state+0 (add/update/remove keyed by tuple; up to 0x50 entries; uses GetCursorPos/ScreenToClient).",
    0x10: "Resolve +2/+6/+10 (flags +33..35) and the 4-element array at +14 (mask@36); call FUN_1000a5f0(38-byte struct), which manages a secondary record list (records at state+0xb40, 0x19 bytes, functional fields from +0xe/+0x12/+0x16/+0x1a).",
    0x11: "Resolve the 4-dword rect at +2..+17 by mask@18, then call SpriteSetClipBox(*(state+0xbd4), resolved rect).",
    0x14: "Resolve var@2 (flag@7); call FUN_10017543(8-byte struct).",
    0x17: "Resolve five dwords (+2,+6,+10,+14,+18 with flags +30,+31,+29,+27,+28); call FUN_100175ab(32-byte struct).",
    0x1A: "Resolve dword@6 (flag byte@10); pass 12-byte struct to FUN_1001310f (note: bytes@2..5 are header/padding).",
    0x1B: "Set engine game mode state+0x3cc7 = u8@2; if previous mode was 3/4 post command 0x201, and if flag state+0x94b7 call FUN_10022d83.",
    0x1C: "Resolve X@2 (flag@10) and Y@6 (flag@11); store into state+0x8c63/+0x8c67 and call SetCursorPos(X + client_offset_x, Y + client_offset_y).",
    0x1E: "Only if byte state+0x94b8 != 0, resolve dword@2 (flag@10) and call FUN_100175cb(12-byte struct).",
    0x23: "If u32@2 != 0, resolve it via FUN_100227ee (string id) else use default profile name, then WritePrivateProfileStringA(name,0,0,\"7THLEVEL.INI\") deletes the INI section.",
    0x2B: "Resolve +2/+6/+10 (flags +15..17); call FUN_1000a8ab(18-byte struct).",
    0x2C: "Resolve +2/+6 (flags +20/+21); call FUN_10021160(22-byte struct): validates resource via FUN_1001186a(id,0x15), tears down old panel and installs/presents a UI panel resource.",
    0x36: "Copy 20-byte struct to FUN_10017611: end-game/state reset (queue/state reset, posts window message 0x4c9); if byte@0x13 and current marker mismatch, posts WM_CLOSE instead.",
    0x39: "No operands. If state string at +0x95e3 is empty, PostMessageA(hwnd,0x10,1,0); else build a temporary 0x36 struct carrying that message and call FUN_10017611.",
    0x3A: "lstrcpyA(state+0x95e3, inline C string at instruction+2) (16-byte inline storage).",
    0x3C: "UI fade/progress path (FUN_1000c4d0 opcode 0x3c): clamp u32@2 to 0..100 and call FUN_1000c119; toggles SpriteSetBkgTransparent around it. (0x3c/0x3d share handler; handler tests opcode.)",
    0x3D: "UI fade/progress path (FUN_1000c4d0 opcode 0x3d): clamp u32@2 to 0..100; if state+0x94d8==0 call FUN_1000c311 else clear state+0x94bb.",
    0x3E: "Store raw dword@2 into engine state+0x3e27 (checked at every dispatcher entry together with state+0x3b2f).",
    0x3F: "Resolve sprite resource id@2 (flag@6); call FUN_10017749: looks up resource type 0x14 sprite, gets SpriteGetBounds, writes left/top/right/bottom into four resolved destinations at +8,+12,+16,+20 (values resolved with the same flag mechanism).",
    0x40: "Resolve dword@2 (flag@6); call FUN_100178eb(40-byte struct).",
    0x42: "GetLocalTime; write wDayOfWeek to raw variable index@2, wMonth to @6, wDay to @10, wYear to @14 (each slot skipped when index==0; raw index, no flag).",
    0x48: "Resolve eight dwords (+10,+14,...,+38 with flags +42..+49); call FUN_1001300a(50-byte struct).",
    0x4D: "Resolve sprite resource id@2 (flag@6); call FUN_10017bb6: SpriteGetPosition writes X,Y to two resolved destinations at +8/+12 (same resolve helper).",
    0x53: "GetLocalTime; write wHour to raw var@2, wMinute to @6, wSecond to @10, wMilliseconds/10 to @14 (raw indices, skip when 0).",
    0x59: "Conditional script call: resolves then_script@2 (flag@11), else_script@6 (flag@12), condition operands @14/@18 (flags@23/@24), cond byte@22. If cond(C,D) true call_script(then_script); else if u8@10!=0 call_script(else_script). Size is fixed 0x1a.",
    0x5A: "Structured conditional skip: resolves B@6 (flag@15), C@10 (flag@16); if !cond(u8@14, B, C) advance by u32@2, else advance 18. Encoded size 18.",
    0x5B: "Conditional skip with RPN expression at +10: if expr==0 advance by signed u32@2, else advance by signed u32@6. Encoded size = 10 + padded expr length; in all 4001 corpus instances u32@6 equals encoded size.",
    0x5C: "Conditional stop: FUN_1001560d resolves u32@2 (flag@10), u32@6 (flag@11); checks resource via ResGetType/FUN_1001291c; if resource check fails continue; if fallback_script==0 the VM halts, else call_script(fallback_script) and continue. Encoded size 12; runtime size 0 when halting.",
    0x5E: "Resolve +2/+6/+10 (flags +25..27); call FUN_1000cc2b(28-byte struct).",
    0x60: "Resolve +2/+6 (flags +13/+14); call FUN_1000d1f7(16-byte struct).",
    0x61: "Resolve +2/+6 (flags +10/+11); call FUN_1000d6bd(12-byte struct).",
    0x63: "Resolve dword@2 (flag@18); call FUN_1000d069(20-byte struct): reads script variable/table state into three resolved destinations.",
    0x65: "Resolve value@6 (flag@10) and store into engine array state+0x3d63 + raw u32@2*4.",
    0x68: "Unconditional JMP: signed rel32 at +2 is added to PC. Encoded length is 6 bytes; the rel32 is a control-flow target, NOT an encoding length.",
    0x6A: "Resolve dword@6 (flag@10); call FUN_1001810f(12-byte struct).",
    0x6B: "Resolve +2 (flag@11) and +6 (flag@10); call FUN_1000b38c(18-byte struct): writes at state+0x1853 into a 0x19-byte record table (index u32@2, value u32@6, flag bits from +0xc..+0x10).",
    0x6D: "Raw u32@2 and u8@6; call FUN_10021894(id, mode): mode==0 removes matching timer/callback record from global table (0x12-byte records at state+0x3b57); mode!=0 clears all.",
    0x71: "Resolve sprite resource id@2 (flag@10) and level@6 (flag@11); if resource is a 0x14 sprite call SpriteSetLevel(state->sprite, sprite, level).",
    0x72: "Store raw dword@2 into engine state+0x3cf7.",
    0x74: "Resolve value@2 (flag@6); store into engine state+0x3df3 (posts message 0x4c8 when state+0xb96 != 0).",
    0x75: "Resolve resource id@2 (flag@6); call FUN_1001186a(id, ResGetType(id)) — activates/executes resource object through the type dispatcher (0x75 path).",
    0x78: "Resolve value@2 (flag@6); store into engine state+0x3dfb.",
    0x7A: "AudioMute(state->audio, (signed char)u8@2) (raw byte operand).",
    0x7C: "Resolve +2/+6/+10 (flags +14..16); call FUN_10018212(18-byte struct).",
    0x8A: "Resolve value@2 (flag@6); store into engine state+0x3e0f.",
    0x8E: "AudioPlayCDTrack(state->audio, u8@2); score result into state+0x94b2.",
    0x8F: "Resolve dword@2 (flag@6) and dword@12 (flag@11); call FUN_100182a1(16-byte struct).",
    0x91: "Resolve dword@2 (flag@6) and dword@28 (flag@35); call FUN_100182f5(resource, out[5]).",
    0x95: "Resolve +2/+6/+10 (flags +14..16); call FUN_10022a0a(a,b,c).",
    0x99: "Resolve +6/+10 (flags +14/+15); call FUN_10018370(16-byte struct).",
    0x9A: "Conditional-call variant: byte@4 selects mode; mode!=0 resolves dword@6 with flag@5; mode==0 resolves array at +6..+29 by 6-bit mask@5. Calls FUN_10018443 and writes result byte into inst+3 (caller-visible return slot).",
    0x9C: "Read integer from 7THLEVEL.INI: key string id@6, section id@10 (0=default), dest var raw index@2, flag@14, variant@15. Dispatches to FUN_10019bc7/FUN_10019950 which read profile string and store atoi() into the variable.",
    0xA1: "RETURN_EXPR: evaluate RPN expression at +6 (padded), store result into engine state+0x3e1f, then return size=0 so the script loop halts. u32@2 equals the encoded length (6+padded expr) for all 821 corpus instances.",
    0xA2: "RETURN: dispatcher sets size=0; script loop halts. Encoded size 2 bytes.",
    0xA3: "Copy game INI from Windows directory into the game's directory (FUN_1001a007, no operands).",
    0xA4: "Resolve arg0@6 (flag@14), arg1@10 (flag@15); call FUN_10001000(30-byte struct). Byte@2 switches scene operations 0..3 (0=load/play level asset, 1=fade/background, 2=clear background, 3=set scene), with optional local/global resource handling.",
    0xA7: "Conditional-call variant like 0x9a (byte@4 mode, byte@5 flag/mask, six dwords at +6..+29); calls FUN_10018e4b and writes result byte to inst+3.",
    0xA9: "Loop count=dword@6 over records starting at +10 (8 bytes each: u32 index@+0, u8 flag@+7); resolve each index with FUN_10014e00 when flag!=0; call FUN_10018949(34-byte struct).",
    0xAF: "EVAL_EXPR: evaluate RPN expression at +6 (padded) for side effects; then advance by signed u32@2. In all 19,558 corpus instances u32@2 equals the encoded expression-statement length, so this is a pure expression statement (assignment/call/++).",
    0xB3: "Resolve +2/+6 (flags +11/+12); call FUN_10001a21(18-byte struct).",
    0xB4: "Resolve resource id@2 (flag@6); if it is a type-0x11 palette resource, copy its 0x3b0 bytes to state+0x31d7 and call SpriteChangePalette.",
    0xB7: "Resolve dword@2 (flag@11); call FUN_10018535(12-byte struct).",
    0xB8: "Resolve sprite id@2 (flag@14), x@6 (flag@15), y@10 (flag@16); if resource is type-0x14 sprite call SpriteSetPosition(sprite,x,y,0).",
    0xB9: "Resolve a0@2 (flag@11), a1@6 (flag@12), raw u8@10; call FUN_10018f65(a0,a1,u8@10): attaches sprite queue resource (type 0x12) to target sprite (type 0x14), optionally hiding/emptying the queue.",
    0xC0: "FORMAT_STRING: message string id@2, destination string id@6, arg_count@10, then arg_count 6-byte records at +14 {u32 value, u8 is_var, u8 pad}. For each record: if is_var!=0 resolve value via FUN_10014e00; else treat as string id (if high-bit form) and resolve via FUN_100227ee; then lstrcpynA/wvsprintfA formats into the destination string. Total size 50 bytes.",
    0xC2: "Resolve UI resource id@2 (flag@14), value@6 (flag@15), format string id@10. For type-0x15 UI panel resource writes lstrcpyA (or wsprintfA with value if byte@16!=0) into panel field +0x50, then refreshes via FUN_10020b1a.",
    0xC3: "Resolve UI resource id@2 (flag@10), value@6 (flag@11); for type-0x15 UI panel resource sets field +8 = value and refreshes via FUN_10020b1a.",
    0xC4: "Resolve callback id raw u32@2; resolve arg@6 (flag@15); if u8@14!=0 resolve arg@10 (flag@16) else use literal u32@10; u8@17 is arg4. FUN_100219bc stores a record in a 20-entry table at state+0x3b57 (0x12-byte entries with timeGetTime deadline).",
    0xC6: "Audio volume command: u8@2 mode (0=query/delta, 2=set), u8@3 target bitmask (1=CD,2=MIDI,3=WAVE), dword@5 resolved with flag@4 when setting volume. Calls AudioGet/Set(CD|Midi|Wave)Volume.",
    0xCA: "Alias of 0x1a (same dispatcher target 0x1001f60e and handler FUN_10016245).",
    0xD2: "If state+0x94b2 != 0 call AudioStopCD(state->audio) and store result into state+0x94b2.",
    0xD3: "Resolve dword@2 (flag@6); call FUN_1001906b(value).",
    0xD4: "Resolve dword@2 (flag@6); call FUN_100196fb(value, (int*)(inst+8)).",
    0xD5: "Resolve string1 id@6 and string2 id@10 via FUN_100227ee; compare with lstrcmpA; store result in raw variable index@2 if both strings resolve.",
    0xD6: "Case-insensitive variant of 0xd5 using lstrcmpiA; other operands identical.",
    0xD9: "Sequence step: resolve sequence resource@2 (flag@16), callback script@6 (flag@17); raw index_var@10, bytes@14/@15 control optional script callback and increment. FUN_1001e9b0 gets cycle count from resource; if index < count calls FUN_1001fe44 else optionally calls script; optionally increments index (mod count).",
    0xDA: "Switch on resolved variable u32@2 (flag@15). count=u8@14 records of 12 bytes at inst+u32@6; each record {u16 marker 0x00dc, u32 case_value, i32 target, u8 flag, u8 pad}. Compare value resolved by entry flag against switch value; default target = i32@10. Advance = selected target (relative to instruction start). Table bytes are embedded data, not executable instructions.",
    0xDB: "Switch on RPN expression at +16 (encoded len=u32@2=16+padded expr). count=u8@14 records at inst+u32@6 (same 12-byte 0xdc records); default target=i32@10. Advance = selected target relative to instruction start. Table bytes are embedded data.",
    0xDE: "Resolve +2/+6/+10 (flags +15..17), raw u8@14; call FUN_1002208b(a,b,c,d).",
    0xDF: "Resolve resource id@2 (flag@6); call FUN_10010b82(id, ResGetType(id)) — alternate resource activation path (0xdf target; shares handler FUN_1001599b with 0x75).",
    0xE0: "Resolve seven dwords at +10,+14,...,+34 (flags +38..+44); call FUN_100131ab(46-byte struct).",
    0xE1: "Resolve dword@6 (flag@10); call FUN_1001945e(12-byte struct).",
    0xE3: "Alias/alternate of 0x5b: same expression conditional-skip layout and identical handler logic via FUN_10019522 (target_if_zero@2, target_if_nonzero@6, expr@10). In all 412 corpus instances target_if_nonzero == encoded size.",
    0xE4: "String variant of 0x9c: key string id@6, section id@10, dest var raw index@2, flag@14, variant@15. Dispatches to FUN_10019f6b/FUN_10019c77 which write the variable's number or string to 7THLEVEL.INI and optionally persist.",
    0xE6: "Resolve +2/+6/+10 (flags +14..16); call FUN_10019561(18-byte struct).",
}


def build_specs() -> list[dict[str, Any]]:
    out = []
    for op in sorted(DISPATCH_TARGETS):
        var_refs: list[dict] = []
        operands = operands_for(op)
        stype = ("fixed" if FIXED_SIZES.get(op) is not None else "dynamic")
        extra_notes: list[str] = []
        if op == 0x01:
            size_rule = "10 + 4 * u8[9]"
        elif op in (0x5B, 0xE3):
            size_rule = "10 + padded_expr_len(expr @+10); u32@6 == encoded size in corpus"
        elif op == 0xAF:
            size_rule = "6 + padded_expr_len(expr @+6); u32@2 is runtime advance (== encoded size in all corpus instances)"
        elif op == 0xA1:
            size_rule = "6 + padded_expr_len(expr @+6)"
        elif op == 0xDB:
            size_rule = "16 + padded_expr_len(expr @+16); u32@2 == encoded size"
        elif op == 0xDA:
            size_rule = "16 (encoded header); case table at +u32@6 is embedded data (count*12 bytes)"
        elif op == 0x68:
            size_rule = "6 (encoded); runtime advance = signed u32@2"
        elif op == 0x5A:
            size_rule = "18 (encoded); runtime advance = 18 or signed u32@2"
        elif op == 0x5C:
            size_rule = "12 (encoded); runtime advance = 0 (halt) or 12"
        elif op == 0xA2:
            size_rule = "2 (encoded); runtime advance = 0 (halt)"
        elif op == 0x59:
            size_rule = "26 (fixed)"
        else:
            size_rule = f"0x{FIXED_SIZES[op]:x} ({FIXED_SIZES[op]}) fixed"
        # runtime advance description
        if op in (0x5B, 0xE3):
            advance = "u32@2 if expr==0 else u32@6 (relative to instruction start)"
        elif op == 0x5A:
            advance = "u32@2 if !cond(flags@14, L@6, R@10) else 18"
        elif op == 0x68:
            advance = "signed u32@2"
        elif op == 0xAF:
            advance = "signed u32@2 (== encoded length for all 19,558 corpus instances)"
        elif op == 0xA1:
            advance = "0 (halt after setting state+0x3e1f)"
        elif op == 0xA2:
            advance = "0 (halt)"
        elif op == 0x5C:
            advance = "0 if FUN_1001560d(resource,fallback)==0 else 12"
        elif op == 0xDA:
            advance = "selected case target i32@entry+6 or default i32@10"
        elif op == 0xDB:
            advance = "selected case target i32@entry+6 or default i32@10"
        elif op == 0x59:
            advance = "26 (or 0 if the conditionally called script returns 0)"
        else:
            advance = "encoded size"
        if op in (0x5B, 0xE3, 0xAF, 0xA1, 0xDB):
            extra_notes.append("Expression bytes are padded to an even length with a 0x00 byte (verified for every occurrence).")
        if op in (0x5B, 0xE3):
            extra_notes.append("Both targets are signed rel32 values relative to the instruction start; in corpus target_if_nonzero == encoded length, so expr!=0 falls through and expr==0 jumps forward.")
        if op in (0xDA, 0xDB):
            extra_notes.append("Each 12-byte table record begins with u16 0x00dc; entry layout: u16 tag, u32 compare/get value, i32 target, u8 flag, u8 pad. Marker 0xdc is not a valid opcode and is treated as embedded table data.")
        # base operand-var refs
        for o in operands:
            if isinstance(o, dict) and "var_ref" in o:
                vr_ = o["var_ref"]
                var_refs.append({"index_offset": vr_["index_offset"], "flag_offset": vr_["flag_offset"],
                                 "enabled": vr_.get("enabled_if", "flag != 0"),
                                 "source": "FUN_10014e00"})
            if isinstance(o, dict) and "array_var_refs" in o:
                av = o["array_var_refs"]
                for i in range(av["count"]):
                    var_refs.append({"index_offset": av["elements_offset"] + i * av["stride"],
                                     "flag_offset": av["mask_offset"],
                                     "enabled": f"(u8@{av['mask_offset']} >> {i}) & 1",
                                     "source": "FUN_10014e00"})
        out.append({
            "opcode": f"0x{op:02x}",
            "opcode_int": op,
            "mnemonic": _name(op),
            "summary": SEMANTICS[op],
            "handler_address": f"0x{HANDLER_FUNCTIONS[op]:08x}" if HANDLER_FUNCTIONS[op] else None,
            "handler_kind": "function" if HANDLER_FUNCTIONS[op] else "inline dispatcher arm",
            "dispatch_target": f"0x{DISPATCH_TARGETS[op]:08x}",
            "size_rule": size_rule,
            "encoded_size": FIXED_SIZES.get(op),
            "size_kind": ("fixed" if op in FIXED_SIZES and FIXED_SIZES[op] is not None else "dynamic"),
            "runtime_advance_rule": advance,
            "operand_layout": operands,
            "variable_references": var_refs,
            "notes": extra_notes,
            "observed_in_corpus": None,  # filled by validation
            "observed_count": None,
        })
    return out


def specs_by_opcode() -> dict[int, dict]:
    return {s["opcode_int"]: s for s in build_specs()}


if __name__ == "__main__":
    import json
    specs = build_specs()
    print(f"valid opcodes: {len(specs)}; invalid opcodes: {len(INVALID_OPCODES)}")
    print("handlers:", sum(1 for s in specs if s['handler_address']), "inline arms:", sum(1 for s in specs if not s['handler_address']))
    print(json.dumps(specs[0], indent=2))
