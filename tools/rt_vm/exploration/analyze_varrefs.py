#!/usr/bin/env python3
"""Symbolically trace handler prologues to recover (index_offset, flag_offset) pairs for FUN_10014e00."""
from __future__ import annotations
import re, sys
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_MEM, X86_OP_REG, X86_OP_IMM

ROOT = Path(__file__).resolve().parents[3]
DLL = ROOT / "extracted" / "G-NOME" / "RTLIB32.DLL"
FUNCS = ROOT / "decompiled" / "RTLIB32.DLL" / "functions"
sys.path.insert(0, str(Path(__file__).resolve().parent))

HANDLERS = [
    "0x10014e8f","0x10014ec0","0x10014f2d","0x10014f69","0x100150c7","0x10015131","0x1001518d","0x100151c9",
    "0x10015244","0x100152ca","0x1001530e","0x10015380","0x10017611","0x1000c4d0","0x100153cd","0x10015408",
    "0x10017a0f","0x10015443","0x100154f0","0x10017cbf","0x1001553a","0x100155ab","0x1001560d","0x1001569e",
    "0x10015734","0x1001578e","0x100156f9","0x10015888","0x100157e2","0x10015826","0x100158c0","0x100158e7",
    "0x1001593b","0x1001599b","0x10015a0e","0x10015a3f","0x10015ab1","0x10015ae2","0x10015b3c","0x10015b8d",
    "0x10015be0","0x10015c3a","0x10015ce6","0x10015d95","0x10015de2","0x10015e8e","0x10015f3f","0x10015fa1",
    "0x10015fdd","0x10016021","0x10015ef7","0x10016093","0x10016119","0x1001617b","0x100161cf","0x10016245",
    "0x10016289","0x100162b4","0x100162e6","0x10016348","0x100163a4","0x10016441","0x10016485","0x10019770",
    "0x100197fb","0x1001a007","0x1001826e","0x10018b8d","0x100190b9","0x100196b9","0x100226c8","0x100192f3",
    "0x100193ac","0x10019522","0x100180d0","0x10018078","0x10017e6e","0x10017f36","0x10014fe3",
]

REG_NAMES = {"eax","ecx","edx","ebx","esi","edi","ax","al","ah","cx","cl","dx","dl","bx","bl","si","di"}


def va2off(va: int) -> int:
    return va - 0x10001000 + 0x400


def range_of(addr: str) -> tuple[int, int]:
    txt = (FUNCS / f"{addr}.c").read_text(encoding="utf-8", errors="replace")
    m = re.search(r"// range: 0x([0-9a-f]+)-0x([0-9a-f]+) inclusive", txt)
    return int(m.group(1), 16), int(m.group(2), 16) + 1


def norm_reg(name: str) -> str:
    return {"al":"eax","ah":"eax","ax":"eax","cl":"ecx","ch":"ecx","cx":"ecx","dl":"edx","dh":"edx","dx":"edx",
            "bl":"ebx","bh":"ebx","bx":"ebx","si":"esi","di":"edi","sp":"esp","bp":"ebp"}.get(name, name)


def mem_val(mm, regs, md):
    base = None
    if mm.base:
        base = norm_reg(md.reg_name(mm.base))
    if base == "ebp":
        if mm.disp == 8:
            return ("param", 0, None)
        if mm.disp < 0:
            return ("local", -mm.disp, None)
        return ("arg", mm.disp, None)
    v = regs.get(base) if base else None
    if v is None:
        return None
    if v[0] == "param":
        return ("param", v[1] + mm.disp, None)
    if v[0] == "localaddr":
        return ("local", v[1] - mm.disp, None)
    return None


def main():
    b = DLL.read_bytes()
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    out = []
    for addr in HANDLERS:
        start, end = range_of(addr)
        insns = list(md.disasm(b[va2off(start):va2off(end)], start))
        # find copy base
        copy_base = None
        ncopy = None
        for i, ins in enumerate(insns):
            if ins.mnemonic.startswith("rep movs"):
                for j in range(i - 1, max(-1, i - 7), -1):
                    x = insns[j]
                    if x.mnemonic == "lea" and "edi" in x.op_str and "ebp" in x.op_str:
                        m = re.search(r"\[ebp - (0x[0-9a-f]+)\]", x.op_str)
                        if m:
                            copy_base = int(m.group(1), 16)
                        break
                # size
                for j in range(i - 1, max(-1, i - 8), -1):
                    x = insns[j]
                    if x.mnemonic == "mov" and x.op_str.startswith("ecx, "):
                        try:
                            ncopy = int(x.op_str.split(",")[1].strip(), 0) * (4 if "sd" in ins.mnemonic else 1)
                        except Exception:
                            pass
                        break
                # count following movsw
                for x in insns[i + 1:i + 4]:
                    if x.mnemonic == "movsw":
                        ncopy = (ncopy or 0) + 2
                    elif x.mnemonic in ("movsb",):
                        ncopy = (ncopy or 0) + 1
                break
        regs = {r: None for r in ("eax","ecx","edx","ebx","esi","edi")}
        stack = []
        calls = []
        base_candidates = []
        for i, ins in enumerate(insns):
            m = ins.mnemonic
            ops = ins.op_str
            if m == "call":
                try:
                    tgt = ins.operands[0].imm
                except Exception:
                    tgt = None
                if tgt == 0x10014E00:
                    index = stack.pop() if stack else None
                    flag = stack.pop() if stack else None
                    calls.append((index, flag, i))
                continue
            if m == "push":
                # resolve register or mem
                val = None
                if ins.operands:
                    o = ins.operands[0]
                    if o.type == X86_OP_REG:
                        rn = norm_reg(ins.reg_name(o.reg))
                        val = regs.get(rn)
                    elif o.type == X86_OP_IMM:
                        val = ("imm", o.imm)
                    elif o.type == X86_OP_MEM:
                        val = mem_val(o.mem, regs, md)
                stack.append(val)
                continue
            if m in ("mov", "movzx", "movsx", "movsxd") and len(ins.operands) == 2:
                dst, src = ins.operands
                if dst.type == X86_OP_MEM and dst.mem.base and src.type == X86_OP_REG:
                    v = regs.get(norm_reg(ins.reg_name(src.reg)))
                    bname = norm_reg(ins.reg_name(dst.mem.base))
                    if v is not None and v[0] == "param":
                        if bname == "ebp" and dst.mem.disp < 0:
                            base_candidates.append(-dst.mem.disp + v[1])
                        else:
                            bv = regs.get(bname)
                            if bv is not None and bv[0] == "localaddr":
                                base_candidates.append(bv[1] + dst.mem.disp + v[1])
                if dst.type == X86_OP_REG:
                    dn = norm_reg(ins.reg_name(dst.reg))
                    if dn not in regs:
                        continue
                    if src.type == X86_OP_IMM:
                        regs[dn] = ("imm", src.imm)
                    elif src.type == X86_OP_REG:
                        sn = norm_reg(ins.reg_name(src.reg))
                        regs[dn] = regs.get(sn)
                    elif src.type == X86_OP_MEM:
                        mm = src.mem
                        base = ins.reg_name(mm.base) if mm.base else None
                        ssize = dst.size
                        val = mem_val(mm, regs, md)
                        if val is not None:
                            # attach read size
                            if val[0] == "param":
                                regs[dn] = ("param", val[1], ssize)
                            elif val[0] == "local":
                                regs[dn] = ("local", val[1], ssize)
                            elif val[0] == "localaddr":
                                regs[dn] = val
                            else:
                                regs[dn] = val
                continue
            if m == "lea" and len(ins.operands) == 2:
                dst, src = ins.operands
                if dst.type == X86_OP_REG and src.type == X86_OP_MEM:
                    dn = norm_reg(ins.reg_name(dst.reg))
                    mm = src.mem
                    base = ins.reg_name(mm.base) if mm.base else None
                    if base == "ebp":
                        if mm.disp < 0:
                            regs[dn] = ("localaddr", -mm.disp)
                        elif mm.disp > 0:
                            regs[dn] = ("argaddr", mm.disp)
                    else:
                        regs[dn] = None
                continue
            if m in ("xor","sub") and len(ins.operands) == 2 and ins.operands[0].type == X86_OP_REG and ins.operands[1].type == X86_OP_REG and ins.operands[0].reg == ins.operands[1].reg:
                dn = norm_reg(ins.reg_name(ins.operands[0].reg))
                if dn in regs:
                    regs[dn] = ("imm", 0)
                continue
            # conservatively clobber destination of other instructions that write regs
            if m in ("add","or","and","shl","shr","imul","inc","dec","neg","not"):
                if ins.operands and ins.operands[0].type == X86_OP_REG:
                    dn = norm_reg(ins.reg_name(ins.operands[0].reg))
                    if dn in regs:
                        regs[dn] = None
            if m in ("pop","leave","ret","movsw","rep movsd","rep movsb","stosd","cmpsb"):
                pass
        if copy_base is None and base_candidates:
            from collections import Counter
            copy_base = Counter(base_candidates).most_common(1)[0][0]
        def fmt(v):
            if v is None:
                return "?"
            if v[0] == "param":
                return f"inst+0x{v[1]:x}"
            if v[0] == "local":
                if copy_base is not None:
                    return f"inst+0x{copy_base - v[1]:x}(sz{v[2]})"
                return f"local@{v[1]:#x}(sz{v[2]})"
            if v[0] == "localaddr":
                if copy_base is not None:
                    return f"inst+0x{copy_base - v[1]:x}(addr)"
                return f"localaddr@{v[1]:#x}"
            return str(v)
        out.append(f"\n===== {addr} copy_base={copy_base} ncopy={ncopy} =====")
        for index, flag, ci in calls:
            out.append(f"  resolve index={fmt(index)}  flag={fmt(flag)}  (call@{insns[ci].address:#x})")
    p = ROOT / "analysis" / "script-vm" / "_varref_layouts.txt"
    p.write_text("\n".join(out), encoding="utf-8")
    print("\n".join(out))


if __name__ == "__main__":
    main()

