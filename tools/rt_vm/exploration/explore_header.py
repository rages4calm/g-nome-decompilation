#!/usr/bin/env python3
"""One-off exploration of G-NOME.BIN header (kept for methodology record)."""
from __future__ import annotations
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"


def main() -> None:
    b = BIN.read_bytes()
    print("size", len(b))
    print("header[0:0x1a8]:")
    for off in range(0, 0x1A8, 16):
        chunk = b[off:off + 16]
        print(f"  {off:04x}  {chunk.hex(' ')}  {''.join(chr(c) if 32 <= c < 127 else '.' for c in chunk)}")
    print("dwords at 0x00..0x1a8:")
    for off in range(0, 0x1A8, 4):
        v = struct.unpack_from("<I", b, off)[0]
        print(f"  +0x{off:03x}: 0x{v:08x} ({v})")
    print("counts of types in index:")
    from collections import Counter
    types = Counter()
    for i in range(9440):
        rec = b[0x1A8 + i * 10:0x1A8 + (i + 1) * 10]
        t, fi, off, sz = struct.unpack("<BBII", rec)
        types[t] += 1
    for t, n in sorted(types.items()):
        print(f"  type 0x{t:02x}: {n}")
    print("first 20 records:")
    for i in range(20):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        print(f"  #{i}: type=0x{t:02x} file={fi} off=0x{off:08x} size=0x{sz:x} ({sz})")


if __name__ == "__main__":
    main()

