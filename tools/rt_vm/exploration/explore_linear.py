#!/usr/bin/env python3
"""Test pure linear decode with encoded lengths (jump targets not used as lengths)."""
from __future__ import annotations
import struct
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"
import sys
sys.path.insert(0, str(Path(__file__).resolve().parent))
from explore_cfg import FIXED, expr_extent, load_scripts


def insn_enc(data, pos, stats):
    op = struct.unpack_from("<H", data, pos)[0]
    n = len(data)
    if op in FIXED:
        return FIXED[op]
    if op == 0x01:
        if pos + 10 > n:
            raise ValueError("truncated 01")
        return 10 + 4 * data[pos + 9]
    if op == 0x59:
        return 0x1A
    if op == 0x5A:
        return 0x12
    if op in (0x5B, 0xE3):
        pe, br, ext = expr_extent(data, pos + 10, n)
        a, b = struct.unpack_from("<ii", data, pos + 2)
        if pe != b - 10:
            stats["5b_b_ne_expr"] += 1
        return 10 + pe
    if op == 0x5C:
        return 0xC
    if op == 0x68:
        return 6
    if op in (0xAF, 0xA1):
        pe, br, ext = expr_extent(data, pos + 6, n)
        field = struct.unpack_from("<i", data, pos + 2)[0]
        if field != 6 + pe:
            stats[f"{op:#x}_field_ne_expr"] += 1
        return 6 + pe
    if op == 0xA2:
        return 2
    if op == 0xDA:
        return 16
    if op == 0xDB:
        pe, br, ext = expr_extent(data, pos + 16, n)
        field, tabel = struct.unpack_from("<II", data, pos + 2)
        if field != 16 + pe:
            stats["db_field_ne_expr"] += 1
        # validate table bounds
        cnt = data[pos + 0xE]
        if pos + tabel + cnt * 12 > n:
            raise ValueError("db table oob")
        return 16 + pe
    raise ValueError(f"unknown opcode {op:#04x} at {pos:#x}")


def main():
    stats = Counter()
    bad = []
    ops = Counter()
    for rid, data in load_scripts():
        pos = 0
        n = len(data)
        try:
            while pos < n:
                if pos + 2 > n:
                    raise ValueError(f"trailing {n-pos} bytes at {pos:#x}")
                op = struct.unpack_from("<H", data, pos)[0]
                ops[op] += 1
                enc = insn_enc(data, pos, stats)
                if enc <= 0 or pos + enc > n:
                    raise ValueError(f"bad enc {enc} op {op:#04x} at {pos:#x} n={n:#x}")
                pos += enc
            if pos != n:
                raise ValueError(f"ended at {pos:#x} != {n:#x}")
            stats["ok"] += 1
        except Exception as e:
            bad.append((rid, n, str(e)))
    print("stats:", dict(stats))
    print("ok", stats["ok"], "/ 2342, bad", len(bad))
    for b in bad[:20]:
        print("  ", b)
    print("opcodes used:", len(ops))
    print("unused valid opcodes:", [hex(o) for o in sorted(set(FIXED) | {1,0x59,0x5a,0x5b,0x5c,0x68,0xaf,0xa1,0xa2,0xda,0xdb,0xe3}) if o not in ops])


if __name__ == "__main__":
    main()

