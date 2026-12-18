#!/usr/bin/env python3
"""Concatenate handler bodies for review."""
from __future__ import annotations
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
FUNCS = ROOT / "decompiled" / "RTLIB32.DLL" / "functions"
GROUPS = {
    "A_14e": ["0x10014e8f", "0x10014ec0", "0x10014f2d", "0x10014f69", "0x100150c7", "0x10015131", "0x1001518d", "0x100151c9"],
    "B_152": ["0x10015244", "0x100152ca", "0x1001530e", "0x10015380", "0x10017611", "0x1000c4d0", "0x100153cd", "0x10015408"],
    "C_154": ["0x10017a0f", "0x10015443", "0x100154f0", "0x10017cbf"],
    "D_155_157": ["0x1001553a", "0x100155ab", "0x1001560d", "0x1001569e", "0x10015734", "0x1001578e", "0x100156f9", "0x10015888"],
    "E_157_15a": ["0x100157e2", "0x10015826", "0x100158c0", "0x100158e7", "0x1001593b", "0x1001599b", "0x10015a0e", "0x10015a3f"],
    "F_15a_15d": ["0x10015ab1", "0x10015ae2", "0x10015b3c", "0x10015b8d", "0x10015be0", "0x10015c3a", "0x10015ce6", "0x10015d95"],
    "G_15d_160": ["0x10015de2", "0x10015e8e", "0x10015f3f", "0x10015fa1", "0x10015fdd", "0x10016021", "0x10015ef7", "0x10016093"],
    "H_161_164": ["0x10016119", "0x1001617b", "0x100161cf", "0x10016245", "0x10016289", "0x100162b4", "0x100162e6", "0x10016348", "0x100163a4", "0x10016441", "0x10016485"],
    "I_17": ["0x10019770", "0x100197fb", "0x1001a007", "0x10017611", "0x10017a0f", "0x10017cbf", "0x1001826e", "0x10018b8d", "0x100190b9", "0x100196b9", "0x100226c8"],
    "J_dyn": ["0x100192f3", "0x100193ac", "0x10019522", "0x100180d0", "0x10018078", "0x10017e6e", "0x10017f36"],
}


def body(addr: str) -> str:
    p = FUNCS / f"{addr}.c"
    lines = p.read_text(encoding="utf-8", errors="replace").splitlines()
    # find signature line: after metadata header, starts with non-//
    sig = None
    for i, l in enumerate(lines):
        if i >= 15 and l.strip() and not l.startswith("//"):
            sig = i
            break
    if sig is None:
        return f"// {addr}: no body\n"
    return "\n".join(lines[sig:])


def main():
    out = ROOT / "analysis" / "script-vm" / "_handlers_dump.txt"
    with out.open("w", encoding="utf-8") as f:
        for gname, addrs in GROUPS.items():
            f.write(f"\n\n########## {gname} ##########\n")
            for a in addrs:
                f.write(f"\n===== {a} =====\n")
                f.write(body(a))
                f.write("\n")
    print("wrote", out)


if __name__ == "__main__":
    main()

