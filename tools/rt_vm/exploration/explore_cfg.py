#!/usr/bin/env python3
"""Exploratory CFG decoder for all type-0x13 scripts."""
from __future__ import annotations
import struct
from collections import Counter, defaultdict, deque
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
EXPR_SIZE = {0x01: 5, 0x02: 5, 0x04: 5, 0x0D: 9, 0x0E: 9}


def load_scripts():
    b = BIN.read_bytes()
    out = []
    for i in range(9440):
        t, fi, off, sz = struct.unpack_from("<BBII", b, 0x1A8 + i * 10)
        if t == 0x13:
            out.append((i, b[0x196B5 + off:0x196B5 + off + sz]))
    return out


def expr_extent(data, start, limit):
    work = [start]
    seen = set()
    ends = set()
    branches = []
    while work:
        p = work.pop()
        if p in seen:
            continue
        if p < start or p >= limit:
            raise ValueError(f"expr out of range at {p:#x} limit {limit:#x}")
        seen.add(p)
        op = data[p]
        if op == 0:
            ends.add(p)
            continue
        if op in (0x26, 0x27):
            if p + 5 > limit:
                raise ValueError("truncated expr branch")
            off = struct.unpack_from("<I", data, p + 1)[0]
            work.append(p + 5)
            work.append(p + 1 + off)
            branches.append((p, op, off))
        else:
            work.append(p + EXPR_SIZE.get(op, 1))
    if not ends:
        raise ValueError("no expr terminator")
    end = max(ends)
    raw = end + 1 - start
    padded = raw + (raw & 1)
    return padded, branches, (min(ends), max(ends), len(ends))


def decode(data, addr, stats):
    n = len(data)
    op = struct.unpack_from("<H", data, addr)[0]
    info = {"addr": addr, "op": op, "succ": [], "data": [], "terminal": False}
    if op in FIXED:
        enc = FIXED[op]
        info["succ"] = [addr + enc]
    elif op == 0x01:
        if addr + 10 > n:
            raise ValueError("truncated 0x01")
        nargs = data[addr + 9]
        enc = 10 + 4 * nargs
        info["succ"] = [addr + enc]
    elif op == 0xA2:
        enc = 2
        info["terminal"] = True
    elif op == 0x68:
        jump = struct.unpack_from("<i", data, addr + 2)[0]
        enc = 6
        info["succ"] = [addr + jump]
        info["jump"] = jump
    elif op == 0xAF:
        jump = struct.unpack_from("<i", data, addr + 2)[0]
        pe, br, ext = expr_extent(data, addr + 6, n)
        enc = 6 + pe
        info["succ"] = [addr + jump]
        info["expr"] = (addr + 6, pe)
        info["jump"] = jump
        stats["af_ok"] += 1
        stats["af_jump_eq_enc" if jump == enc else "af_jump_gt_enc"] += 1
    elif op == 0xA1:
        jump = struct.unpack_from("<i", data, addr + 2)[0]
        pe, br, ext = expr_extent(data, addr + 6, n)
        enc = 6 + pe
        if jump != enc:
            stats["a1_jump_ne_enc"] += 1
        info["terminal"] = True
        info["expr"] = (addr + 6, pe)
        info["jump"] = jump
        stats["a1_ok"] += 1
    elif op == 0x59:
        enc = 0x1A
        info["succ"] = [addr + enc]
    elif op == 0x5A:
        enc = 0x12
        alt = struct.unpack_from("<i", data, addr + 2)[0]
        info["succ"] = [addr + enc, addr + alt]
        stats["5a_alt_eq" if alt == enc else "5a_alt_diff"] += 1
    elif op in (0x5B, 0xE3):
        if addr + 10 > n:
            raise ValueError("truncated 5b/e3")
        a, b = struct.unpack_from("<ii", data, addr + 2)
        pe, br, ext = expr_extent(data, addr + 10, n)
        enc = 10 + pe
        if enc not in (a, b):
            raise ValueError(f"op {op:#x} enc {enc} not in targets {a},{b}")
        info["succ"] = [addr + a, addr + b]
        info["expr"] = (addr + 10, pe)
        stats[f"{op:#x}_enc_eq_{'a' if enc==a else 'b'}"] += 1
        stats[f"{op:#x}_a_lt_b" if a < b else f"{op:#x}_a_ge_b"] += 1
    elif op == 0x5C:
        enc = 0xC
        info["succ"] = [addr + enc]
    elif op == 0xDA:
        if addr + 16 > n:
            raise ValueError("truncated da")
        idx, tabel, default, count = struct.unpack_from("<IIii", data, addr + 2)
        if addr + 0x10 + 1 > n:
            raise ValueError("truncated da hdr")
        cnt = data[addr + 0xE]
        tbl = addr + tabel
        if tbl + cnt * 12 > n:
            raise ValueError(f"da table out of range tbl={tbl:#x} cnt={cnt}")
        succ = [addr + default]
        for k in range(cnt):
            e = tbl + k * 12
            target = struct.unpack_from("<i", data, e + 6)[0]
            succ.append(addr + target)
        info["succ"] = succ
        info["data"] = [(tbl, tbl + cnt * 12)]
        enc = 16
        stats["da_cnt_" + str(cnt)] += 1
    elif op == 0xDB:
        if addr + 16 > n:
            raise ValueError("truncated db")
        size2, tabel, default = struct.unpack_from("<IIi", data, addr + 2)
        cnt = data[addr + 0xE]
        pe, br, ext = expr_extent(data, addr + 16, n)
        enc = 16 + pe
        if size2 != enc:
            stats["db_size2_mismatch"] += 1
        tbl = addr + tabel
        if tbl + cnt * 12 > n:
            raise ValueError(f"db table out of range tbl={tbl:#x} cnt={cnt}")
        succ = [addr + default]
        for k in range(cnt):
            e = tbl + k * 12
            target = struct.unpack_from("<i", data, e + 6)[0]
            succ.append(addr + target)
        info["succ"] = succ
        info["data"] = [(tbl, tbl + cnt * 12)]
        info["expr"] = (addr + 16, pe)
        info["size2"] = size2
        stats["db_cnt_" + str(cnt)] += 1
    else:
        raise ValueError(f"unknown opcode {op:#x} at {addr:#x}")
    if enc <= 0:
        raise ValueError(f"nonpositive enc {enc} for op {op:#x}")
    if addr + enc > n:
        raise ValueError(f"op {op:#x} enc {enc} out of range")
    info["enc"] = enc
    info["end"] = addr + enc
    return info


def analyze(rid, data, stats, problems):
    n = len(data)
    work = [0]
    insns = {}
    data_ranges = []
    while work:
        addr = work.pop()
        if addr == n:
            stats["end_edges"] += 1
            continue
        if addr < 0 or addr > n:
            raise ValueError(f"successor out of range {addr:#x} (len {n:#x})")
        if addr in insns:
            continue
        info = decode(data, addr, stats)
        # validate succ within range
        for s in info["succ"]:
            if s < 0 or s > n:
                raise ValueError(f"op {info['op']:#x} at {addr:#x}: successor {s:#x} outside [0,{n:#x}]")
        for a, b in info["data"]:
            if a < 0 or b > n:
                raise ValueError("data range outside script")
            if a <= addr < b:
                raise ValueError("table covers instruction itself")
            data_ranges.append((a, b, addr, info["op"]))
        insns[addr] = info
        for s in info["succ"]:
            if 0 <= s <= n:
                work.append(s)
    return insns, data_ranges


def main():
    scripts = load_scripts()
    stats = Counter()
    problems = []
    total_code = total_data = total_bytes = 0
    oc_ok = 0
    for rid, data in scripts:
        n = len(data)
        total_bytes += n
        try:
            insns, data_ranges = analyze(rid, data, stats, problems)
        except Exception as e:
            problems.append((rid, n, str(e)))
            continue
        # coverage of instruction bytes
        cov = bytearray(n)
        for addr, info in insns.items():
            for i in range(addr, info["end"]):
                if cov[i]:
                    raise AssertionError(f"overlap at {i:#x} script {rid}")
                cov[i] |= 1
        # data ranges
        for a, b, src, op in data_ranges:
            for i in range(a, b):
                if cov[i]:
                    raise AssertionError(f"data overlaps code at {i:#x} script {rid} src {src:#x}")
                cov[i] |= 2
        uncovered = [i for i, v in enumerate(cov) if v == 0]
        if uncovered:
            # summarize ranges
            ranges = []
            st = prev = uncovered[0]
            for i in uncovered[1:]:
                if i == prev + 1:
                    prev = i
                else:
                    ranges.append((st, prev + 1))
                    st = prev = i
            ranges.append((st, prev + 1))
            problems.append((rid, n, f"uncovered {len(uncovered)} bytes, {len(ranges)} ranges: {[(hex(a),hex(b)) for a,b in ranges[:6]]}"))
            stats["scripts_uncovered"] += 1
            continue
        oc_ok += 1
        total_code += sum(1 for v in cov if v == 1)
        total_data += sum(1 for v in cov if v == 2)
        stats["scripts_ok"] += 1
    print("stats:", dict(stats))
    print("scripts fully covered:", oc_ok, "/", len(scripts))
    print("total bytes:", total_bytes, "code bytes:", total_code, "data bytes:", total_data)
    print("problems:", len(problems))
    for p in problems[:30]:
        print("  ", p)
    # save problems
    import json
    Path("analysis/script-vm/_cfg_problems.json").write_text(json.dumps(problems, indent=1), encoding="utf-8")


if __name__ == "__main__":
    main()

