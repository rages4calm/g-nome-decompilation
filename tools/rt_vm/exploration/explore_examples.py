#!/usr/bin/env python3
"""Print representative raw bytes for every opcode from the validated linear decode."""
from __future__ import annotations
import struct, sys
from collections import Counter, defaultdict
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from explore_linear2 import decode_linear
from explore_cfg import load_scripts


def main():
    scripts = dict(load_scripts())
    examples = defaultdict(list)
    counts = Counter()
    for rid, data in scripts.items():
        items, tables = decode_linear(data, Counter())
        for it in items:
            if it[0] != "insn":
                continue
            _, addr, enc, op = it
            counts[op] += 1
            if len(examples[op]) < 3:
                examples[op].append((rid, addr, enc, data[addr:addr + enc]))
    out = []
    for op in sorted(counts):
        out.append(f"===== op 0x{op:04x} count={counts[op]} =====")
        for rid, addr, enc, raw in examples[op]:
            out.append(f"  res#{rid} @0x{addr:x} enc=0x{enc:x}: {raw.hex(' ')}")
            if len(raw) > 64:
                out.append("    ... " + raw[64:128].hex(' '))
        out.append("")
    Path("analysis/script-vm/_op_examples.txt").write_text("\n".join(out), encoding="utf-8")
    print("wrote", len(counts), "opcodes; total", sum(counts.values()))
    for op in sorted(counts):
        print(f"0x{op:04x} {counts[op]}")


if __name__ == "__main__":
    main()

