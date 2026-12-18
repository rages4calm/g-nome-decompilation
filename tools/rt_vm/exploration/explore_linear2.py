#!/usr/bin/env python3
"""Linear decode + embedded 0xdc table records; validate full-byte partition."""
from __future__ import annotations
import struct
from collections import Counter
from pathlib import Path
import sys
sys.path.insert(0, str(Path(__file__).resolve().parent))
from explore_cfg import FIXED, expr_extent, load_scripts


def decode_linear(data, stats):
    """Return list of ('insn', addr, enc, op) and ('table', start, end, owner, cnt)."""
    n = len(data)
    pos = 0
    items = []
    tables = []  # (start,end,owner,cnt)
    while pos < n:
        t = next((t for t in tables if t[0] == pos), None)
        if t is not None:
            a, b, owner, cnt = t
            # validate all entries
            assert b <= n and b > a
            for k in range(cnt):
                e = a + k * 12
                assert e + 12 <= n
                magic = struct.unpack_from("<H", data, e)[0]
                if magic != 0xDC:
                    stats["table_bad_magic"] += 1
                # padding?
            items.append(("table", a, b - a, cnt))
            pos = b
            continue
        if pos + 2 > n:
            raise ValueError(f"trailing {n-pos} bytes at {pos:#x}")
        op = struct.unpack_from("<H", data, pos)[0]
        if op == 0x01:
            if pos + 10 > n:
                raise ValueError("truncated 01")
            enc = 10 + 4 * data[pos + 9]
        elif op == 0x59:
            enc = 0x1A
        elif op == 0x5A:
            enc = 0x12
            alt = struct.unpack_from("<i", data, pos + 2)[0]
            if alt != enc:
                stats["5a_alt_diff"] += 1
        elif op in (0x5B, 0xE3):
            pe, br, ext = expr_extent(data, pos + 10, n)
            a, b = struct.unpack_from("<ii", data, pos + 2)
            if b != 10 + pe:
                stats["5b_b_ne_expr"] += 1
            enc = 10 + pe
        elif op == 0x5C:
            enc = 0xC
        elif op == 0x68:
            enc = 6
        elif op in (0xAF, 0xA1):
            pe, br, ext = expr_extent(data, pos + 6, n)
            field = struct.unpack_from("<i", data, pos + 2)[0]
            if field != 6 + pe:
                stats[f"{op:#x}_field_ne_expr"] += 1
            enc = 6 + pe
        elif op == 0xA2:
            enc = 2
        elif op == 0xDA:
            enc = 16
            cnt = data[pos + 0xE]
            tabel = struct.unpack_from("<I", data, pos + 6)[0]
            tbl = pos + tabel
            if tbl + cnt * 12 > n:
                raise ValueError("da table oob")
            tables.append((tbl, tbl + cnt * 12, pos, cnt))
            stats["da"] += 1
        elif op == 0xDB:
            pe, br, ext = expr_extent(data, pos + 16, n)
            field, tabel = struct.unpack_from("<II", data, pos + 2)
            if field != 16 + pe:
                stats["db_field_ne_expr"] += 1
            cnt = data[pos + 0xE]
            tbl = pos + tabel
            if tbl + cnt * 12 > n:
                raise ValueError("db table oob")
            tables.append((tbl, tbl + cnt * 12, pos, cnt))
            stats["db"] += 1
            enc = 16 + pe
        elif op in FIXED:
            enc = FIXED[op]
        else:
            raise ValueError(f"unknown opcode {op:#04x} at {pos:#x}")
        if enc <= 0 or pos + enc > n:
            raise ValueError(f"bad enc {enc} op {op:#04x} at {pos:#x} n={n:#x}")
        items.append(("insn", pos, enc, op))
        pos += enc
    return items, tables


def main():
    stats = Counter()
    bad = []
    total_ok = 0
    alltables = 0
    for rid, data in load_scripts():
        try:
            items, tables = decode_linear(data, stats)
            covered = sum(it[2] for it in items)
            if covered != len(data):
                raise ValueError(f"cov {covered} != len {len(data)}")
            # check table overlaps: table regions should appear exactly as items
            total_ok += 1
            alltables += sum(1 for it in items if it[0] == "table")
            if len(tables) > 1:
                stats["multi_tables"] += 1
        except Exception as e:
            bad.append((rid, len(data), str(e)))
    print("stats:", dict(stats))
    print("ok", total_ok, "/ 2342, bad", len(bad), "tables:", alltables)
    for b in bad[:20]:
        print("  ", b)


if __name__ == "__main__":
    main()

