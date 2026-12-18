#!/usr/bin/env python3
"""Independent coverage audit of the canonical G-NOME Ghidra/REA decompilation.

For every canonical PE module this tool compares the executable sections of the
PE image with the union of Ghidra body ranges in ``recovered/manifest/functions.jsonl``
(and cross-checks ``decompiled/<module>/decompile-index.json``).  It then looks
for code the inventory missed, using several independent signals:

* direct call/jmp targets from every byte of every canonical body range
  (Capstone linear pass; every body byte must decode);
* absolute 32-bit pointers in non-executable data sections whose target lands
  in an executable section but is not a canonical function entry;
* recursive Capstone descent from each gap candidate, including calls/jumps
  that leave the candidate and land in other uncovered gap bytes;
* a low-confidence prologue sweep of padding-delimited gap islands.

Candidates are classified (strong/likely/weak/interior/shared-tail/data-table)
and gap bytes are partitioned into reachable code, int3/zero padding, embedded
pointer tables, and an explicitly unclassified residual.

Outputs (under ``analysis/coverage-audit/``):
  summary.json             per-module and total statistics
  sections.json            PE section table for every module
  gaps.jsonl               each executable-section gap and its byte partition
  pointer_candidates.jsonl every gap target with pointer/exec evidence
  direct_calls.jsonl       direct-call cross-check + unresolved call targets
  orphan_candidates.jsonl  prologue-sweep-only gap islands (low confidence)
  candidate_matrix.csv     flat candidate table
  modules.csv              flat per-module table

The script never edits canonical files.  Ghidra verification of strong
candidates is performed separately by ``analysis/coverage-audit/run_ghidra_extra.py``
and merged by ``python tools/audit_coverage.py finalize``.
"""
from __future__ import annotations

import argparse
import bisect
import collections
import csv
import json
import math
import struct
import sys
from pathlib import Path

import capstone
import pefile
from capstone import x86 as cx86

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "analysis" / "coverage-audit"
EXTRA = ROOT / "decompiled-extra"

MODULES = [
    {"name": "G-NOME.EXE", "pe": "extracted/G-NOME/G-NOME.EXE"},
    {"name": "RTLIB32.DLL", "pe": "extracted/G-NOME/RTLIB32.DLL"},
    {"name": "RENDER.R32", "pe": "extracted/G-NOME/RENDER.R32"},
    {"name": "NETGN.R32", "pe": "extracted/G-NOME/NETGN.R32"},
    {"name": "SMACKER.R32", "pe": "extracted/G-NOME/SMACKER.R32"},
    {"name": "RWL20.DLL", "pe": "extracted/G-NOME/RWL20.DLL"},
    {"name": "RWDL8A20.DLL", "pe": "extracted/G-NOME/RWDL8A20.DLL"},
    {"name": "RWDL8B20.DLL", "pe": "extracted/G-NOME/RWDL8B20.DLL"},
    {"name": "RWDL8C20.DLL", "pe": "extracted/G-NOME/RWDL8C20.DLL"},
    {"name": "RWDL8D20.DLL", "pe": "extracted/G-NOME/RWDL8D20.DLL"},
    {"name": "MPLAYNOW.EXE", "pe": "extracted/G-NOME/MPLAYNOW.EXE"},
    {"name": "MPN.DLL", "pe": "extracted/G-NOME/MPN.DLL"},
    {
        "name": "SMACKW32.DLL",
        "pe": "work/normalized/SMACKW32.DLL",
        "original": "extracted/G-NOME/SMACKW32.DLL",
        "normalized": True,
    },
]

CAP = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
CAP.detail = True


def hexs(v):
    if v is None:
        return None
    return f"0x{v:08x}" if v >= 0x10000000 else f"0x{v:x}"


# ---------------------------------------------------------------------------
# PE image wrapper
# ---------------------------------------------------------------------------
class Image:
    def __init__(self, path: Path, name: str):
        self.path = path
        self.name = name
        pe = pefile.PE(str(path), fast_load=True)
        self.pe = pe
        self.base = pe.OPTIONAL_HEADER.ImageBase
        self.data = bytes(pe.__data__)
        self.entry = self.base + pe.OPTIONAL_HEADER.AddressOfEntryPoint
        self.sections = []
        for s in pe.sections:
            nm = s.Name.rstrip(b"\x00").decode("latin1", "replace")
            self.sections.append(
                {
                    "name": nm,
                    "va": self.base + s.VirtualAddress,
                    "vs": s.Misc_VirtualSize,
                    "raw_ptr": s.PointerToRawData,
                    "raw_size": s.SizeOfRawData,
                    "characteristics": s.Characteristics,
                    "exec": bool(s.Characteristics & 0x20000000),
                    "write": bool(s.Characteristics & 0x80000000),
                    "code": bool(s.Characteristics & 0x20),
                }
            )
        self.sections.sort(key=lambda x: x["va"])
        self.exec_ranges = [(s["va"], s["va"] + s["vs"]) for s in self.sections if s["exec"]]
        self._exec_starts = [a for a, _ in self.exec_ranges]

    def section_of(self, va: int):
        for s in self.sections:
            if s["va"] <= va < s["va"] + s["vs"]:
                return s
        return None

    def is_exec(self, va: int) -> bool:
        i = bisect.bisect_right(self._exec_starts, va) - 1
        return i >= 0 and va < self.exec_ranges[i][1]

    def read(self, va: int, size: int) -> bytes:
        s = self.section_of(va)
        if s is None or size <= 0:
            return b""
        off = va - s["va"]
        n = min(size, s["vs"] - off)
        if n <= 0:
            return b""
        raw_off = s["raw_ptr"] + off
        chunk = self.data[raw_off:raw_off + n] if raw_off < len(self.data) else b""
        if len(chunk) < n:
            chunk += b"\x00" * (n - len(chunk))
        return chunk

    def read_byte(self, va: int) -> int:
        b = self.read(va, 1)
        return b[0] if b else -1

    def section_name(self, va: int) -> str:
        s = self.section_of(va)
        return s["name"] if s else "?"


# ---------------------------------------------------------------------------
# Interval helpers ([start, end) half-open)
# ---------------------------------------------------------------------------
def merge_intervals(intervals):
    out = []
    for a, b in sorted(intervals):
        if b <= a:
            continue
        if out and a <= out[-1][1]:
            out[-1] = (out[-1][0], max(out[-1][1], b))
        else:
            out.append((a, b))
    return out


def subtract_intervals(base, remove):
    """Return sorted disjoint intervals base - remove."""
    remove = merge_intervals(remove)
    out = []
    ri = 0
    for a, b in merge_intervals(base):
        cur = a
        while ri < len(remove) and remove[ri][1] <= cur:
            ri += 1
        j = ri
        while j < len(remove) and remove[j][0] < b:
            ra, rb = remove[j]
            if ra > cur:
                out.append((cur, min(ra, b)))
            cur = max(cur, rb)
            if cur >= b:
                break
            j += 1
        if cur < b:
            out.append((cur, b))
    return out


def in_intervals(va: int, intervals) -> bool:
    for a, b in intervals:
        if a <= va < b:
            return True
    return False


# ---------------------------------------------------------------------------
# Canonical inventory
# ---------------------------------------------------------------------------
def load_manifest():
    per = collections.defaultdict(list)
    with open(ROOT / "recovered" / "manifest" / "functions.jsonl", encoding="utf-8") as f:
        for line in f:
            if line.strip():
                r = json.loads(line)
                per[r["module"]].append(r)
    return per


def build_inventory(mod_name: str, rows):
    """Normalise the manifest and cross-check it against decompile-index.json."""
    idx_path = ROOT / "decompiled" / mod_name / "decompile-index.json"
    idx = json.loads(idx_path.read_text(encoding="utf-8"))
    idx_rows = idx["functions"]
    idx_by_addr = {}
    for r in idx_rows:
        addr = r.get("address", "")
        if not addr.startswith("0x"):
            continue
        body = r.get("body") or {}
        ranges = []
        if r.get("status") == "written" and body.get("available"):
            ranges = [
                (int(x["start"], 16), int(x["end"], 16) + 1)
                for x in body.get("ranges", [])
                if int(x["end"], 16) >= int(x["start"], 16)
            ]
        idx_by_addr[int(addr, 16)] = {"status": r.get("status"), "name": r.get("name"), "ranges": merge_intervals(ranges)}

    written = {}
    externals = []
    for r in rows:
        addr = r.get("address", "")
        if not addr.startswith("0x"):
            externals.append(r)
            continue
        a = int(addr, 16)
        rng = [(int(x["start"], 16), int(x["end"], 16) + 1) for x in r.get("body_ranges", [])]
        rng = merge_intervals(rng)
        if r.get("status") == "written" and rng:
            written[a] = {"name": r.get("name", ""), "ranges": rng, "exported": bool(r.get("exported"))}
        else:
            externals.append(r)

    # consistency checks
    manifest_written = set(written)
    index_written = {a for a, v in idx_by_addr.items() if v["status"] == "written"}
    status_equal = manifest_written == index_written
    ranges_equal = True
    if status_equal:
        for a in manifest_written:
            if idx_by_addr[a]["ranges"] != written[a]["ranges"]:
                ranges_equal = False
                break
    # body bytes outside executable sections (should be 0)
    covered = set()
    for a, v in written.items():
        for x, y in v["ranges"]:
            covered.update(range(x, y))
    return {
        "written": written,
        "entries": set(written),
        "external_rows": len(externals),
        "manifest_rows": len(rows),
        "index_rows": len(idx_rows),
        "index_written": len(index_written),
        "manifest_index_status_equal": status_equal,
        "manifest_index_ranges_equal": ranges_equal,
        "target_sha256_index": idx.get("target_sha256"),
        "provider": idx.get("provider"),
        "covered": covered,
        "limitations": idx.get("latest_run", {}).get("inventory_limitations", []),
    }


# ---------------------------------------------------------------------------
# Scanning
# ---------------------------------------------------------------------------
def scan_direct_calls(image: Image, inv):
    """Decode every canonical body byte and collect direct call/jmp targets."""
    covered = inv["covered"]
    entries = inv["entries"]
    calls = []  # dicts
    jmps = []
    total_insns = 0
    undecoded_ranges = 0
    undecoded_bytes = 0
    for addr in sorted(inv["written"]):
        fn = inv["written"][addr]
        for start, end in fn["ranges"]:
            blob = image.read(start, end - start)
            got = 0
            for it in CAP.disasm(blob, start):
                got += it.size
                total_insns += 1
                if it.mnemonic == "call" and it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    tgt = it.operands[0].imm
                    calls.append({"from": it.address, "target": tgt, "owner": hexs(addr), "bytes": it.bytes.hex()})
                elif it.mnemonic == "jmp" and it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    tgt = it.operands[0].imm
                    jmps.append({"from": it.address, "target": tgt, "owner": hexs(addr), "bytes": it.bytes.hex()})
            if got != len(blob):
                undecoded_ranges += 1
                undecoded_bytes += len(blob) - got
    return {
        "insns": total_insns,
        "calls": calls,
        "jmps": jmps,
        "undecoded_ranges": undecoded_ranges,
        "undecoded_bytes": undecoded_bytes,
        "covered": covered,
        "entries": entries,
    }


def scan_pointers(image: Image):
    """Scan non-exec sections (aligned and, for raw counts, unaligned) for VAs
    into executable sections; also scan exec sections for embedded pointers."""
    exec_ranges = image.exec_ranges
    targets = collections.defaultdict(lambda: {"aligned_refs": [], "unaligned_refs": 0})
    exec_targets = collections.Counter()
    exec_target_refs = collections.defaultdict(list)
    stats = {
        "aligned_scan_bytes": 0,
        "aligned_values": 0,
        "aligned_exec_pointers": 0,
        "unaligned_exec_pointers": 0,
        "exec_section_scan_bytes": 0,
        "exec_section_exec_pointers": 0,
    }
    for s in image.sections:
        n = min(s["vs"], s["raw_size"])
        if n <= 0:
            continue
        raw = image.data[s["raw_ptr"]:s["raw_ptr"] + n]
        if s["exec"]:
            stats["exec_section_scan_bytes"] += n
            for off in range(0, n - 3, 4):
                v = struct.unpack_from("<I", raw, off)[0]
                if in_intervals(v, exec_ranges):
                    stats["exec_section_exec_pointers"] += 1
                    exec_targets[v] += 1
                    exec_target_refs[v].append(s["va"] + off)
            continue
        stats["aligned_scan_bytes"] += n
        # aligned values
        for off in range(0, n - 3, 4):
            stats["aligned_values"] += 1
            v = struct.unpack_from("<I", raw, off)[0]
            if in_intervals(v, exec_ranges):
                stats["aligned_exec_pointers"] += 1
                targets[v]["aligned_refs"].append((s["name"], s["va"] + off))
        # unaligned values: raw count only (noise estimate; not used as candidates)
        for off in range(0, n - 3):
            if off % 4 == 0:
                continue
            v = struct.unpack_from("<I", raw, off)[0]
            if in_intervals(v, exec_ranges):
                stats["unaligned_exec_pointers"] += 1
                targets[v]["unaligned_refs"] += 1
    return targets, exec_targets, exec_target_refs, stats


# ---------------------------------------------------------------------------
# Recursive gap-candidate exploration
# ---------------------------------------------------------------------------
PROLOGUE_PATTERNS = [
    (b"\x55\x8b\xec", "push_ebp_frame", 3),
    (b"\x8b\xff\x55\x8b\xec", "hotpatch_frame", 3),
    (b"\x83\xec", "stack_alloc", 2),
    (b"\x81\xec", "stack_alloc", 2),
    (b"\x8b\xec", "mov_ebp_esp", 2),
    (b"\x8b\x44\x24", "mov_arg_from_stack", 1),
    (b"\x8b\x4c\x24", "mov_arg_from_stack", 1),
    (b"\x8b\x54\x24", "mov_arg_from_stack", 1),
    (b"\x8b\x74\x24", "mov_arg_from_stack", 1),
    (b"\x8b\x7c\x24", "mov_arg_from_stack", 1),
    (b"\x53", "push_reg", 1),
    (b"\x56", "push_reg", 1),
    (b"\x57", "push_reg", 1),
    (b"\x55", "push_reg", 1),
    (b"\xb8", "mov_eax_imm", 1),
    (b"\xb9", "mov_ecx_imm", 1),
    (b"\xba", "mov_edx_imm", 1),
    (b"\xa1", "mov_eax_mem", 1),
    (b"\x33\xc0", "xor_eax_eax", 1),
    (b"\x6a", "push_imm", 1),
    (b"\xe8", "call_first", 1),
    (b"\xc3", "ret_thunk", 1),
    (b"\xc2", "ret_imm_thunk", 1),
]


def prologue_info(image: Image, addr: int):
    b = image.read(addr, 8)
    for pat, name, score in PROLOGUE_PATTERNS:
        if b.startswith(pat):
            return name, score
    return "other", 0


def body_uses_callers_ebp(insns):
    """True if the first block of a candidate reads [ebp...] before it ever
    writes ebp.  That is the signature of an MSVC EH/cleanup funclet or an
    in-function label that inherits its caller's frame pointer; ordinary
    functions set up ebp (push ebp/mov ebp,esp) or load it as a scratch
    register before dereferencing it (Borland RenderWare wrappers do
    ``mov ebp, [esp+...]`` and then use ``[ebp+0x1c]``).
    """
    for pc, size, mnem, opstr in insns:
        if "[ebp" in opstr:
            return True
        if mnem in ("mov", "lea", "pop", "xor", "add", "sub", "and", "or", "xchg", "imul"):
            dest = opstr.split(",")[0].strip()
            if dest == "ebp":
                return False
        if mnem in ("ret", "retf", "iret", "iretd", "jmp"):
            # reached a terminator in the first block without reading ebp;
            # later blocks might still read a caller frame, but this modest
            # heuristic then only applies if none was written earlier.
            pass
    return False


def ref_table_context(image: Image, refs, covered, entries):
    """Analyse the data around a candidate's pointer reference sites.

    Returns EH-metadata signals (MSVC C++ ``FuncInfo`` magic 0x19930520 or
    ``0xffffffff`` scope-table sentinels near the reference), and whether the
    reference belongs to a dense run of code pointers that includes interior
    addresses of canonical bodies (a switch jump table, not a function table).
    """
    magic_near = False
    ffff_near = False
    run_interior = False
    run_entry = False
    run_len_max = 0
    for sec, ref in refs:
        win = image.read(ref - 0x40, 0x90)
        if struct.pack("<I", 0x19930520) in win:
            magic_near = True
        near = image.read(ref - 8, 0x18)
        if struct.pack("<I", 0xFFFFFFFF) in near:
            ffff_near = True
        # maximal aligned run of exec-pointer dwords containing ref
        l = ref
        r = ref
        while len(image.read(l - 4, 4)) == 4 and image.is_exec(struct.unpack("<I", image.read(l - 4, 4))[0]):
            l -= 4
        while len(image.read(r + 4, 4)) == 4 and image.is_exec(struct.unpack("<I", image.read(r + 4, 4))[0]):
            r += 4
        vals = []
        a = l
        while a <= r:
            vals.append(struct.unpack("<I", image.read(a, 4))[0])
            a += 4
        run_len_max = max(run_len_max, len(vals))
        if any(v in covered and v not in entries for v in vals):
            run_interior = True
        if any(v in entries for v in vals):
            run_entry = True
    return {
        "magic_near_ref": magic_near,
        "ffff_near_ref": ffff_near,
        "ref_run_len_max": run_len_max,
        "ref_run_has_covered_interior": run_interior,
        "ref_run_has_known_entry": run_entry,
    }


def explore_cfg(image: Image, start: int, covered: set, entries: set, max_bytes: int = 32768, max_insns: int = 8000):
    """Recursive-descent decode from ``start`` until boundaries/padding/invalid.

    Calls are recorded but not followed.  Direct unconditional jumps are
    followed inside the same exploration; conditional jumps are followed along
    both edges.  Stops at canonical bodies/entries, int3, invalid, or limits.
    """
    work = [start]
    visited = set()
    insns = []
    blocks = []
    end_reasons = collections.Counter()
    calls = []
    jmps = []
    bytes_total = 0
    while work and bytes_total < max_bytes and len(insns) < max_insns:
        pc = work.pop()
        if pc in visited or not image.is_exec(pc):
            continue
        if pc != start and (pc in covered or pc in entries):
            end_reasons["known_boundary"] += 1
            continue
        block_start = pc
        while True:
            if bytes_total >= max_bytes or len(insns) >= max_insns:
                end_reasons["limit"] += 1
                break
            if not image.is_exec(pc):
                end_reasons["out_of_exec"] += 1
                break
            if pc != start and (pc in covered or pc in entries):
                end_reasons["known_boundary"] += 1
                break
            if pc in visited:
                end_reasons["already_visited"] += 1
                break
            b = image.read(pc, 16)
            if not b:
                end_reasons["oob"] += 1
                break
            if b[0] == 0xCC:
                end_reasons["int3_padding"] += 1
                break
            it = next(CAP.disasm(b, pc), None)
            if it is None:
                end_reasons["invalid"] += 1
                break
            # do not let an instruction straddle a canonical body/entry or visited bytes
            straddle = False
            for j in range(it.size):
                a = pc + j
                if a in visited or a in covered or (a in entries and a != start):
                    straddle = True
                    break
            if straddle:
                end_reasons["overlap_boundary"] += 1
                break
            visited.update(range(pc, pc + it.size))
            insns.append((pc, it.size, it.mnemonic, it.op_str))
            bytes_total += it.size
            nxt = pc + it.size
            mn = it.mnemonic
            if mn == "jmp":
                if it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    t = it.operands[0].imm
                    jmps.append((it.address, t))
                    if image.is_exec(t) and t not in covered and t not in entries:
                        work.append(t)
                    else:
                        end_reasons["jmp_to_known"] += 1
                else:
                    end_reasons["indirect_jmp"] += 1
                pc = nxt
                break
            if mn.startswith("j") and mn != "jmp":
                if it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    t = it.operands[0].imm
                    jmps.append((it.address, t))
                    if image.is_exec(t) and t not in covered and t not in entries:
                        work.append(t)
                work.append(nxt)
                pc = nxt
                break
            if mn in ("loop", "loope", "loopne", "jecxz", "jrcxz"):
                if it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    t = it.operands[0].imm
                    jmps.append((it.address, t))
                    if image.is_exec(t) and t not in covered and t not in entries:
                        work.append(t)
                work.append(nxt)
                pc = nxt
                break
            if mn == "call":
                if it.operands and it.operands[0].type == cx86.X86_OP_IMM:
                    calls.append((it.address, it.operands[0].imm))
                pc = nxt
                continue
            if mn in ("ret", "retf", "iret", "iretd"):
                end_reasons[mn] += 1
                pc = nxt
                break
            if mn in ("int3", "hlt", "ud2"):
                end_reasons[mn] += 1
                pc = nxt
                break
            if mn == "int" and it.op_str.strip() == "3":
                end_reasons["int3"] += 1
                pc = nxt
                break
            pc = nxt
        blocks.append((block_start, pc))
    return {
        "start": start,
        "visited": visited,
        "insns": insns,
        "blocks": blocks,
        "end_reasons": dict(end_reasons),
        "calls": calls,
        "jmps": jmps,
        "bytes": bytes_total,
        "insn_count": len(insns),
    }


def gap_for(target: int, gaps):
    i = bisect.bisect_right(gaps, (target, 1 << 62)) - 1
    if i >= 0:
        a, b = gaps[i]
        if a <= target < b:
            return (a, b)
    return None


def preceding_context(image: Image, addr: int, covered: set, candidate_bytes: set, gap_start: int):
    cc_run = 0
    for k in range(1, 17):
        if image.read_byte(addr - k) == 0xCC:
            cc_run += 1
        else:
            break
    prev = image.read_byte(addr - 1)
    return {
        "trailing_cc": cc_run,
        "prev_byte": hex(prev) if prev >= 0 else None,
        "prev_is_cc": prev == 0xCC,
        "prev_is_zero": prev == 0x00,
        "prev_is_nop": prev == 0x90,
        "at_gap_start": addr == gap_start,
        "prev_covered": (addr - 1) in covered,
        "prev_candidate_code": (addr - 1) in candidate_bytes,
    }


def leading_pointer_table(image: Image, addr: int, nbytes: int = 32):
    b = image.read(addr, nbytes)
    vals = [struct.unpack_from("<I", b, o)[0] for o in range(0, len(b) - 3, 4)]
    ok = [image.is_exec(v) for v in vals]
    first_run = 0
    for x in ok:
        if x:
            first_run += 1
        else:
            break
    return {"dwords": len(vals), "exec_dwords": sum(ok), "leading_exec_run": first_run}


def analyze_module(mod: dict, manifest_rows):
    name = mod["name"]
    image = Image(ROOT / mod["pe"], name)
    inv = build_inventory(name, manifest_rows)
    covered = inv["covered"]
    entries = inv["entries"]

    body_bytes = len(covered)
    exec_vs = sum(b - a for a, b in image.exec_ranges)
    exec_raw = sum(s["raw_size"] for s in image.sections if s["exec"])
    gaps = subtract_intervals(image.exec_ranges, inv["written"] and [
        r for w in inv["written"].values() for r in w["ranges"]
    ])
    gap_starts = [a for a, _ in gaps]
    covered_in_exec = covered  # all canonical body bytes are inside executable sections (asserted below)
    outside = covered - {a for a, b in image.exec_ranges for a in range(a, b)}
    assert not outside, f"{name}: body bytes outside exec sections: {len(outside)}"

    calls_res = scan_direct_calls(image, inv)
    calls = calls_res["calls"]
    jmps = calls_res["jmps"]
    c_known = c_interior = c_gap = c_out = 0
    unresolved_calls = []
    for c in calls:
        t = c["target"]
        if t in entries:
            c_known += 1
        elif t in covered:
            c_interior += 1
        elif image.is_exec(t):
            c_gap += 1
            unresolved_calls.append(c)
        else:
            c_out += 1
            unresolved_calls.append(c)
    j_known = j_interior = j_gap = j_out = 0
    for j in jmps:
        t = j["target"]
        if t in entries:
            j_known += 1
        elif t in covered:
            j_interior += 1
        elif image.is_exec(t):
            j_gap += 1
            unresolved_calls.append(j)
        else:
            j_out += 1
            unresolved_calls.append(j)

    # ---- pointer scan ----
    ptr_targets, exec_targets, exec_target_refs, ptr_stats = scan_pointers(image)
    known_ptr_targets = set()
    interior_ptr_targets = set()
    gap_ptr_targets = set()
    aligned_targets = {t: v for t, v in ptr_targets.items() if v["aligned_refs"]}
    for t in aligned_targets:
        if t in entries:
            known_ptr_targets.add(t)
        elif t in covered:
            interior_ptr_targets.add(t)
        elif image.is_exec(t):
            gap_ptr_targets.add(t)

    # ---- recursive exploration from gap targets + calls found inside them ----
    seeds = set(gap_ptr_targets)
    explored = {}
    added_by_call = {}
    queue = sorted(seeds)
    rounds = 0
    while queue and rounds < 6:
        nxt = []
        for s in queue:
            if s in explored:
                continue
            res = explore_cfg(image, s, covered, entries)
            explored[s] = res
            for _, t in res["calls"]:
                if t in entries or t in covered or not image.is_exec(t):
                    continue
                if t not in seeds:
                    seeds.add(t)
                    added_by_call[t] = s
                    nxt.append(t)
        queue = nxt
        rounds += 1

    all_candidate_addrs = set(explored)
    # candidate bytes union (used for boundary context)
    union_cand_bytes = set()
    for r in explored.values():
        union_cand_bytes |= r["visited"]

    # reverse call edges among candidates from candidate code
    callers = collections.defaultdict(set)
    for s, r in explored.items():
        for _, t in r["calls"]:
            if t in all_candidate_addrs and t != s:
                callers[t].add(s)
    # callers from canonical bodies (should be empty for gap targets)
    for c in calls:
        t = c["target"]
        if t in all_candidate_addrs:
            callers[t].add(int(c["owner"], 16))

    candidates = []
    for a in sorted(all_candidate_addrs):
        r = explored[a]
        ptr_refs = ptr_targets.get(a, {"aligned_refs": [], "unaligned_refs": 0})
        aligned_refs = ptr_refs["aligned_refs"]
        exec_refs = exec_target_refs.get(a, [])
        covering = []
        for o in sorted(all_candidate_addrs):
            if o != a and a in explored[o]["visited"]:
                covering.append(o)
        g = gap_for(a, gaps)
        gap_start = g[0] if g else a
        before = preceding_context(image, a, covered, union_cand_bytes, gap_start)
        pname, pscore = prologue_info(image, a)
        tbl = leading_pointer_table(image, a)
        table_likely = tbl["leading_exec_run"] >= 3 or (
            tbl["leading_exec_run"] >= 2 and r["bytes"] <= 12
        )
        insns = r["insns"]
        first = insns[0] if insns else None
        last = insns[-1] if insns else None
        er = r["end_reasons"]
        has_ret = any(k in er for k in ("ret", "retf", "iret", "iretd"))
        has_jmp = any(k in er for k in ("jmp", "indirect_jmp", "jmp_to_known"))
        has_invalid = "invalid" in er
        clean_stop = (
            has_ret
            or has_jmp
            or "int3_padding" in er
            or "known_boundary" in er
            or "indirect_jmp" in er
        )
        # direct calls from this code to non-inventory uncovered addresses (should not happen after closure)
        calls_to_gap = [
            t for _, t in r["calls"] if image.is_exec(t) and t not in entries and t not in covered
        ]
        boundary = (
            before["prev_is_cc"]
            or before["prev_is_zero"]
            or before["prev_is_nop"]
            or before["prev_covered"]
            or before["prev_candidate_code"]
            or before["at_gap_start"]
        )
        first_mnem = first[2] if first else ""
        ctx = ref_table_context(image, aligned_refs, covered, entries)
        funclet_ebp = body_uses_callers_ebp(insns)
        if a in added_by_call:
            funclet_ebp = False
        eh_funclet = funclet_ebp or (ctx["magic_near_ref"] and ctx["ffff_near_ref"])
        if a in added_by_call:
            eh_funclet = False
        dispatch = ctx["ref_run_has_covered_interior"] or (
            ctx["ffff_near_ref"] and first_mnem == "jmp" and ctx["ref_run_len_max"] >= 2
        )
        if a in added_by_call:
            dispatch = False
        if table_likely:
            confidence = "data_pointer_table"
        elif covering:
            confidence = "interior_or_shared"
        elif eh_funclet:
            confidence = "eh_funclet_or_local"
        elif dispatch:
            confidence = "local_dispatch_target"
        elif not insns:
            confidence = "weak"
        elif has_invalid and not (has_ret or has_jmp):
            confidence = "weak"
        elif not clean_stop:
            confidence = "weak"
        elif r["bytes"] < 3 and not has_ret:
            confidence = "weak"
        elif has_ret or has_jmp:
            # A clean decode that ends in ret/jmp is function-like code.  The
            # prologue/boundary/pointer-count signals only grade evidence
            # strength; they must not demote a complete pointer-referenced
            # wrapper or a one-byte ``ret`` thunk to "weak" (RWDL device tables
            # contain many such wrappers that start with ``mov ebx,[global]``
            # and tail-jump to a shared implementation).
            if pscore >= 2 or boundary or len(aligned_refs) >= 2 or a in added_by_call:
                confidence = "strong"
            else:
                confidence = "likely"
        else:
            # clean stop by falling into a canonical body / padding
            confidence = "likely"
        if a in added_by_call:
            # direct call from another candidate: independent control-flow evidence
            if confidence in ("weak", "eh_funclet_or_local", "local_dispatch_target"):
                confidence = "likely"
        if confidence in ("strong", "likely"):
            category = "new_function_candidate"
        elif confidence in ("eh_funclet_or_local", "local_dispatch_target", "interior_or_shared"):
            category = "missed_code_block"
        elif confidence == "data_pointer_table":
            category = "data_false_positive"
        else:
            category = "weak_or_unclassified"
        candidates.append(
            {
                "module": name,
                "address": hexs(a),
                "int_address": a,
                "origin": ("pointer+direct_call" if (a in gap_ptr_targets and a in added_by_call)
                           else "pointer" if a in gap_ptr_targets
                           else "direct_call"),
                "category": category,
                "eh_funclet_or_local": eh_funclet,
                "local_dispatch_target": dispatch,
                "ref_context": ctx,
                "pointer_count": len(aligned_refs),
                "pointer_unaligned_count": ptr_refs["unaligned_refs"],
                "pointer_sources": [{"section": sec, "at": hexs(at)} for sec, at in aligned_refs[:40]],
                "pointer_source_sections": dict(collections.Counter(sec for sec, _ in aligned_refs)),
                "exec_pointer_count": len(exec_refs),
                "exec_pointer_sources": [hexs(x) for x in exec_refs[:20]],
                "gap_start": hexs(gap_start),
                "gap_end": hexs(g[1] - 1) if g else None,
                "gap_length": (g[1] - g[0]) if g else 0,
                "code_bytes": r["bytes"],
                "insn_count": r["insn_count"],
                "block_count": len(r["blocks"]),
                "first_insn": f"{first[2]} {first[3]}".strip() if first else None,
                "last_insn": f"{last[2]} {last[3]}".strip() if last else None,
                "end_reasons": er,
                "has_return": has_ret,
                "has_jmp": has_jmp,
                "clean_stop": clean_stop,
                "prologue": pname,
                "prologue_score": pscore,
                "boundary_before": boundary,
                "preceding": before,
                "leading_ptr_dwords": tbl,
                "table_likely": table_likely,
                "covered_by_candidates": [hexs(x) for x in covering[:8]],
                "interior_of": hexs(covering[0]) if covering else None,
                "shared_tail": len(covering) > 1,
                "candidate_callers": [hexs(x) for x in sorted(callers.get(a, []))[:12]],
                "candidate_call_targets": [hexs(t) for _, t in r["calls"]],
                "candidate_jmp_targets": [hexs(t) for _, t in r["jmps"]][:12],
                "confidence": confidence,
            }
        )

    strong_code = set()
    weak_code = set()
    for c in candidates:
        if c["confidence"] in (
            "strong",
            "likely",
            "interior_or_shared",
            "eh_funclet_or_local",
            "local_dispatch_target",
        ):
            strong_code |= explored[c["int_address"]]["visited"]
        elif c["confidence"] == "weak":
            weak_code |= explored[c["int_address"]]["visited"]
    weak_code -= strong_code

    # ---- prologue sweep (low confidence orphan code in gaps) ----
    orphan_rows = []
    orphan_code = set()
    for g in gaps:
        gs, ge = g
        positions = []
        if image.read_byte(gs) not in (0xCC, -1):
            positions.append(gs)
        for a in range(gs + 1, ge):
            if image.read_byte(a) != 0xCC:
                continue
            # first non-CC byte after a run of >=1 CC
            k = a + 1
            while k < ge and image.read_byte(k) == 0xCC:
                k += 1
            if k >= ge:
                break
            if image.read_byte(k - 1) != 0xCC:
                continue
            if _prologue_starts(image, k, covered, entries):
                positions.append(k)
        positions = sorted(set(positions))
        for a in positions:
            if a in all_candidate_addrs or a in covered or a in entries:
                continue
            if image.read_byte(a) in (0xCC, 0x00):
                continue
            res = explore_cfg(image, a, covered, entries, max_bytes=8192, max_insns=2000)
            if res["bytes"] < 5:
                continue
            er = res["end_reasons"]
            if "invalid" in er and not any(k in er for k in ("ret", "retf", "iret", "iretd", "jmp", "indirect_jmp")):
                continue
            tbl = leading_pointer_table(image, a)
            if tbl["leading_exec_run"] >= 3:
                continue
            fresh = res["visited"] - strong_code - weak_code - orphan_code
            # at least half the decoded bytes must be new, else it is a duplicate/overlap
            if len(fresh) < max(5, res["bytes"] // 2):
                continue
            orphan_code |= fresh
            orphan_rows.append(
                {
                    "module": name,
                    "address": hexs(a),
                    "gap_start": hexs(gs),
                    "gap_end": hexs(ge - 1),
                    "code_bytes": res["bytes"],
                    "fresh_bytes": len(fresh),
                    "insn_count": res["insn_count"],
                    "first_insn": f"{res['insns'][0][2]} {res['insns'][0][3]}".strip() if res["insns"] else None,
                    "last_insn": f"{res['insns'][-1][2]} {res['insns'][-1][3]}".strip() if res["insns"] else None,
                    "end_reasons": er,
                    "prologue": prologue_info(image, a)[0],
                    "confidence": "unreferenced_prologue_sweep",
                }
            )
    orphan_code -= strong_code | weak_code

    # ---- per-gap byte partition ----
    gap_rows = []
    table_bytes_total = 0
    for g in gaps:
        gs, ge = g
        gset = set(range(gs, ge))
        code_s = gset & strong_code
        code_w = (gset & weak_code) - code_s
        code_o = (gset & orphan_code) - code_s - code_w
        # embedded aligned pointer-table runs (>=2 consecutive dwords into exec)
        aligned = ((gs + 3) // 4) * 4
        runs = []
        cur = []
        for a in range(aligned, ge - 3, 4):
            v = struct.unpack_from("<I", image.read(a, 4))[0]
            if image.is_exec(v):
                cur.append((a, v))
            else:
                if len(cur) >= 2:
                    runs.append(cur)
                cur = []
        if len(cur) >= 2:
            runs.append(cur)
        tset = set()
        for run in runs:
            for a, v in run:
                tset.update((a, a + 1, a + 2, a + 3))
        table_set = tset - code_s - code_w - code_o
        remaining = gset - code_s - code_w - code_o - table_set
        cc_bytes = sum(1 for a in remaining if image.read_byte(a) == 0xCC)
        zero_bytes = sum(1 for a in remaining if image.read_byte(a) == 0x00)
        nop_bytes = sum(1 for a in remaining if image.read_byte(a) == 0x90)
        other = len(remaining) - cc_bytes - zero_bytes - nop_bytes
        # printable/string estimate on the residual (after removing code/padding/tables)
        residual_bytes = [image.read_byte(a) for a in remaining if image.read_byte(a) not in (0xCC, 0x00, 0x90)]
        printable = sum(1 for b in residual_bytes if 32 <= b < 127)
        gap_rows.append(
            {
                "module": name,
                "section": image.section_name(gs),
                "start": hexs(gs),
                "end": hexs(ge - 1),
                "length": ge - gs,
                "preceding_function": hexs(_owner_of(gs - 1, inv["written"])) if _owner_of(gs - 1, inv["written"]) is not None else None,
                "next_known_entry": hexs(_next_entry(ge, inv["entries"])),
                "candidate_entries": len([c for c in candidates if c["int_address"] == gs or (c["gap_start"] == hexs(gs))]),
                "reachable_code_bytes": len(code_s),
                "weak_candidate_code_bytes": len(code_w),
                "orphan_code_bytes": len(code_o),
                "int3_padding_bytes": cc_bytes,
                "pointer_table_bytes": len(table_set),
                "pointer_table_runs": len(runs),
                "zero_bytes": zero_bytes,
                "nop_bytes": nop_bytes,
                "other_residual_bytes": other,
                "residual_printable_ratio": round(printable / max(1, len(residual_bytes)), 3),
                "likely_data_classified_bytes": cc_bytes + len(table_set) + zero_bytes + nop_bytes,
                "unclassified_residual_bytes": other,
            }
        )
        table_bytes_total += len(table_set)

    # ---- orphan rows count per module ----
    # candidate counts
    conf_counts = collections.Counter(c["confidence"] for c in candidates)
    cat_counts = collections.Counter(c["category"] for c in candidates)
    gap_amount = sum(b - a for a, b in gaps)
    code_reach_total = len(strong_code)
    code_weak_total = len(weak_code)
    code_orphan_total = len(orphan_code)
    exec_cov_vs = body_bytes + code_reach_total
    mod_stats = {
        "module": name,
        "pe_path": mod["pe"],
        "normalized": bool(mod.get("normalized")),
        "image_base": hexs(image.base),
        "entry_point": hexs(image.entry),
        "target_sha256": inv["target_sha256_index"],
        "exec_sections": [
            {"name": s["name"], "va": hexs(s["va"]), "virtual_size": s["vs"], "raw_size": s["raw_size"]}
            for s in image.sections
            if s["exec"]
        ],
        "exec_virtual_bytes": exec_vs,
        "exec_raw_bytes": exec_raw,
        "manifest_rows": inv["manifest_rows"],
        "external_rows": inv["external_rows"],
        "written_functions": len(inv["written"]),
        "manifest_index_status_equal": inv["manifest_index_status_equal"],
        "manifest_index_ranges_equal": inv["manifest_index_ranges_equal"],
        "covered_body_bytes": body_bytes,
        "uncovered_exec_bytes": gap_amount,
        "body_coverage_pct": round(100.0 * body_bytes / exec_vs, 3),
        "gap_count": len(gaps),
        "gap_reachable_code_bytes": code_reach_total,
        "gap_weak_candidate_code_bytes": code_weak_total,
        "gap_orphan_code_bytes": code_orphan_total,
        "gap_int3_padding_bytes": sum(r["int3_padding_bytes"] for r in gap_rows),
        "gap_pointer_table_bytes": sum(r["pointer_table_bytes"] for r in gap_rows),
        "gap_zero_bytes": sum(r["zero_bytes"] for r in gap_rows),
        "gap_nop_bytes": sum(r["nop_bytes"] for r in gap_rows),
        "gap_other_residual_bytes": sum(r["other_residual_bytes"] for r in gap_rows),
        "gap_pointer_table_runs": sum(r["pointer_table_runs"] for r in gap_rows),
        "gap_classified_consistent": (
            code_reach_total + code_weak_total + code_orphan_total
            + sum(r["int3_padding_bytes"] + r["pointer_table_bytes"] + r["zero_bytes"] + r["nop_bytes"] + r["other_residual_bytes"] for r in gap_rows)
            == gap_amount
        ),
        "direct_call_insns": len(calls),
        "direct_call_distinct_targets": len({c["target"] for c in calls}),
        "direct_call_targets_known_entry": c_known,
        "direct_call_targets_interior_body": c_interior,
        "direct_call_targets_gap": c_gap,
        "direct_call_targets_outside_exec": c_out,
        "direct_jmp_insns": len(jmps),
        "direct_jmp_targets_known_entry": j_known,
        "direct_jmp_targets_interior_body": j_interior,
        "direct_jmp_targets_gap": j_gap,
        "direct_jmp_targets_outside_exec": j_out,
        "direct_call_target_coverage_pct": round(100.0 * c_known / max(1, len(calls)), 3),
        "body_capstone_undecoded_ranges": calls_res["undecoded_ranges"],
        "body_capstone_undecoded_bytes": calls_res["undecoded_bytes"],
        "pointer_scan": ptr_stats,
        "pointer_unique_targets_aligned": len(aligned_targets),
        "pointer_refs_aligned": sum(len(v["aligned_refs"]) for v in aligned_targets.values()),
        "pointer_unique_targets_in_exec": len(aligned_targets),
        "pointer_unique_targets_with_unaligned_only": sum(
            1 for t, v in ptr_targets.items() if not v["aligned_refs"] and v["unaligned_refs"]
        ),
        "pointer_targets_known_entry": len(known_ptr_targets),
        "pointer_targets_interior_body": len(interior_ptr_targets),
        "pointer_targets_gap": len(gap_ptr_targets),
        "pointer_gap_targets_from_exec_sections": sum(1 for a in gap_ptr_targets if exec_targets.get(a)),
        "candidate_total": len(candidates),
        "candidate_by_confidence": dict(conf_counts),
        "candidate_by_category": dict(cat_counts),
        "candidate_added_by_direct_call": len(added_by_call),
        "candidate_strong": conf_counts.get("strong", 0),
        "candidate_likely": conf_counts.get("likely", 0),
        "candidate_weak": conf_counts.get("weak", 0),
        "candidate_interior_or_shared": conf_counts.get("interior_or_shared", 0),
        "candidate_eh_funclet_or_local": conf_counts.get("eh_funclet_or_local", 0),
        "candidate_local_dispatch_target": conf_counts.get("local_dispatch_target", 0),
        "candidate_data_pointer_table": conf_counts.get("data_pointer_table", 0),
        "candidate_new_function": cat_counts.get("new_function_candidate", 0),
        "candidate_missed_code_block": cat_counts.get("missed_code_block", 0),
        "candidate_weak_or_unclassified": cat_counts.get("weak_or_unclassified", 0),
        "orphan_candidates": len(orphan_rows),
        "orphan_code_bytes": code_orphan_total,
        "exec_bytes_covered_with_gap_code": exec_cov_vs,
        "exec_coverage_with_gap_code_pct": round(100.0 * exec_cov_vs / exec_vs, 3),
        "entry_reachable_check": "not_run",
    }
    return {
        "stats": mod_stats,
        "gaps": gap_rows,
        "candidates": candidates,
        "orphans": orphan_rows,
        "unresolved_direct": unresolved_calls,
        "sections": image.sections,
        "direct_calls": calls,
        "direct_jmps": jmps,
        "image": image,
    }


def _prologue_starts(image: Image, addr: int, covered: set, entries: set) -> bool:
    if addr in covered or addr in entries:
        return False
    pname, pscore = prologue_info(image, addr)
    if pscore >= 2:
        return True
    if pname in ("mov_arg_from_stack", "mov_eax_imm", "mov_ecx_imm", "mov_edx_imm", "xor_eax_eax", "call_first", "ret_thunk", "ret_imm_thunk"):
        return True
    return False


def _owner_of(addr: int, written):
    for a, v in written.items():
        for x, y in v["ranges"]:
            if x <= addr < y:
                return a
    return None


def _next_entry(addr: int, entries):
    cands = [e for e in entries if e >= addr]
    return min(cands) if cands else None


# ---------------------------------------------------------------------------
# Main analysis
# ---------------------------------------------------------------------------
def run_analysis():
    OUT.mkdir(parents=True, exist_ok=True)
    manifest = load_manifest()
    per_mod = {}
    all_gaps = []
    all_candidates = []
    all_orphans = []
    all_unresolved = []
    all_sections = []
    module_csv_rows = []
    for mod in MODULES:
        name = mod["name"]
        rows = manifest.get(name, [])
        print(f"[audit] analyzing {name} ...", flush=True)
        res = analyze_module(mod, rows)
        per_mod[name] = res["stats"]
        all_gaps.extend(res["gaps"])
        all_candidates.extend(res["candidates"])
        all_orphans.extend(res["orphans"])
        all_unresolved.extend(res["unresolved_direct"])
        for s in res["sections"]:
            all_sections.append({"module": name, **{k: (hexs(v) if k in ("va",) else v) for k, v in s.items()}})
        st = res["stats"]
        module_csv_rows.append(
            {
                "module": name,
                "exec_bytes_vs": st["exec_virtual_bytes"],
                "exec_bytes_raw": st["exec_raw_bytes"],
                "body_bytes": st["covered_body_bytes"],
                "uncovered_bytes": st["uncovered_exec_bytes"],
                "gaps": st["gap_count"],
                "gap_reachable_code": st["gap_reachable_code_bytes"],
                "gap_weak_code": st["gap_weak_candidate_code_bytes"],
                "gap_orphan_code": st["gap_orphan_code_bytes"],
                "gap_int3": st["gap_int3_padding_bytes"],
                "gap_pointer_tables": st["gap_pointer_table_bytes"],
                "gap_zero": st["gap_zero_bytes"],
                "gap_other_residual": st["gap_other_residual_bytes"],
                "pointer_candidates": st["pointer_targets_gap"],
                "candidate_strong": st["candidate_strong"],
                "candidate_likely": st["candidate_likely"],
                "candidate_weak": st["candidate_weak"],
                "candidate_interior_shared": st["candidate_interior_or_shared"],
                "candidate_eh_funclet": st["candidate_eh_funclet_or_local"],
                "candidate_local_dispatch": st["candidate_local_dispatch_target"],
                "candidate_data_table": st["candidate_data_pointer_table"],
                "orphan_candidates": st["orphan_candidates"],
                "direct_calls": st["direct_call_insns"],
                "direct_call_unresolved": st["direct_call_targets_gap"] + st["direct_call_targets_outside_exec"],
                "confirmed_missed": 0,
            }
        )
        print(
            f"[audit] {name}: cov {st['body_coverage_pct']:.1f}% gap {st['uncovered_exec_bytes']} "
            f"ptrGap {st['pointer_targets_gap']} strong {st['candidate_strong']} likely {st['candidate_likely']} "
            f"weak {st['candidate_weak']} funclet {st['candidate_eh_funclet_or_local']} dispatch {st['candidate_local_dispatch_target']} "
            f"interior {st['candidate_interior_or_shared']} dataTable {st['candidate_data_pointer_table']} "
            f"orphans {st['orphan_candidates']} reachCode {st['gap_reachable_code_bytes']}",
            flush=True,
        )

    totals = {
        "modules": len(MODULES),
        "exec_virtual_bytes": sum(s["exec_virtual_bytes"] for s in per_mod.values()),
        "exec_raw_bytes": sum(s["exec_raw_bytes"] for s in per_mod.values()),
        "covered_body_bytes": sum(s["covered_body_bytes"] for s in per_mod.values()),
        "uncovered_exec_bytes": sum(s["uncovered_exec_bytes"] for s in per_mod.values()),
        "gap_count": sum(s["gap_count"] for s in per_mod.values()),
        "gap_reachable_code_bytes": sum(s["gap_reachable_code_bytes"] for s in per_mod.values()),
        "gap_weak_candidate_code_bytes": sum(s["gap_weak_candidate_code_bytes"] for s in per_mod.values()),
        "gap_orphan_code_bytes": sum(s["gap_orphan_code_bytes"] for s in per_mod.values()),
        "gap_int3_padding_bytes": sum(s["gap_int3_padding_bytes"] for s in per_mod.values()),
        "gap_pointer_table_bytes": sum(s["gap_pointer_table_bytes"] for s in per_mod.values()),
        "gap_zero_bytes": sum(s["gap_zero_bytes"] for s in per_mod.values()),
        "gap_nop_bytes": sum(s["gap_nop_bytes"] for s in per_mod.values()),
        "gap_other_residual_bytes": sum(s["gap_other_residual_bytes"] for s in per_mod.values()),
        "pointer_candidates": sum(s["pointer_targets_gap"] for s in per_mod.values()),
        "candidate_total": sum(s["candidate_total"] for s in per_mod.values()),
        "candidate_strong": sum(s["candidate_strong"] for s in per_mod.values()),
        "candidate_likely": sum(s["candidate_likely"] for s in per_mod.values()),
        "candidate_weak": sum(s["candidate_weak"] for s in per_mod.values()),
        "candidate_interior_or_shared": sum(s["candidate_interior_or_shared"] for s in per_mod.values()),
        "candidate_eh_funclet_or_local": sum(s["candidate_eh_funclet_or_local"] for s in per_mod.values()),
        "candidate_local_dispatch_target": sum(s["candidate_local_dispatch_target"] for s in per_mod.values()),
        "candidate_data_pointer_table": sum(s["candidate_data_pointer_table"] for s in per_mod.values()),
        "candidate_new_function": sum(s["candidate_new_function"] for s in per_mod.values()),
        "candidate_missed_code_block": sum(s["candidate_missed_code_block"] for s in per_mod.values()),
        "orphan_candidates": sum(s["orphan_candidates"] for s in per_mod.values()),
        "direct_call_insns": sum(s["direct_call_insns"] for s in per_mod.values()),
        "direct_call_distinct_targets": sum(s["direct_call_distinct_targets"] for s in per_mod.values()),
        "direct_call_unresolved": sum(
            s["direct_call_targets_gap"] + s["direct_call_targets_outside_exec"] for s in per_mod.values()
        ),
        "body_capstone_undecoded_bytes": sum(s["body_capstone_undecoded_bytes"] for s in per_mod.values()),
        "manifest_index_all_consistent": all(
            s["manifest_index_status_equal"] and s["manifest_index_ranges_equal"] for s in per_mod.values()
        ),
        "body_coverage_pct": round(
            100.0 * sum(s["covered_body_bytes"] for s in per_mod.values()) / sum(s["exec_virtual_bytes"] for s in per_mod.values()), 3
        ),
        "exec_coverage_with_gap_code_pct": round(
            100.0 * sum(s["exec_bytes_covered_with_gap_code"] for s in per_mod.values()) / sum(s["exec_virtual_bytes"] for s in per_mod.values()), 3
        ),
        "gap_classified_consistent": all(s["gap_classified_consistent"] for s in per_mod.values()),
    }
    summary = {
        "tool": "tools/audit_coverage.py",
        "method_version": 1,
        "modules": per_mod,
        "totals": totals,
        "notes": [
            "Executable byte counts use PE VirtualSize of sections with IMAGE_SCN_MEM_EXECUTE; canonical COVERAGE.md raw count uses SizeOfRawData and includes file-alignment padding.",
            "Ghidra body ranges are already code-only ranges; they exclude known data/jump tables/padding inside executable sections.",
            "Direct-call coverage is measured over all canonical body bytes, which decode 100% with Capstone; raw linear sweeping across data tables is not used as evidence.",
            "Gap candidates are verified with recursive Capstone descent, boundary/prologue/table heuristics, and (for strong/likely) direct Ghidra 12.2 headless decompilation on a scratch project.",
            "Residual gap bytes are not claimed to be non-code; they are simply not classified by the automatic signals.",
        ],
    }
    (OUT / "summary.json").write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    (OUT / "sections.json").write_text(json.dumps(all_sections, indent=1) + "\n", encoding="utf-8")
    _write_jsonl(OUT / "gaps.jsonl", all_gaps)
    _write_jsonl(OUT / "pointer_candidates.jsonl", all_candidates)
    _write_jsonl(OUT / "direct_calls.jsonl", all_unresolved)
    _write_jsonl(OUT / "orphan_candidates.jsonl", all_orphans)
    _write_csv(OUT / "modules.csv", list(module_csv_rows[0].keys()), module_csv_rows)
    cand_cols = [
        "module", "address", "origin", "category", "confidence", "pointer_count", "pointer_unaligned_count",
        "exec_pointer_count", "gap_start", "gap_length", "code_bytes", "insn_count", "block_count", "prologue",
        "prologue_score", "boundary_before", "eh_funclet_or_local", "local_dispatch_target", "table_likely",
        "interior_of", "shared_tail", "has_return", "has_jmp", "clean_stop", "first_insn", "last_insn",
        "candidate_callers", "candidate_call_targets",
    ]
    _write_csv(OUT / "candidate_matrix.csv", cand_cols, [{k: _csvval(c.get(k)) for k in cand_cols} for c in all_candidates])
    # candidate input for direct Ghidra verification (strong/likely new-function candidates)
    gh_input = collections.defaultdict(list)
    for c in all_candidates:
        if c["category"] == "new_function_candidate" and c["confidence"] in ("strong", "likely"):
            gh_input[c["module"]].append(
                {
                    "address": c["address"],
                    "confidence": c["confidence"],
                    "pointer_count": c["pointer_count"],
                    "origin": c["origin"],
                    "code_bytes": c["code_bytes"],
                    "first_insn": c["first_insn"],
                }
            )
    (OUT / "ghidra_candidates.json").write_text(json.dumps(gh_input, indent=1) + "\n", encoding="utf-8")
    print(f"[audit] wrote {OUT / 'summary.json'}")
    print(json.dumps(totals, indent=2))


def _csvval(v):
    if isinstance(v, (list, dict)):
        return json.dumps(v, ensure_ascii=False)
    return v


def _write_jsonl(path: Path, rows):
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        for r in rows:
            f.write(json.dumps(r, ensure_ascii=False) + "\n")


def _write_csv(path: Path, cols, rows):
    with open(path, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=cols, extrasaction="ignore")
        w.writeheader()
        for r in rows:
            w.writerow({k: _csvval(r.get(k)) for k in cols})


# ---------------------------------------------------------------------------
# Ghidra merge
# ---------------------------------------------------------------------------
def run_finalize():
    """Merge Ghidra verification results into summary and confirmed list."""
    summary_p = OUT / "summary.json"
    ghidra_p = OUT / "ghidra_verification.json"
    if not ghidra_p.exists():
        print("no ghidra_verification.json; run analysis/coverage-audit/run_ghidra_extra.py first")
        return 1
    summary = json.loads(summary_p.read_text(encoding="utf-8"))
    gh = json.loads(ghidra_p.read_text(encoding="utf-8"))
    per_mod = summary["modules"]
    confirmed = []
    for mod, info in gh["modules"].items():
        if mod not in per_mod:
            continue
        # Confirmed missed = not present in fresh Ghidra auto-analysis inventory,
        # disassembled/created as a function at the candidate address.  A
        # decompiler failure after successful function creation still confirms
        # the missed function via disassembly/creation; pseudocode is then absent.
        confirmed_here = [
            c
            for c in info["candidates"]
            if c.get("ghidra_existed_before") is False
            and (
                c.get("status") == "decompiled_new_function"
                or (c.get("status") == "decompile_failed" and (c.get("ghidra_body_bytes", 0) or 0) > 0)
            )
        ]
        per_mod[mod]["ghidra_extra_candidates_attempted"] = len(info["candidates"])
        per_mod[mod]["confirmed_missed_decompile_failed_functions"] = sum(
            1 for c in confirmed_here if c.get("status") == "decompile_failed"
        )
        per_mod[mod]["confirmed_missed_decompiled_functions"] = sum(
            1 for c in confirmed_here if c.get("status") == "decompiled_new_function"
        )
        per_mod[mod]["ghidra_extra_decompiled_new_functions"] = sum(
            1 for c in info["candidates"] if c.get("status") == "decompiled_new_function"
        )
        per_mod[mod]["ghidra_extra_decompile_failed"] = sum(
            1 for c in info["candidates"] if c.get("status") == "decompile_failed"
        )
        per_mod[mod]["ghidra_extra_not_created"] = sum(
            1 for c in info["candidates"] if c.get("status") == "not_created"
        )
        per_mod[mod]["ghidra_existing_before"] = sum(1 for c in info["candidates"] if c.get("ghidra_existed_before"))
        per_mod[mod]["confirmed_missed_functions"] = len(confirmed_here)
        per_mod[mod]["confirmed_missed_body_bytes"] = sum(c.get("ghidra_body_bytes", 0) or 0 for c in confirmed_here)
        per_mod[mod]["confirmed_missed_pseudocode_bytes"] = sum(c.get("pseudocode_bytes", 0) for c in confirmed_here)
        per_mod[mod]["confirmed_missed_addresses"] = [c["address"] for c in confirmed_here]
        # Accurate net-new coverage: union of created Ghidra bodies, minus any
        # bytes already inside canonical body ranges (created bodies can absorb
        # canonical code when a missed entry branches into an existing func).
        idx_path = ROOT / "decompiled" / mod / "decompile-index.json"
        idx = json.loads(idx_path.read_text(encoding="utf-8"))
        canon = set()
        for f in idx["functions"]:
            if f.get("status") == "written":
                for r in (f.get("body") or {}).get("ranges", []):
                    canon.update(range(int(r["start"], 16), int(r["end"], 16) + 1))
        body_union = set()
        for c in confirmed_here:
            for r in c.get("ghidra_body_ranges", []):
                body_union.update(range(int(r["start"], 16), int(r["end"], 16)))
        new_bytes = body_union - canon
        per_mod[mod]["confirmed_missed_body_union_bytes"] = len(body_union)
        per_mod[mod]["confirmed_missed_body_overlap_canonical_bytes"] = len(body_union & canon)
        per_mod[mod]["confirmed_missed_new_body_bytes"] = len(new_bytes)
        per_mod[mod]["confirmed_missed_body_overlap_each_other_bytes"] = (
            sum(c.get("ghidra_body_bytes", 0) or 0 for c in confirmed_here) - len(body_union)
        )
        per_mod[mod]["exec_coverage_with_confirmed_missed_pct"] = round(
            100.0 * (per_mod[mod]["covered_body_bytes"] + len(new_bytes)) / per_mod[mod]["exec_virtual_bytes"],
            3,
        )
        per_mod[mod]["inventory_compare_fresh_ghidra"] = info.get("inventory_compare", {})
        for c in confirmed_here:
            cand = c.get("candidate", {})
            confirmed.append(
                {
                    "module": mod,
                    "address": c["address"],
                    "name": c.get("ghidra_name"),
                    "pseudocode_file": c.get("pseudocode_file"),
                    "disassembly_file": c.get("disassembly_file"),
                    "status": c.get("status"),
                    "decompile_completed": c.get("decompile_completed"),
                    "decompile_error": c.get("decompile_error", ""),
                    "pseudocode_bytes": c.get("pseudocode_bytes", 0),
                    "ghidra_body_bytes": c.get("ghidra_body_bytes", 0),
                    "capstone_code_bytes": cand.get("code_bytes"),
                    "pointer_count": cand.get("pointer_count"),
                    "origin": cand.get("origin"),
                    "confidence": cand.get("confidence"),
                    "first_insn": cand.get("first_insn"),
                    "ghidra_existed_before": c.get("ghidra_existed_before"),
                }
            )
    # ---- keep ghidra_verification.json + per-module indexes consistent with
    # the finalize semantics (confirmed = not in fresh auto-analysis inventory
    # and created by the audit; decompiler failure after creation is still
    # confirmed via disassembly/function creation, with no pseudocode). ----
    for mod, info in gh["modules"].items():
        if mod not in per_mod:
            continue
        for c in info["candidates"]:
            via = None
            if c.get("ghidra_existed_before") is False:
                if c.get("status") == "decompiled_new_function":
                    via = "decompiled_new_function"
                elif c.get("status") == "decompile_failed" and (c.get("ghidra_body_bytes", 0) or 0) > 0:
                    via = "function_created_decompile_failed"
            c["confirmed_missed"] = via is not None
            c["confirmed_missed_via"] = via
        counts = info.setdefault("counts", {})
        counts["confirmed_missed"] = sum(1 for c in info["candidates"] if c.get("confirmed_missed"))
        counts["confirmed_missed_decompile_ok"] = sum(
            1 for c in info["candidates"] if c.get("confirmed_missed_via") == "decompiled_new_function"
        )
        counts["confirmed_missed_decompile_failed"] = sum(
            1 for c in info["candidates"] if c.get("confirmed_missed_via") == "function_created_decompile_failed"
        )
        idx_rows = []
        for c in info["candidates"]:
            row = {
                k: c.get(k)
                for k in (
                    "module", "address", "candidate", "status", "confirmed_missed", "confirmed_missed_via",
                    "ghidra_existed_before", "ghidra_name", "ghidra_entry", "ghidra_body_ranges",
                    "ghidra_body_bytes", "decompile_completed", "decompile_error", "pseudocode_file",
                    "pseudocode_bytes", "pseudocode_chars", "disassembly_file", "disassembly_insn_count",
                )
            }
            idx_rows.append(row)
        (EXTRA / mod / "decompile-extra-index.json").write_text(json.dumps(idx_rows, indent=1) + "\n", encoding="utf-8")
    gh["run"]["finalized_utc"] = gh.get("run", {}).get("updated_utc")
    gh["run"]["finalized_by"] = "tools/audit_coverage.py finalize"
    gh["run"]["finalize_semantics"] = (
        "confirmed_missed = absent from fresh Ghidra default auto-analysis inventory AND "
        "the audit created a function at the address; status=decompiled_new_function has pseudocode, "
        "status=decompile_failed was confirmed by creation/disassembly only"
    )
    gh["run"]["confirmed_missed_total"] = len(confirmed)
    gh["run"]["confirmed_missed_decompile_failed_total"] = sum(
        1 for c in confirmed if c.get("status") == "decompile_failed"
    )
    ghidra_p.write_text(json.dumps(gh, indent=1) + "\n", encoding="utf-8")

    summary["ghidra_verification"] = {
        "run": gh.get("run"),
        "modules": {
            mod: {
                "candidates_attempted": len(info["candidates"]),
                "confirmed_missed": per_mod[mod]["confirmed_missed_functions"],
                "confirmed_missed_decompile_failed": sum(
                    1
                    for c in info["candidates"]
                    if c.get("ghidra_existed_before") is False and c.get("status") == "decompile_failed"
                ),
                "decompiled_new_function": sum(1 for c in info["candidates"] if c.get("status") == "decompiled_new_function"),
                "decompile_failed": sum(1 for c in info["candidates"] if c.get("status") == "decompile_failed"),
                "not_created": sum(1 for c in info["candidates"] if c.get("status") == "not_created"),
                "existing_functions_in_ghidra": sum(1 for c in info["candidates"] if c.get("ghidra_existed_before")),
                "inventory_compare": info.get("inventory_compare", {}),
            }
            for mod, info in gh["modules"].items()
            if mod in per_mod
        },
    }
    summary["confirmed_missed"] = confirmed
    tot_conf = sum(per_mod[m].get("confirmed_missed_functions", 0) for m in per_mod)
    tot_sum = sum(per_mod[m].get("confirmed_missed_body_bytes", 0) for m in per_mod)
    tot_union = sum(per_mod[m].get("confirmed_missed_body_union_bytes", 0) for m in per_mod)
    tot_new = sum(per_mod[m].get("confirmed_missed_new_body_bytes", 0) for m in per_mod)
    tot_overlap_canon = sum(per_mod[m].get("confirmed_missed_body_overlap_canonical_bytes", 0) for m in per_mod)
    summary["totals"]["confirmed_missed_functions"] = tot_conf
    summary["totals"]["confirmed_missed_body_bytes"] = tot_sum
    summary["totals"]["confirmed_missed_body_union_bytes"] = tot_union
    summary["totals"]["confirmed_missed_body_overlap_canonical_bytes"] = tot_overlap_canon
    summary["totals"]["confirmed_missed_new_body_bytes"] = tot_new
    summary["totals"]["confirmed_missed_pseudocode_bytes"] = sum(c["pseudocode_bytes"] for c in confirmed)
    summary["totals"]["confirmed_missed_decompile_failed_functions"] = sum(
        1 for c in confirmed if c.get("status") == "decompile_failed"
    )
    summary["totals"]["ghidra_extra_candidates_attempted"] = sum(
        len(info["candidates"]) for mod, info in gh["modules"].items() if mod in per_mod
    )
    summary["totals"]["exec_coverage_with_confirmed_missed_pct"] = round(
        100.0 * (summary["totals"]["covered_body_bytes"] + tot_new) / summary["totals"]["exec_virtual_bytes"], 3
    )
    summary_p.write_text(json.dumps(summary, indent=2) + "\n", encoding="utf-8")
    _write_jsonl(OUT / "confirmed_missed.jsonl", confirmed)
    # rebuild modules.csv with final columns
    cols = [
        "module", "exec_bytes_vs", "exec_bytes_raw", "body_bytes", "uncovered_bytes", "gaps",
        "gap_reachable_code", "gap_weak_code", "gap_orphan_code", "gap_int3", "gap_pointer_tables", "gap_zero",
        "gap_other_residual", "pointer_candidates", "candidate_strong", "candidate_likely", "candidate_weak",
        "candidate_interior_shared", "candidate_eh_funclet", "candidate_local_dispatch", "candidate_data_table",
        "orphan_candidates", "direct_calls", "direct_call_unresolved", "ghidra_extra_candidates_attempted",
        "confirmed_missed_functions", "confirmed_missed_body_bytes", "confirmed_missed_body_union_bytes",
        "confirmed_missed_new_body_bytes", "confirmed_missed_pseudocode_bytes",
        "exec_coverage_with_confirmed_missed_pct",
    ]
    rows = []
    for mod, st in per_mod.items():
        rows.append(
            {
                "module": mod,
                "exec_bytes_vs": st["exec_virtual_bytes"],
                "exec_bytes_raw": st["exec_raw_bytes"],
                "body_bytes": st["covered_body_bytes"],
                "uncovered_bytes": st["uncovered_exec_bytes"],
                "gaps": st["gap_count"],
                "gap_reachable_code": st["gap_reachable_code_bytes"],
                "gap_weak_code": st["gap_weak_candidate_code_bytes"],
                "gap_orphan_code": st["gap_orphan_code_bytes"],
                "gap_int3": st["gap_int3_padding_bytes"],
                "gap_pointer_tables": st["gap_pointer_table_bytes"],
                "gap_zero": st["gap_zero_bytes"],
                "gap_other_residual": st["gap_other_residual_bytes"],
                "pointer_candidates": st["pointer_targets_gap"],
                "candidate_strong": st["candidate_strong"],
                "candidate_likely": st["candidate_likely"],
                "candidate_weak": st["candidate_weak"],
                "candidate_interior_shared": st["candidate_interior_or_shared"],
                "candidate_eh_funclet": st["candidate_eh_funclet_or_local"],
                "candidate_local_dispatch": st["candidate_local_dispatch_target"],
                "candidate_data_table": st["candidate_data_pointer_table"],
                "orphan_candidates": st["orphan_candidates"],
                "direct_calls": st["direct_call_insns"],
                "direct_call_unresolved": st["direct_call_targets_gap"] + st["direct_call_targets_outside_exec"],
                "ghidra_extra_candidates_attempted": st.get("ghidra_extra_candidates_attempted", 0),
                "confirmed_missed_functions": st.get("confirmed_missed_functions", 0),
                "confirmed_missed_body_bytes": st.get("confirmed_missed_body_bytes", 0),
                "confirmed_missed_body_union_bytes": st.get("confirmed_missed_body_union_bytes", 0),
                "confirmed_missed_new_body_bytes": st.get("confirmed_missed_new_body_bytes", 0),
                "confirmed_missed_pseudocode_bytes": st.get("confirmed_missed_pseudocode_bytes", 0),
                "exec_coverage_with_confirmed_missed_pct": st.get("exec_coverage_with_confirmed_missed_pct", st["body_coverage_pct"]),
            }
        )
    _write_csv(OUT / "modules.csv", cols, rows)
    print(f"[finalize] confirmed missed functions: {tot_conf}; body bytes sum={tot_sum} union={tot_union} net_new={tot_new}")
    for mod in per_mod:
        st = per_mod[mod]
        print(
            f"  {mod}: attempted={st.get('ghidra_extra_candidates_attempted', 0)} "
            f"confirmed={st.get('confirmed_missed_functions', 0)} body_bytes={st.get('confirmed_missed_body_bytes', 0)} "
            f"cov={st['body_coverage_pct']}% -> {st.get('exec_coverage_with_confirmed_missed_pct', st['body_coverage_pct'])}%"
        )
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", nargs="?", default="analyze", choices=["analyze", "finalize"])
    args = ap.parse_args()
    if args.command == "analyze":
        run_analysis()
    else:
        sys.exit(run_finalize())


if __name__ == "__main__":
    main()
