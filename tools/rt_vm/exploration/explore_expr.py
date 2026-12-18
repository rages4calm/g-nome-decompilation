#!/usr/bin/env python3
"""Exploration: expression bytecode histogram from 0xaf instructions."""
from __future__ import annotations
import struct
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"


def load_scripts():
    b = BIN.read_bytes()
    out = []
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if t == 0x13:
            out.append((i, b[0x196B5 + off:0x196B5 + off + sz]))
    return out


def main():
    hist = Counter()
    examples = defaultdict(list)
    expr_lens = Counter()
    # Walk using simple sequential until unknown, collecting af exprs
    from explore_decode import FIXED
    for rid, data in load_scripts():
        pos = 0
        while pos + 2 <= len(data):
            op = struct.unpack_from("<H", data, pos)[0]
            if op in FIXED:
                ln = FIXED[op]
            elif op == 0xAF:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
                if ln < 6 or pos + ln > len(data):
                    break
                expr = data[pos + 6:pos + ln]
                expr_lens[len(expr)] += 1
                if expr and expr[-1] == 0:
                    for b in expr[:-1]:
                        hist[b] += 1
                        if len(examples[b]) < 12:
                            examples[b].append(expr.hex(" "))
                pos += ln
                continue
            elif op == 0xA1:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
                if ln < 6 or pos + ln > len(data):
                    break
                expr = data[pos + 6:pos + ln]
                if expr and expr[-1] == 0:
                    for b in expr[:-1]:
                        hist[b] += 1
                        if len(examples[b]) < 12:
                            examples[b].append(b"a1:" + expr.hex(" ").encode())
                pos += ln
                continue
            elif op == 0x68:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
            elif op == 0xA2:
                ln = 2
            else:
                break
            if ln <= 0 or pos + ln > len(data):
                break
            pos += ln
    print("expr byte histogram (bytes; includes operand bytes, not exact opcodes):")
    for b, c in hist.most_common(80):
        print(f"  {b:#04x}: {c}")
    print("expr length distribution top:", expr_lens.most_common(20))
    for b in sorted(examples):
        print(f"\nbyte {b:#04x} examples:")
        for e in examples[b][:6]:
            print("   ", e)


if __name__ == "__main__":
    main()

