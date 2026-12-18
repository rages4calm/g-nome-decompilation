#!/usr/bin/env python3
"""Exploration: inspect script records, image coverage, first script bytes."""
from __future__ import annotations
import struct
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"


def main() -> None:
    b = BIN.read_bytes()
    recs = []
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if t == 0x13:
            recs.append((i, fi, off, sz))
    print("script count", len(recs), "fileIndexes", Counter(r[1] for r in recs))
    print("sum sizes", sum(r[3] for r in recs), "image size", 0xF9282)
    print("min off", hex(min(r[2] for r in recs)), "max end", hex(max(r[2] + r[3] for r in recs)))
    srt = sorted(recs, key=lambda r: r[2])
    gaps = []
    overlaps = []
    pos = 0
    for r in srt:
        if r[2] > pos:
            gaps.append((pos, r[2], r[2] - pos))
        if r[2] < pos:
            overlaps.append((r[0], r[2], pos, pos - r[2]))
        pos = max(pos, r[2] + r[3])
    print("gaps", [(hex(a), hex(b), n) for a, b, n in gaps][:20], "count", len(gaps), "total", sum(g[2] for g in gaps))
    print("overlaps", overlaps[:20], "count", len(overlaps))
    # print smallest scripts as hex
    for r in sorted(recs, key=lambda r: r[3])[:12]:
        i, fi, off, sz = r
        data = b[0x196B5 + off:0x196B5 + off + sz]
        print(f"script res#{i} off=0x{off:x} sz=0x{sz:x}: {data.hex(' ')}")
    print("--- script 0")
    i, fi, off, sz = recs[0]
    data = b[0x196B5 + off:0x196B5 + off + sz]
    print(data.hex(" "))
    print("--- script 1 first 200 bytes")
    i, fi, off, sz = recs[1]
    data = b[0x196B5 + off:0x196B5 + off + sz]
    print(data[:200].hex(" "))


if __name__ == "__main__":
    main()

