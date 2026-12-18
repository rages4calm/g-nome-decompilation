#!/usr/bin/env python3
"""RPN expression bytecode used inside G-NOME VM instructions.

Expression bytecode is embedded at a fixed offset in several top-level opcodes
(0xaf/+6, 0xa1/+6, 0x5b/+10, 0xdb/+16, 0xe3/+10) and evaluated by FUN_10003330.
It is a stack language using two tables in the engine state:
  DAT_10053eb0  value stack (uint32)
  DAT_10053eac  the same span viewed one slot lower (address stack); every eac[k]
                is eb0[k-1].  The decompiled code uses eac for "address of LHS/top".
Expression bytes are terminated by 0x00 and padded with one extra zero to an even
length when the unpadded length is odd (verified for all 27,457 embedded expressions).
"""
from __future__ import annotations

import struct
from dataclasses import dataclass, field
from typing import Any

# Exact semantics of the expression evaluator switch in FUN_10003330.
# `size` is opcode + operand bytes; `effect` describes stack [left, right] -> result.
EXPR_OPS: dict[int, dict[str, Any]] = {
    0x01: {"mnemonic": "PUSH_IMM", "size": 5, "effect": "push imm32", "operand": "u32 immediate"},
    0x02: {"mnemonic": "PUSH_VAR", "size": 5, "effect": "push value of variable", "operand": "u32 variable index"},
    0x03: {"mnemonic": "LOAD_INDEXED", "size": 1, "effect": "[base, index] -> *(u32*)(base + index*4)"},
    0x04: {"mnemonic": "PUSH_VAR_ADDR", "size": 5, "effect": "push address of variable", "operand": "u32 variable index"},
    0x05: {"mnemonic": "DEREF", "size": 1, "effect": "[ptr] -> *(u32*)ptr"},
    0x06: {"mnemonic": "ADD_INDEX", "size": 1, "effect": "[base, index] -> base + index*4"},
    0x08: {"mnemonic": "STORE", "size": 1, "effect": "[addr, value] -> *addr = value; leaves value"},
    0x0D: {"mnemonic": "CALL", "size": 9,
           "effect": "call function on stack; pops argc arguments and function index, pushes return value",
           "operand": "u32 reserved/ignored, u32 argc"},
    0x0E: {"mnemonic": "CALL_SCRIPT", "size": 9,
           "effect": "call script resource on stack; pops argc arguments and script id, pushes script return value",
           "operand": "u32 extra_locals, u32 argc"},
    0x0F: {"mnemonic": "NEG", "size": 1, "effect": "[x] -> -x"},
    0x10: {"mnemonic": "LNOT", "size": 1, "effect": "[x] -> (x == 0)"},
    0x11: {"mnemonic": "BNOT", "size": 1, "effect": "[x] -> ~x"},
    0x12: {"mnemonic": "ADD", "size": 1, "effect": "[a, b] -> a + b"},
    0x13: {"mnemonic": "SUB", "size": 1, "effect": "[a, b] -> a - b"},
    0x14: {"mnemonic": "MUL", "size": 1, "effect": "[a, b] -> a * b"},
    0x15: {"mnemonic": "DIV", "size": 1, "effect": "[a, b] -> a / b (signed; div-by-zero calls error 0x6f)"},
    0x16: {"mnemonic": "MOD", "size": 1, "effect": "[a, b] -> a % b (signed; zero divisor error 0x6f)"},
    0x17: {"mnemonic": "EQ", "size": 1, "effect": "[a, b] -> a == b"},
    0x18: {"mnemonic": "LE", "size": 1, "effect": "[a, b] -> a <= b (signed)"},
    0x19: {"mnemonic": "LT", "size": 1, "effect": "[a, b] -> a < b (signed)"},
    0x1A: {"mnemonic": "GE", "size": 1, "effect": "[a, b] -> a >= b (signed)"},
    0x1B: {"mnemonic": "GT", "size": 1, "effect": "[a, b] -> a > b (signed)"},
    0x1C: {"mnemonic": "NE", "size": 1, "effect": "[a, b] -> a != b"},
    0x1D: {"mnemonic": "LAND", "size": 1, "effect": "[a, b] -> (a != 0 && b != 0)"},
    0x1E: {"mnemonic": "LOR", "size": 1, "effect": "[a, b] -> (a != 0 || b != 0)"},
    0x1F: {"mnemonic": "BAND", "size": 1, "effect": "[a, b] -> a & b"},
    0x20: {"mnemonic": "BOR", "size": 1, "effect": "[a, b] -> a | b"},
    0x21: {"mnemonic": "BXOR", "size": 1, "effect": "[a, b] -> a ^ b"},
    0x22: {"mnemonic": "PREINC_DEREF", "size": 1, "effect": "[ptr] -> *(++ptr)"},
    0x23: {"mnemonic": "POSTINC_DEREF", "size": 1, "effect": "[ptr] -> (*ptr)++ (returns old value)"},
    0x24: {"mnemonic": "PREDEC_DEREF", "size": 1, "effect": "[ptr] -> *(--ptr)"},
    0x25: {"mnemonic": "POSTDEC_DEREF", "size": 1, "effect": "[ptr] -> (*ptr)-- (returns old value)"},
    0x26: {"mnemonic": "SC_JUMP_IF_ZERO", "size": 5,
           "effect": "short-circuit jump: if top==0 skip next dword bytes; else push 1 and continue",
           "operand": "u32 relative offset from byte after opcode"},
    0x27: {"mnemonic": "SC_JUMP_IF_NONZERO", "size": 5,
           "effect": "short-circuit jump: if top!=0 skip next dword bytes; else push 0 and continue",
           "operand": "u32 relative offset from byte after opcode"},
    0x28: {"mnemonic": "DUP", "size": 1, "effect": "[x] -> [x, x]"},
    0x29: {"mnemonic": "SHL", "size": 1, "effect": "[a, b] -> a << (b & 31)"},
    0x2A: {"mnemonic": "SAR", "size": 1, "effect": "[a, b] -> a >> (b & 31) (signed)"},
}
EXPR_OPCODE_NAMES = {k: v["mnemonic"] for k, v in EXPR_OPS.items()}
# Opcodes that are accepted by the evaluator switch but missing from the Ghidra
# switch (they fall through the switch without touching the stack and advance 1 byte):
#   0x07, 0x09..0x0c, 0x2b..  observed nowhere in the 2342-script corpus.
EXPR_NOOP_UNDEFINED = {0x07, 0x09, 0x0A, 0x0B, 0x0C} | set(range(0x2B, 0x100))

# maximum expression byte-length accepted while looking for a terminator
MAX_EXPR_BYTES = 1 << 20

_GLOBAL_LIMIT = 0x13FE


# ---------------------------------------------------------------------------
# Variable naming / literal formatting
# ---------------------------------------------------------------------------
def var_name(index: int) -> str:
    """Canonical name for a resolved variable index (FUN_10014e00)."""
    if index < _GLOBAL_LIMIT:
        return f"g[{index}]"
    return f"l[{index - _GLOBAL_LIMIT}]"


def var_space(index: int) -> str:
    return "global" if index < _GLOBAL_LIMIT else "local"


def fmt_int(value: int) -> str:
    """Readable literal: small signed values decimal; others hex."""
    if 0 <= value <= 0xFFFF:
        return str(value)
    return f"0x{value & 0xFFFFFFFF:08x}"


def fmt_int_signed(value: int) -> str:
    s = value - 0x100000000 if value & 0x80000000 else value
    if -0x8000 <= s <= 0xFFFF:
        return str(s)
    return f"0x{value & 0xFFFFFFFF:08x}"


def operand_text(value: int, flag: int) -> str:
    """Top-level operand: flag==0 -> literal, flag!=0 -> resolved variable."""
    if flag:
        return var_name(value & 0xFFFFFFFF)
    return fmt_int(value & 0xFFFFFFFF)


# ---------------------------------------------------------------------------
# Expression extent
# ---------------------------------------------------------------------------
@dataclass
class ExprExtent:
    start: int
    raw_length: int          # through terminator inclusive
    padded_length: int       # +1 if raw_length odd
    terminators: list[int]   # relative offsets of 0x00 terminators
    branches: list[tuple[int, int, int]] = field(default_factory=list)
    opcodes: list[tuple[int, int]] = field(default_factory=list)

    @property
    def end(self) -> int:
        return self.start + self.padded_length


def expr_extent(data: bytes, start: int, limit: int | None = None) -> ExprExtent:
    """Compute the padded byte length of an embedded expression.

    Supports both linear and short-circuit (0x26/0x27) control flow.  The raw
    extent ends at the furthest terminator; a zero pad byte is then included when
    the raw length is odd.  Raises ValueError on malformed expressions.
    """
    if limit is None:
        limit = len(data)
    if start >= limit:
        raise ValueError(f"expression starts past limit at {start:#x}")
    work = [start]
    seen: set[int] = set()
    ends: list[int] = []
    branches: list[tuple[int, int, int]] = []
    ops: list[tuple[int, int]] = []
    while work:
        p = work.pop()
        if p in seen:
            continue
        if p < start or p >= limit:
            raise ValueError(f"expression operand out of range at {p:#x} (limit {limit:#x})")
        seen.add(p)
        op = data[p]
        ops.append((p - start, op))
        if op == 0x00:
            ends.append(p)
            continue
        if op in (0x26, 0x27):
            if p + 5 > limit:
                raise ValueError("truncated short-circuit expression operand")
            off = struct.unpack_from("<I", data, p + 1)[0]
            branches.append((p - start, op, off))
            work.append(p + 5)
            work.append(p + 1 + off)
            continue
        sz = EXPR_OPS.get(op, {}).get("size", 1)
        work.append(p + sz)
    if not ends:
        raise ValueError("expression has no 0x00 terminator")
    last_term = max(ends)
    raw = last_term + 1 - start
    padded = raw + (raw & 1)
    if start + padded > limit:
        raise ValueError("padded expression extends past limit")
    return ExprExtent(start, raw, padded, sorted(e - start for e in ends), branches, ops)


# ---------------------------------------------------------------------------
# Pretty printer for linear expressions
# ---------------------------------------------------------------------------
class ExprUnsupported(Exception):
    pass


@dataclass
class Value:
    text: str
    prec: int = 12           # precedence, 12=atom
    kind: str = "atom"       # atom|imm|var|addr|bin|un|call|deref|ptr|assign|postinc|...
    int_value: int | None = None
    meta: dict[str, Any] = field(default_factory=dict)


PREC_OR = 1
PREC_AND = 2
PREC_BOR = 3
PREC_BXOR = 4
PREC_BAND = 5
PREC_EQ = 6
PREC_CMP = 7
PREC_SHIFT = 8
PREC_ADD = 9
PREC_MUL = 10
PREC_UNARY = 11
PREC_ATOM = 12

_BINOPS = {
    0x12: ("+", PREC_ADD), 0x13: ("-", PREC_ADD), 0x14: ("*", PREC_MUL),
    0x15: ("/", PREC_MUL), 0x16: ("%", PREC_MUL),
    0x17: ("==", PREC_EQ), 0x18: ("<=", PREC_CMP), 0x19: ("<", PREC_CMP),
    0x1A: (">=", PREC_CMP), 0x1B: (">", PREC_CMP), 0x1C: ("!=", PREC_EQ),
    0x1D: ("&&", PREC_AND), 0x1E: ("||", PREC_OR),
    0x1F: ("&", PREC_BAND), 0x20: ("|", PREC_BOR), 0x21: ("^", PREC_BXOR),
    0x29: ("<<", PREC_SHIFT), 0x2A: (">>", PREC_SHIFT),
}


def _wrap(v: Value, min_prec: int) -> str:
    return f"({v.text})" if v.prec < min_prec else v.text


def _is_lvalue_addr(v: Value) -> bool:
    """Return True if v is the address of a simple variable (from PUSH_VAR_ADDR)."""
    return v.kind == "addr" and v.meta.get("simple_var") is True


class ExprContext:
    """Resolution context for pretty-printing expressions."""
    def __init__(self, externs: list[str] | None = None, strings: Any = None,
                 script_ids: set[int] | None = None,
                 builtins: dict[int, str] | None = None,
                 builtin_meta: dict[int, dict] | None = None):
        self.externs = externs or []
        self.strings = strings
        self.script_ids = script_ids or set()
        self.builtins = builtins or {}
        self.builtin_meta = builtin_meta or {}
        self.extern_calls: list[dict[str, Any]] = []
        self.script_calls: list[dict[str, Any]] = []
        self.words: list[str] = []

    def string_text(self, sid: int) -> str | None:
        if self.strings is None:
            return None
        return self.strings.resolve(sid)


def pretty_expr(data: bytes, start: int, extent: ExprExtent, ctx: ExprContext) -> tuple[str, Value, list[str]]:
    """Interpret an expression (including short-circuit 0x26/0x27) and return (value_text, root, warnings)."""
    warnings: list[str] = []
    end = start + extent.raw_length

    def eval_range(p: int, limit: int, stack: list[Value]) -> int:
        while p < limit:
            op = data[p]
            if op == 0x00:
                return p
            if op == 0x01:
                v = struct.unpack_from("<I", data, p + 1)[0]
                sv = v - 0x100000000 if v & 0x80000000 else v
                stack.append(Value(fmt_int_signed(v), PREC_ATOM, "imm", v))
                p += 5
            elif op == 0x02:
                idx = struct.unpack_from("<I", data, p + 1)[0]
                stack.append(Value(var_name(idx), PREC_ATOM, "var", idx, {"var_index": idx, "space": var_space(idx)}))
                p += 5
            elif op == 0x04:
                idx = struct.unpack_from("<I", data, p + 1)[0]
                stack.append(Value(f"&{var_name(idx)}", PREC_UNARY, "addr", idx,
                                   {"var_index": idx, "space": var_space(idx), "simple_var": True}))
                p += 5
            elif op == 0x05:
                if not stack:
                    raise ExprUnsupported("stack underflow at DEREF")
                a = stack.pop()
                if a.kind == "ptr":
                    text = f"*(uint32_t*)({a.meta['base_text']} + {a.meta['index_text']}*4)"
                elif a.kind == "addr" and _is_lvalue_addr(a):
                    text = a.text[1:]
                else:
                    text = f"*(uint32_t*)({a.text})"
                stack.append(Value(text, PREC_UNARY, "deref", None, {"addr_value": a}))
                p += 1
            elif op == 0x06:
                if len(stack) < 2:
                    raise ExprUnsupported("stack underflow at ADD_INDEX")
                idx = stack.pop()
                base = stack.pop()
                base_text = _wrap(base, PREC_ADD)
                idx_text = _wrap(idx, PREC_MUL)
                stack.append(Value(f"((uint8_t*){base_text} + {idx_text}*4)", PREC_ADD, "ptr", None,
                                   {"base_text": base_text, "index_text": idx_text}))
                p += 1
            elif op == 0x03:
                if len(stack) < 2:
                    raise ExprUnsupported("stack underflow at LOAD_INDEXED")
                idx = stack.pop()
                base = stack.pop()
                stack.append(Value(
                    f"*(uint32_t*)({_wrap(base, PREC_ADD)} + ({_wrap(idx, PREC_MUL)})*4)",
                    PREC_UNARY, "deref", None, {"base_value": base, "index_value": idx}))
                p += 1
            elif op == 0x08:
                if len(stack) < 2:
                    raise ExprUnsupported("stack underflow at STORE")
                val = stack.pop()
                addr = stack.pop()
                if addr.kind == "addr" and _is_lvalue_addr(addr):
                    lhs = addr.text[1:]
                elif addr.kind == "ptr":
                    lhs = f"*(uint32_t*)({addr.meta['base_text']} + {addr.meta['index_text']}*4)"
                elif addr.kind == "deref":
                    lhs = addr.text
                else:
                    lhs = f"*(uint32_t*)({addr.text})"
                text = f"{lhs} = {val.text}"
                stack.append(Value(text, PREC_OR, "assign", None,
                                   {"lhs": lhs, "rhs": val, "store_addr": addr}))
                p += 1
            elif op in (0x0D, 0x0E):
                if p + 9 > limit:
                    raise ExprUnsupported("truncated call expression")
                a, argc = struct.unpack_from("<II", data, p + 1)
                if argc > len(stack) - 1:
                    raise ExprUnsupported("call argc exceeds expression stack")
                args = stack[len(stack) - argc:] if argc else []
                fn = stack[len(stack) - argc - 1]
                del stack[len(stack) - argc - 1:]
                if op == 0x0D:
                    if fn.kind == "imm" and fn.int_value is not None:
                        fi = fn.int_value & 0xFFFFFFFF
                        if fi >= 250:
                            ei = fi - 250
                            if ei < len(ctx.externs):
                                name = ctx.externs[ei]
                                text = f"{name}({', '.join(x.text for x in args)})"
                                ctx.extern_calls.append({"function_index": fi, "extern_index": ei,
                                                         "name": name, "argc": argc,
                                                         "args_text": [x.text for x in args]})
                                stack.append(Value(text, PREC_ATOM, "call", None,
                                                   {"extern_index": ei, "name": name, "function_index": fi}))
                            else:
                                text = f"extern_unknown_0x{fi:x}({', '.join(x.text for x in args)})"
                                warnings.append(f"extern function index {fi} out of range")
                                stack.append(Value(text, PREC_ATOM, "call"))
                        else:
                            bname = ctx.builtins.get(fi)
                            args_text = [x.text for x in args]
                            if bname:
                                text = f"{bname}({', '.join(args_text)})"
                                entry = {"function_index": fi, "builtin_index": fi,
                                         "extern_index": None, "name": bname,
                                         "mnemonic": bname, "builtin": True,
                                         "argc": argc, "args_text": args_text}
                                bm = ctx.builtin_meta.get(fi)
                                if bm and bm.get("confidence"):
                                    entry["confidence"] = bm["confidence"]
                                ctx.extern_calls.append(entry)
                                stack.append(Value(text, PREC_ATOM, "call", None,
                                                   {"builtin": fi, "name": bname}))
                            else:
                                text = f"builtin_{fi}({', '.join(args_text)})"
                                ctx.extern_calls.append({"function_index": fi, "builtin_index": fi,
                                                         "extern_index": None, "name": None,
                                                         "builtin": True, "argc": argc,
                                                         "args_text": args_text})
                                stack.append(Value(text, PREC_ATOM, "call", None, {"builtin": fi}))
                    else:
                        args_s = ", ".join(x.text for x in args)
                        text = f"CALL_INDIRECT({fn.text}{', ' if args_s else ''}{args_s})"
                        stack.append(Value(text, PREC_ATOM, "call"))
                else:
                    args_s = ", ".join(x.text for x in args)
                    if fn.kind == "imm" and fn.int_value is not None:
                        srid = fn.int_value & 0xFFFFFFFF
                        ctx.script_calls.append({"target": srid, "argc": argc, "extra_locals": a,
                                                 "args_text": [x.text for x in args]})
                        text = f"script_{srid}({args_s})"
                    else:
                        text = f"CALL_SCRIPT_INDIRECT({fn.text}{', ' if args_s else ''}{args_s})"
                    stack.append(Value(text, PREC_ATOM, "call", None, {"script_call": True}))
                p += 9
            elif op == 0x0F:
                if not stack:
                    raise ExprUnsupported("stack underflow at NEG")
                x = stack.pop()
                if x.kind == "imm" and x.int_value is not None:
                    v = (-x.int_value) & 0xFFFFFFFF
                    stack.append(Value(fmt_int_signed(v), PREC_ATOM, "imm", v))
                else:
                    stack.append(Value(f"-({x.text})", PREC_UNARY, "un"))
                p += 1
            elif op == 0x10:
                if not stack:
                    raise ExprUnsupported("stack underflow at LNOT")
                x = stack.pop()
                stack.append(Value(f"!({x.text})", PREC_UNARY, "un"))
                p += 1
            elif op == 0x11:
                if not stack:
                    raise ExprUnsupported("stack underflow at BNOT")
                x = stack.pop()
                stack.append(Value(f"~({x.text})", PREC_UNARY, "un"))
                p += 1
            elif op in _BINOPS:
                if len(stack) < 2:
                    raise ExprUnsupported("stack underflow at binary op")
                bb = stack.pop()
                aa = stack.pop()
                sym, prec = _BINOPS[op]
                text = f"{_wrap(aa, prec)} {sym} {_wrap(bb, prec + 1)}"
                stack.append(Value(text, prec, "bin", None, {"op": sym}))
                p += 1
            elif op == 0x28:
                if not stack:
                    raise ExprUnsupported("stack underflow at DUP")
                stack.append(stack[-1])
                p += 1
            elif op in (0x26, 0x27):
                if p + 5 > limit:
                    raise ExprUnsupported("truncated short-circuit operand")
                off = struct.unpack_from("<I", data, p + 1)[0]
                target = p + 1 + off
                if target <= p + 5 or target >= end:
                    raise ExprUnsupported(f"unsupported short-circuit target +{target - start:#x}")
                if not stack:
                    raise ExprUnsupported("stack underflow at short-circuit guard")
                left = stack.pop()
                join_op = 0x1D if op == 0x27 else 0x1E
                if data[target] != join_op:
                    raise ExprUnsupported(
                        f"short-circuit op 0x{op:02x} joins at opcode 0x{data[target]:02x}, expected 0x{join_op:02x}")
                rhs_stack: list[Value] = []
                eval_range(p + 5, target, rhs_stack)
                if len(rhs_stack) != 1:
                    raise ExprUnsupported("short-circuit RHS stack imbalance")
                rhs = rhs_stack[0]
                sym = "&&" if op == 0x27 else "||"
                prec = PREC_AND if op == 0x27 else PREC_OR
                stack.append(Value(f"{_wrap(left, prec)} {sym} {_wrap(rhs, prec + 1)}", prec, "bin", None, {"op": sym}))
                p = target + 1
            elif op == 0x22:
                if not stack:
                    raise ExprUnsupported("stack underflow at PREINC")
                a = stack.pop()
                stack.append(Value(f"(*++(uint32_t*)({a.text}))", PREC_UNARY, "deref"))
                p += 1
            elif op == 0x23:
                if not stack:
                    raise ExprUnsupported("stack underflow at POSTINC")
                a = stack.pop()
                stack.append(Value(f"(*(uint32_t*)({a.text}))++", PREC_ATOM, "postinc"))
                p += 1
            elif op == 0x24:
                if not stack:
                    raise ExprUnsupported("stack underflow at PREDEC")
                a = stack.pop()
                stack.append(Value(f"(*--(uint32_t*)({a.text}))", PREC_UNARY, "deref"))
                p += 1
            elif op == 0x25:
                if not stack:
                    raise ExprUnsupported("stack underflow at POSTDEC")
                a = stack.pop()
                stack.append(Value(f"(*(uint32_t*)({a.text}))--", PREC_ATOM, "postdec"))
                p += 1
            elif op in EXPR_OPS and EXPR_OPS[op]["size"] == 1:
                warnings.append(f"undefined expression opcode 0x{op:02x} at +{p - start:#x} treated as no-op")
                p += 1
            else:
                raise ExprUnsupported(f"unknown expression opcode 0x{op:02x}")
        return p

    stack: list[Value] = []
    eval_range(start, end, stack)
    if len(stack) != 1:
        warnings.append(f"expression left {len(stack)} values on stack")
    root = stack[-1] if stack else Value("/* empty */", PREC_ATOM, "empty")
    return root.text, root, warnings


def condition_text(cond_flags: int, left: str, right: str) -> str:
    """Human text for FUN_10017f36(cond_flags, left, right)."""
    base = (cond_flags & 0x7F)
    negate = bool(cond_flags & 0x80)
    if base & 1:
        expr = f"{left} == {right}"
    elif base & 2:
        expr = f"{left} > {right}"     # param_3 < param_2
    elif base & 4:
        expr = f"{left} < {right}"
    elif base & 8:
        expr = f"({left} | {right})"
    elif base & 0x10:
        expr = f"({left} & {right})"
    elif base & 0x20:
        expr = f"({left} % {right})"
    else:
        expr = f"({left} != 0)"
    if base == 0 and not negate:
        return f"({left} != 0)"
    if negate:
        return f"!({expr})"
    return expr


def decode_cond_byte(cond_flags: int) -> dict:
    base = cond_flags & 0x7F
    names = {1: "EQ", 2: "GT", 4: "LT", 8: "OR", 0x10: "AND", 0x20: "MOD", 0: "TRUTHY"}
    return {"raw": cond_flags, "op": names.get(base, f"UNKNOWN_{base:#x}"),
            "negate": bool(cond_flags & 0x80)}
