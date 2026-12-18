#!/usr/bin/env python3
"""String ID resolution from G-NOME.BIN key resources.

FUN_100227ee (RTLIB32) implements:
    if id == 0: NULL
    if (id & 0x8000) == 0:
        id is a 1-based index into the currently selected runtime string table:
        base = state->319b[state->3cc3] + 0x18, entry size 0x100.  Static resolution
        requires the current resource-set/type context, so these are labelled
        `dynstr(id)` by the lifter.
    else:
        ResGetConstStr(engine, id & 0x7fff) -> constant string pool base + offset.
        The engine's constant pool is key resource 4 (file offset 0x17518, size
        0x219d); `offset` is a BYTE offset into that blob.  Verified with e.g.
        0x81e3 -> "Keyboard", 0x81ec -> "G-Nome".

Extern names use a different namespace: they are NUL-terminated entries of key
resource 11 and are resolved by FUN_100104aa/GetProcAddress.
"""
from __future__ import annotations

from dataclasses import dataclass
from typing import Any

from .gnome_bin import GNomeBin, KEY_CONST_STRINGS

CONST_STRING_FLAG = 0x8000


@dataclass
class ConstantString:
    offset: int
    text: str

    @property
    def string_id(self) -> int:
        return self.offset | CONST_STRING_FLAG


class ConstantStrings:
    """Constant string pool (key resource 4) and its 0x8000|offset IDs."""

    def __init__(self, bin_: GNomeBin):
        self.bin = bin_
        self.key = bin_.key(KEY_CONST_STRINGS)
        self.blob = bin_.key_bytes(KEY_CONST_STRINGS)
        self.by_offset: dict[int, str] = {}
        self._scan()

    def _scan(self) -> None:
        data = self.blob
        i = 0
        while i < len(data):
            if data[i] == 0:
                i += 1
                continue
            j = data.find(b"\0", i)
            if j < 0:
                j = len(data)
            raw = data[i:j]
            # keep printable/latin-1 strings; skip pure binary garbage
            if len(raw) >= 1:
                self.by_offset[i] = raw.decode("latin-1")
            i = j + 1

    def resolve(self, string_id: int) -> str | None:
        if string_id == 0:
            return None
        if string_id & CONST_STRING_FLAG:
            off = string_id & 0x7FFF
            return self.by_offset.get(off)
        return None

    def resolve_or_label(self, string_id: int) -> str:
        if string_id == 0:
            return "NULL"
        if string_id & CONST_STRING_FLAG:
            s = self.resolve(string_id)
            if s is None:
                return f"conststr(0x{string_id & 0x7FFF:x} @+0x{string_id & 0x7FFF:x}, unresolved)"
            return f'"{escape_c_string(s)}" /* STR 0x{string_id:04x} = key4+0x{string_id & 0x7FFF:x} */'
        return f"dynstr({string_id})"

    def to_json(self) -> dict[str, Any]:
        return {
            "key_resource": KEY_CONST_STRINGS,
            "file_offset": self.key.offset,
            "size": self.key.size,
            "string_id_encoding": "0x8000 | byte_offset_in_key4; 0 => NULL; ids without 0x8000 are runtime-table indexes (unresolved statically)",
            "resolved_constant_string_count": len(self.by_offset),
            "strings": [{"string_id": f"0x{s.string_id:04x}", "offset": s.offset, "text": s.text}
                        for s in sorted((ConstantString(o, t) for o, t in self.by_offset.items()), key=lambda x: x.offset)],
        }


def escape_c_string(s: str) -> str:
    out = []
    for ch in s:
        o = ord(ch)
        if ch == "\\":
            out.append("\\\\")
        elif ch == '"':
            out.append('\\"')
        elif ch == "\n":
            out.append("\\n")
        elif ch == "\r":
            out.append("\\r")
        elif ch == "\t":
            out.append("\\t")
        elif 32 <= o < 127:
            out.append(ch)
        else:
            out.append(f"\\x{o:02x}")
    return "".join(out)
