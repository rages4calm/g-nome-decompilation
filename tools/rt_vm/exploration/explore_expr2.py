#!/usr/bin/env python3
"""Parse expressions embedded in 0xaf/0xa1 instructions as CFG."""
from __future__ import annotations
import struct
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "extracted" / "G-NOME" / "G-NOME.BIN"
from explore_decode import FIXED

EXPR_SIZES = {0x01: 5, 0x02: 5, 0x04: 5, 0x0D: 9, 0x0E: 9}


def expr_scan(data, start, end):
    """Return (hist, ok, ends, max_off, jumps)."""
    work = [start]
    seen = set()
    hist = Counter()
    ends = set()
    jumps = []
    while work:
        p = work.pop()
        if p in seen:
            continue
        seen.add(p)
        if p >= end:
            return hist, False, ends, p - start, jumps
        op = data[p]
        hist[op] += 1
        if op == 0:
            ends.add(p)
            continue
        if op in (0x26, 0x27):
            if p + 5 > end:
                return hist, False, ends, p - start, jumps
            off = struct.unpack_from("<I", data, p + 1)[0]
            work.append(p + 5)
            work.append(p + 1 + off)
            jumps.append((p, op, off))
        else:
            sz = EXPR_SIZES.get(op, 1)
            work.append(p + sz)
    max_off = max(seen) - start + 1
    return hist, True, ends, max_off, jumps


def main():
    b = BIN.read_bytes()
    scripts = []
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if t == 0x13:
            scripts.append((i, b[0x196B5 + off:0x196B5 + off + sz]))
    hist = Counter()
    total_af = total_a1 = 0
    bad = []
    jumps = []
    # only scan until first non-fixed/dyn boundary to find reachable af/a1 is hard; just scan for patterns:
    # use linear decoder with all dynamic handled once we know; here use a conservative heuristic:
    # use all 0xaf candidates via regex? Instead use naive decoder but skip unknown safely. Good enough for expr stats.
    for rid, data in scripts:
        pos = 0
        while pos + 2 <= len(data):
            op = struct.unpack_from("<H", data, pos)[0]
            if op in FIXED:
                ln = FIXED[op]
            elif op == 0xAF:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
                if ln < 6 or pos + ln > len(data):
                    break
                h, ok, ends, mx, j = expr_scan(data, pos + 6, pos + ln)
                total_af += 1
                hist.update(h)
                jumps += [(rid, pos, *x) for x in j]
                if not ok or mx != ln - 6 or ends != {pos + ln - 1}:
                    bad.append((rid, pos, ln, ok, sorted(e - (pos + 6) for e in ends), mx))
                pos += ln
                continue
            elif op == 0xA1:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
                if ln < 6 or pos + ln > len(data):
                    break
                h, ok, ends, mx, j = expr_scan(data, pos + 6, pos + ln)
                total_a1 += 1
                hist.update(h)
                jumps += [(rid, pos, *x) for x in j]
                if not ok or mx != ln - 6 or ends != {pos + ln - 1}:
                    bad.append((rid, pos, ln, ok, sorted(e - (pos + 6) for e in ends), mx))
                pos += ln
                continue
            elif op == 0xA2:
                ln = 2
            elif op == 0x68:
                ln = struct.unpack_from("<I", data, pos + 2)[0]
            else:
                break
            if ln <= 0 or pos + ln > len(data):
                break
            pos += ln
    print("total af", total_af, "a1", total_a1)
    print("expr opcode histogram:", sorted(hist.items()))
    print("unknown expr opcodes:", [(hex(k), v) for k, v in hist.items() if k not in (0,1,2,3,4,5,6,8,0xd,0xe,0xf,0x10,0x11) and not (0x12 <= k <= 0x2a)])
    print("bad expr count:", len(bad), bad[:10])
    print("expression short-circuit jumps:", len(jumps), jumps[:10])


if __name__ == "__main__":
    main()

