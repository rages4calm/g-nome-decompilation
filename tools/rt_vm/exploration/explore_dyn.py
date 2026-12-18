#!/usr/bin/env python3
"""Inspect raw bytes of 0xda/0xdb/0x5a/0x59/0xa1 instructions."""
from __future__ import annotations
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"


def get_script(rid):
    b = BIN.read_bytes()
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if i == rid and t == 0x13:
            return b[0x196B5 + off:0x196B5 + off + sz]
    raise KeyError(rid)


def dump(data, pos, n, label=""):
    chunk = data[pos:pos + n]
    print(f"{label} @0x{pos:x} len={n}: {chunk.hex(' ')}")
    for k in range(0, len(chunk), 16):
        print(f"    +{k:04x}: {chunk[k:k+16].hex(' ')}")


def main():
    # 0xda script 1716, instruction at 0x12
    d = get_script(1716)
    pos = 0x12
    print("=== DA res#1716 at 0x12, script len", hex(len(d)))
    dump(d, pos, 0x40, "da hdr")
    tbl = pos + struct.unpack_from("<I", d, pos + 6)[0]
    cnt = d[pos + 0xE]
    print(f"count={cnt} table@0x{tbl:x} default={struct.unpack_from('<I', d, pos+0xA)[0]}")
    for k in range(min(cnt, 8)):
        e = d[tbl + k * 0xC:tbl + (k + 1) * 0xC]
        print(f"  entry {k} @0x{tbl+k*0xC:x}: {e.hex(' ')} | u16+0={struct.unpack_from('<H',e,0)[0]} u32+2={struct.unpack_from('<I',e,2)[0]} u32+6={struct.unpack_from('<I',e,6)[0]} u8+10={e[10]} u8+11={e[11]}")
    print("bytes after table:", d[tbl + cnt * 0xC:tbl + cnt * 0xC + 60].hex(' '))

    # 0xdb script 558 at 0
    d = get_script(558)
    pos = 0
    print("\n=== DB res#558 at 0, len", hex(len(d)))
    dump(d, pos, 0x60, "db hdr")
    tbl = pos + struct.unpack_from("<I", d, pos + 6)[0]
    cnt = d[pos + 0xE]
    print(f"count={cnt} table@0x{tbl:x} default==bytes@+10 dword={struct.unpack_from('<I',d,pos+10)[0]:#x} bytes@+10={d[pos+10:pos+22].hex(' ')}")
    for k in range(min(cnt, 8)):
        e = d[tbl + k * 0xC:tbl + (k + 1) * 0xC]
        print(f"  entry {k} @0x{tbl+k*0xC:x}: {e.hex(' ')} | u16+0={struct.unpack_from('<H',e,0)[0]} u32+2={struct.unpack_from('<I',e,2)[0]} u32+6={struct.unpack_from('<I',e,6)[0]} u8+10={e[10]} u8+11={e[11]}")

    # 0x5a occurrences find via scanning for plausible? just decode from known script? skip
    # 0x59: find scripts with raw 59 00 at offset 0 etc. Let's search specific.
    print("\n=== A1 res#24")
    d = get_script(24)
    dump(d, 0, len(d), "a1")
    print("\n=== A1 res#333")
    dump(get_script(333), 0, 0x100, "a1")
    # 0x59 example search all scripts for bytes 59 00 at offset 0 or after fixed patterns
    for rid in (7, 9, 11, 19, 21, 23):
        d = get_script(rid)
        dump(d, 0, min(len(d), 0x50), f"res#{rid}")


if __name__ == "__main__":
    main()

