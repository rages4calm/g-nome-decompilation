#!/usr/bin/env python3
"""Exploration decoder: count opcodes, dynamic operand fields, first failures."""
from __future__ import annotations
import struct
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"

FIXED = {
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
}
DYNAMIC = {0x01, 0x59, 0x5A, 0x5B, 0x5C, 0x68, 0xAF, 0xA1, 0xA2, 0xDA, 0xDB, 0xE3}


def load_scripts():
    b = BIN.read_bytes()
    out = []
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if t == 0x13:
            out.append((i, off, sz, b[0x196B5 + off:0x196B5 + off + sz]))
    return out


def describe_dyn(data, pos, op):
    n = len(data)
    if op == 0x01:
        if pos + 10 <= n:
            return 10 + 4 * data[pos + 9], f"nargs={data[pos+9]} flags={data[pos+8]:#x}"
    elif op == 0x59:
        return 0x1A, ""
    elif op == 0x5A:
        if pos + 0x12 <= n:
            cand = struct.unpack_from("<I", data, pos + 2)[0]
            return 0x12, f"alt={cand}"
    elif op == 0x5B:
        if pos + 10 <= n:
            a, b_ = struct.unpack_from("<II", data, pos + 2)
            return None, f"a={a} b={b_}"
    elif op == 0x5C:
        return 0xC, ""
    elif op == 0x68:
        if pos + 6 <= n:
            return struct.unpack_from("<I", data, pos + 2)[0], ""
    elif op == 0xAF:
        if pos + 6 <= n:
            return struct.unpack_from("<I", data, pos + 2)[0], ""
    elif op == 0xA2:
        return 2, ""
    elif op == 0xE3:
        if pos + 10 <= n:
            a, b_ = struct.unpack_from("<II", data, pos + 2)
            return None, f"a={a} b={b_}"
    elif op in (0xDA, 0xDB):
        return None, f"count={data[pos+0xe] if pos+15<=n else '?'}=(0x{data[pos+0xe]:x})"
    return None, ""


def main() -> None:
    scripts = load_scripts()
    hist = Counter()
    dyn_samples = defaultdict(list)
    for rid, off, sz, data in scripts:
        pos = 0
        while pos < len(data):
            if pos + 2 > len(data):
                break
            op = struct.unpack_from("<H", data, pos)[0]
            hist[op] += 1
            if op in FIXED:
                ln = FIXED[op]
            elif op in DYNAMIC:
                ln, extra = describe_dyn(data, pos, op)
                if len(dyn_samples[op]) < 8:
                    dyn_samples[op].append((rid, pos, sz, data[pos:pos + min(40, sz - pos)].hex(" "), extra))
                if ln is None:
                    break
            else:
                if len(dyn_samples[op]) < 8:
                    dyn_samples[op].append((rid, pos, sz, data[pos:pos + min(40, sz - pos)].hex(" "), "UNKNOWN"))
                break
            pos += ln
        # silently ignore non-exact for now
    print("opcode histogram (linear guesses):")
    for op, cnt in sorted(hist.items()):
        tag = "FIX" if op in FIXED else "DYN" if op in DYNAMIC else "UNK"
        print(f"  0x{op:04x} {tag} {cnt}")
    print("\ndynamic samples:")
    for op, lst in sorted(dyn_samples.items()):
        print(f"op 0x{op:02x}:")
        for rid, pos, sz, hx, extra in lst:
            print(f"  res#{rid} pos=0x{pos:x} size=0x{sz:x} {extra} :: {hx}")


if __name__ == "__main__":
    main()

