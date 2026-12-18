#!/usr/bin/env python3
"""Plugin and extern-function tables from G-NOME.BIN key resources 10/11/12.

Evidence (RTLIB32.DLL):
  * FUN_100104aa (called from FUN_100101c6) loads key resource 12 into a table of
    u32 plugin indexes, and key resource 11 (NUL-separated names) into an array of
    8-byte records {u32 is_real_symbol, FARPROC address}; each name is resolved with
    GetProcAddress in the module selected by key resource 12.  FUN_100101c6 loads
    module names from key resource 10 and tries "<name>.r32".
  * FUN_10009b6c / ExternalCall: expression bytecode 0x0d with function index
    >= 0xFA calls externs[function_index - 0xFA] through that pointer table.
    Indices < 0xFA are internal VM builtins (FUN_10003fad switch).

Therefore the 306 names are indexed 0..305, and expression call function index F
maps to extern F-250 (0xfa).
"""
from __future__ import annotations

import json
import struct
from dataclasses import dataclass, asdict
from pathlib import Path

from .gnome_bin import GNomeBin, KEY_PLUGIN_NAMES, KEY_EXTERN_NAMES, KEY_EXTERN_PLUGIN_IDS

EXTERN_BASE_INDEX = 0xFA  # 250 internal builtins precede the extern table


@dataclass(frozen=True)
class ExternEntry:
    index: int
    function_index: int       # index used in VM expression call opcode 0x0d
    name: str
    plugin_id: int
    plugin_name: str

    def to_dict(self) -> dict:
        return asdict(self)


def parse_externs(bin_: GNomeBin) -> tuple[list[str], list[int], list[ExternEntry]]:
    plugin_blob = bin_.key_bytes(KEY_PLUGIN_NAMES)
    names_blob = bin_.key_bytes(KEY_EXTERN_NAMES)
    ids_blob = bin_.key_bytes(KEY_EXTERN_PLUGIN_IDS)

    plugins = [p.decode("latin-1") for p in plugin_blob.split(b"\0") if p]
    names = [n.decode("latin-1") for n in names_blob.split(b"\0") if n]
    ids = list(struct.unpack(f"<{len(ids_blob) // 4}I", ids_blob))
    if len(plugins) != 3:
        raise ValueError(f"expected 3 plugin names, got {plugins!r}")
    if len(ids) != 306:
        raise ValueError(f"expected 306 plugin ids, got {len(ids)}")
    if len(names) != 306:
        raise ValueError(f"expected 306 extern names, got {len(names)}")
    entries = []
    for i, (name, pid) in enumerate(zip(names, ids)):
        if pid >= len(plugins):
            raise ValueError(f"plugin id {pid} out of range at extern {i}")
        entries.append(ExternEntry(i, EXTERN_BASE_INDEX + i, name, pid, plugins[pid]))
    return plugins, ids, entries


def build_extern_json(bin_: GNomeBin) -> dict:
    plugins, ids, entries = parse_externs(bin_)
    return {
        "source": {
            "plugin_names": {"file_offset": bin_.key(KEY_PLUGIN_NAMES).offset,
                             "size": bin_.key(KEY_PLUGIN_NAMES).size,
                             "format": "NUL-separated ASCII"},
            "extern_names": {"file_offset": bin_.key(KEY_EXTERN_NAMES).offset,
                             "size": bin_.key(KEY_EXTERN_NAMES).size,
                             "format": "NUL-separated ASCII"},
            "plugin_ids": {"file_offset": bin_.key(KEY_EXTERN_PLUGIN_IDS).offset,
                           "size": bin_.key(KEY_EXTERN_PLUGIN_IDS).size,
                           "format": "306 little-endian u32, index into plugin_names"},
        },
        "evidence": [
            "FUN_100104aa loads key resource 12 (plugin ids) and key resource 11 (extern names) and GetProcAddress's each name in the selected module.",
            "FUN_100101c6 loads key resource 10 (plugin names), appends .r32, LoadLibraryA's each module.",
            "FUN_10009b6c (ExternalCall wrapper) maps expression-call function index param_1 to extern table index param_1-0xFA.",
            "FUN_10003f4b routes expression opcode 0x0d with resolved function index < 0xFA to the builtin switch FUN_10003fad, else to FUN_10009b6c.",
        ],
        "plugins": plugins,
        "plugin_id_counts": {p: ids.count(i) for i, p in enumerate(plugins)},
        "extern_base_index": EXTERN_BASE_INDEX,
        "count": len(entries),
        "externs": [e.to_dict() for e in entries],
    }
