#!/usr/bin/env python3
"""Decode the dispatcher's byte-index jump table from RTLIB32.DLL."""
from __future__ import annotations
import struct
from collections import defaultdict
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_32

ROOT = Path(__file__).resolve().parents[3]
DLL = ROOT / "extracted" / "G-NOME" / "RTLIB32.DLL"
IMAGE_BASE = 0x10000000
TEXT_VA = 0x10001000
TEXT_RAW = 0x400


def va2off(va: int) -> int:
    return va - TEXT_VA + TEXT_RAW


def main() -> None:
    b = DLL.read_bytes()
    idx_table = b[va2off(0x1001FBD2):va2off(0x1001FBD2) + 0xE6]
    jt = struct.unpack_from("<88I", b, va2off(0x1001FA6E))
    print("jump table targets:", [hex(x) for x in jt])
    mapping = defaultdict(list)
    for op in range(1, 0xE7):
        mapping[idx_table[op - 1]].append(op)
    print("mapping from index -> opcodes:")
    for i, ops in sorted(mapping.items()):
        if i >= len(jt):
            print(f"  idx {i:2d} (DEFAULT): ops {', '.join(hex(o) for o in ops)}")
            continue
        print(f"  idx {i:2d} target 0x{jt[i]:08x}: ops {', '.join(hex(o) for o in ops)}")
    print("opcodes where index >= 88:", [(hex(op), idx_table[op - 1]) for op in range(1, 0xE7) if idx_table[op - 1] >= 88])
    # disassemble code at the targets (first 40 insns)
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    seen = set()
    for i in sorted(mapping):
        if i >= len(jt):
            continue
        tgt = jt[i]
        print(f"\n=== idx {i} target 0x{tgt:08x} ops {[hex(o) for o in mapping[i]]}")
        if tgt in seen:
            continue
        seen.add(tgt)
        for k, ins in enumerate(md.disasm(b[va2off(tgt):va2off(tgt) + 380], tgt)):
            if k >= 45:
                break
            print(f"  {ins.address:08x} {ins.bytes.hex():24s} {ins.mnemonic} {ins.op_str}")


if __name__ == "__main__":
    main()

