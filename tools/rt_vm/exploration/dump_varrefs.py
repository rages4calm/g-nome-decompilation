#!/usr/bin/env python3
"""Disassemble opcode handler functions and show call sites of FUN_10014e00 (var resolver)."""
from __future__ import annotations
import re, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_OP_IMM

ROOT = Path(__file__).resolve().parents[3]
DLL = ROOT / "extracted" / "G-NOME" / "RTLIB32.DLL"
FUNCS = ROOT / "decompiled" / "RTLIB32.DLL" / "functions"

HANDLERS = [
    "0x10014e8f","0x10014ec0","0x10014f2d","0x10014f69","0x100150c7","0x10015131","0x1001518d","0x100151c9",
    "0x10015244","0x100152ca","0x1001530e","0x10015380","0x10017611","0x1000c4d0","0x100153cd","0x10015408",
    "0x10017a0f","0x10015443","0x100154f0","0x10017cbf","0x1001553a","0x100155ab","0x1001560d","0x1001569e",
    "0x10015734","0x1001578e","0x100156f9","0x10015888","0x100157e2","0x10015826","0x100158c0","0x100158e7",
    "0x1001593b","0x1001599b","0x10015a0e","0x10015a3f","0x10015ab1","0x10015ae2","0x10015b3c","0x10015b8d",
    "0x10015be0","0x10015c3a","0x10015ce6","0x10015d95","0x10015de2","0x10015e8e","0x10015f3f","0x10015fa1",
    "0x10015fdd","0x10016021","0x10015ef7","0x10016093","0x10016119","0x1001617b","0x100161cf","0x10016245",
    "0x10016289","0x100162b4","0x100162e6","0x10016348","0x100163a4","0x10016441","0x10016485","0x10019770",
    "0x100197fb","0x1001a007","0x10017cbf","0x1001826e","0x10018b8d","0x100190b9","0x100196b9","0x100226c8",
    "0x100192f3","0x100193ac","0x10019522","0x100180d0","0x10018078","0x10017e6e","0x10017f36","0x10014fe3",
]


def va2off(va: int) -> int:
    return va - 0x10001000 + 0x400


def range_of(addr: str) -> tuple[int, int]:
    txt = (FUNCS / f"{addr}.c").read_text(encoding="utf-8", errors="replace")
    m = re.search(r"// range: 0x([0-9a-f]+)-0x([0-9a-f]+) inclusive", txt)
    if not m:
        raise ValueError(addr)
    return int(m.group(1), 16), int(m.group(2), 16) + 1


def main():
    b = DLL.read_bytes()
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    out = []
    for addr in HANDLERS:
        start, end = range_of(addr)
        insns = list(md.disasm(b[va2off(start):va2off(end)], start))
        out.append(f"\n===== {addr} ({start:#x}-{end:#x}) =====")
        for i, ins in enumerate(insns):
            if ins.mnemonic == "call":
                try:
                    tgt = ins.operands[0].imm
                except Exception:
                    tgt = None
                if tgt == 0x10014E00:
                    out.append("  --- callsite to FUN_10014e00 ---")
                    for j in range(max(0, i - 8), min(len(insns), i + 1)):
                        x = insns[j]
                        out.append(f"    {x.address:08x} {x.mnemonic:8s} {x.op_str}")
    p = ROOT / "analysis" / "script-vm" / "_varref_callsites.txt"
    p.write_text("\n".join(out), encoding="utf-8")
    print("wrote", p)


if __name__ == "__main__":
    main()

