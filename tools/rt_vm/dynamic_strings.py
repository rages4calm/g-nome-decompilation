#!/usr/bin/env python3
"""Static-resolution investigation of non-0x8000 (dynamic) script string ids.

Result: dynamic string ids CANNOT be resolved from G-NOME.BIN alone.  They index a
per-scene runtime table whose size and contents are populated by exported RTLIB32
API functions (ResSetStringCount / RtSetString) for which no caller exists in any
decompiled game module, and whose selected entry depends on the scene filename
loaded at runtime via FUN_1001da09.  See the emitted analysis/script-vm/
dynamic_strings.json for all evidence and observed usage.
"""
from __future__ import annotations

from typing import Any

FUNCTIONS = [
    {
        "address": "0x100227ee", "name": "FUN_100227ee",
        "role": "script string-id resolver",
        "detail": "id==0 -> NULL; id&0x8000 -> ResGetConstStr(engine, id&0x7fff) = key4 blob + byte offset; otherwise base = state->[0x319b] + 0x18 + state->[0x3cc3]*0x1c + (id-1)*0x100, guarded by count at entry+0x14.",
    },
    {
        "address": "0x100228a2", "name": "FUN_100228a2",
        "role": "alternate string-id resolver (used by RtGetVariableString and some builtins)",
        "detail": "same non-0x8000 slot computation as FUN_100227ee; returns 0 for id==0, ids with 0x8000 set, or id-1 >= entry.count.",
    },
    {
        "address": "0x1001da09", "name": "FUN_1001da09",
        "role": "loads/selects per-scene string+variable table entry",
        "detail": "called from scene loader FUN_1001d0d4(filename,flag). Matches filename (SkipPath) case-insensitively against existing entries; if new: reallocates state+0x319b array (stride 0x1c), allocates entry+0x10 = 0x4e24 bytes (integer variable snapshot), sets entry+0x14 = ResCountStrings(resource_engine), allocates entry+0x18 = count*0x100 bytes of string slots, then calls ResEnumVariables(engine, FUN_1001caf0) and sets state+0x3cc3 to the new/current index. The string buffer is allocated but not filled here.",
    },
    {
        "address": "0x1001d0d4", "name": "FUN_1001d0d4",
        "role": "scene/resource-file loader",
        "detail": "creates/resets engine tables, calls FUN_1001d73a to open the file, then FUN_1001da09(filename) and runs the scene's start script. Called from 0x1001cd8f and 0x1001dd15. This is where the currently selected dynamic-string set is chosen.",
    },
    {
        "address": "0x1001cc43", "name": "FUN_1001cc43",
        "role": "reset scene table (reached via builtin 234 RESET_STRING_STATE)",
        "detail": "keeps the current 0x1c-byte entry, frees other entries' string/variable buffers, sets state+0x3cc3=0 and state+0x3d2f=1, reallocates table to one entry.",
    },
    {
        "address": "0x1001e614", "name": "FUN_1001e614",
        "role": "teardown",
        "detail": "frees all entry+0x18 string buffers, entry+0x10 variable buffers and the state+0x319b array.",
    },
    {
        "address": "0x1004670c", "name": "ResCountStrings",
        "role": "returns string-slot count for current resource engine",
        "detail": "returns u32 at resource_engine+0x3cc.",
    },
    {
        "address": "0x10046ed0", "name": "ResSetStringCount",
        "role": "only writer of resource_engine+0x3cc",
        "detail": "exported setter; grep of all decompiled modules finds no caller and no module imports it. Without this call the count stays 0, so every non-0x8000 id fails the bound check and resolves to NULL.",
    },
    {
        "address": "0x10046861", "name": "ResEnumVariables",
        "role": "enumerates integer variables of the loaded file",
        "detail": "iterates resource_engine+0x45c pairs at resource_engine+0x28c and invokes the callback with (index,value).",
    },
    {
        "address": "0x1001caf0", "name": "FUN_1001caf0",
        "role": "ResEnumVariables callback",
        "detail": "writes (u32)value into entry+0x10 at index*4 (the saved integer variable table). It never writes strings.",
    },
    {
        "address": "0x1001b1b1", "name": "RtSetString",
        "role": "only writer of dynamic string slot contents",
        "detail": "exported; lstrcpynA(entry+0x18 + (id-1)*0x100, string, 0xff) for 1 <= id <= entry+0x14 count. Grep of RTLIB32 decompiled functions and raw import/byte scans of G-NOME.EXE, RENDER.R32, NETGN.R32, SMACKER.R32 found no caller/import.",
    },
    {
        "address": "0x1001ad06", "name": "RtGetVariableString",
        "role": "exported reader (calls FUN_100228a2)",
        "detail": "imported and called by RENDER.R32 (9 call sites) for reading dynamic strings.",
    },
    {
        "address": "0x1001ac5e", "name": "RtGetString",
        "role": "exported reader (calls FUN_100227ee)",
        "detail": "imported by RENDER.R32, NETGN.R32 and SMACKER.R32.",
    },
    {
        "address": "0x1001d73a", "name": "FUN_1001d73a",
        "role": "opens the selected resource file before FUN_1001da09",
        "detail": "part of FUN_1001d0d4 scene load sequence.",
    },
]

WHY_UNRESOLVED = [
    "The non-0x8000 id is a 1-based index into the table entry selected by state+0x3cc3, not a fixed bytecode/BIN offset.",
    "state+0x3cc3 is the index of the current scene filename in the state+0x319b table; FUN_1001da09 selects it when FUN_1001d0d4 loads a scene at runtime. The next script executed can belong to a different scene, so a script's dynamic string ids are context-dependent.",
    "For each scene entry, the count at entry+0x14 comes from ResCountStrings (resource_engine+0x3cc). The only writer of that engine field is exported ResSetStringCount (0x10046ed0); no caller exists in any decompiled game module and no module imports it.",
    "The 0x100-byte string slots at entry+0x18 are allocated zeroed/uninitialised by FUN_1001da09 and only written by exported RtSetString (0x1001b1b1). No caller of RtSetString exists in RTLIB32 or in G-NOME.EXE/RENDER.R32/NETGN.R32/SMACKER.R32 imports; raw byte scans for the export name find it only in RTLIB32.DLL.",
    "ResEnumVariables (0x10046861) + callback FUN_1001caf0 (0x1001caf0) fill only the integer variable snapshot at entry+0x10 (0x4e24 bytes), not the string slots.",
    "Therefore there is no BIN/asset table from which a static id -> text mapping can be derived. In the shipped call graph the dynamic slots would be empty (count 0) unless an external/undisclosed tool or plugin calls the exported RtSetString/ResSetStringCount APIs at runtime.",
]

WHAT_WOULD_RESOLVE = [
    "A runtime trace recording state+0x3cc3 (scene filename/index), each entry's count (ResCountStrings), and every RtSetString(state,id,text) call, or a dump of state+0x319b after each scene load.",
    "Recovering a caller of ResSetStringCount/RtSetString outside the analyzed modules (e.g. a launcher/tool not in this installation) plus the scene data it consumes.",
    "Per-scene data: filename -> {count, slots[]}. The scene loader source and all scene resource files must be parsed; G-NOME.BIN alone only contains the script bytecode and no scene->string mapping.",
]


def build_dynamic_strings_report(
    direct_dynamic: dict[str, Any],
    expr_dynamic: dict[str, Any],
    constant_fields: dict[str, Any] | None = None,
) -> dict[str, Any]:
    """Assemble analysis/script-vm/dynamic_strings.json.

    direct_dynamic: summary of non-0x8000 ids found in known direct string-id operand fields.
    expr_dynamic: summary of non-0x8000 literal string ids passed to string-taking builtins.
    """
    return {
        "schema": "gnome-script-vm-dynamic-strings/1",
        "status": "NOT_STATICALLY_RESOLVABLE_FROM_G-NOME.BIN",
        "summary": "Dynamic string ids (no 0x8000 bit) are 1-based indexes into a per-scene runtime table (state+0x319b entry at state+0x3cc3). The entry is created by FUN_1001da09 from the scene filename loaded by FUN_1001d0d4; its slot count comes from ResCountStrings (engine+0x3cc), which only ResSetStringCount can set, and slot text only RtSetString can write. Neither setter has any caller/import in the available binaries/modules, and ResEnumVariables populates only the integer variable snapshot. Thus no static mapping can be emitted; ids remain dynstr(id) in pseudo-C and raw ids are preserved in JSON.",
        "resolution_rules": {
            "id_0": "NULL",
            "id_with_0x8000": "ResGetConstStr(resource_engine, id & 0x7fff) -> key resource 4 byte offset; resolved in analysis/script-vm/strings.json.",
            "id_without_0x8000": "if id-1 < count: *(char*)(state->319b[state->3cc3].string_buffer + (id-1)*0x100); else NULL.",
            "stride_bytes": 256,
            "count_field": "state+0x319b[state+0x3cc3]+0x14 = ResCountStrings(resource_engine)=resource_engine+0x3cc",
            "slot_base_field": "state+0x319b[state+0x3cc3]+0x18",
            "entry_size_bytes": 28,
        },
        "runtime_state": {
            "state+0x319b": "pointer to array of 0x1c-byte scene table entries",
            "state+0x3cc3": "currently selected entry index (set by FUN_1001da09 for the loaded scene filename)",
            "state+0x3d2f": "number of allocated scene entries",
            "entry+0x00..0x0f": "scene filename, 16 bytes (SkipPath of loaded filename)",
            "entry+0x10": "pointer to saved 0x4e24-byte integer-variable snapshot (filled by ResEnumVariables callback FUN_1001caf0)",
            "entry+0x14": "string count (ResCountStrings)",
            "entry+0x18": "pointer to count*0x100 string slots",
        },
        "functions": FUNCTIONS,
        "callgraph_findings": {
            "FUN_1001da09_callers": ["0x1001d0d4 (scene/resource-file loader)"],
            "FUN_1001d0d4_callers": ["0x1001cd8f", "0x1001dd15"],
            "writers_of_entry_string_buffer": ["RtSetString (0x1001b1b1)"],
            "RtSetString_callers_in_decompiled_sources": [],
            "RtSetString_imports_in_other_modules": [],
            "ResSetStringCount_callers_in_decompiled_sources": [],
            "ResSetStringCount_imports_in_other_modules": [],
            "readers_of_dynamic_strings": ["RtGetVariableString (0x1001ad06) -> FUN_100228a2", "RtGetString (0x1001ac5e) -> FUN_100227ee"],
            "RtGetVariableString_imported_by": ["RENDER.R32 (9 call sites)"],
            "RtGetString_imported_by": ["RENDER.R32", "NETGN.R32", "SMACKER.R32"],
            "G-NOME.EXE_imports_from_Rtlib32": ["RtStartup", "RtFree", "RtService"],
            "notes": "Grep of decompiled/RTLIB32.DLL/functions/*.c and raw import/byte scans of G-NOME.EXE, RENDER.R32, NETGN.R32, SMACKER.R32; ResSetStringCount/RtSetString names occur only in RTLIB32.DLL. ResEnumVariables callback FUN_1001caf0 writes only entry+0x10 integer snapshot.",
        },
        "observed_usage": {
            "direct_string_id_operand_fields": direct_dynamic,
            "expression_literal_string_ids_passed_to_string_builtins": expr_dynamic,
            "note": "Counts are from the 2,342 validated type-0x13 scripts. Direct fields are the string-id operands of opcodes 0x23,0x9c,0xe4,0xc0,0xc2,0xd5,0xd6. Expression literals are pure numeric literal arguments passed to recovered string builtins (12 STRING_TO_INT, 65 STRING_CHAR_AT, 213 STRING_COMPARE, 214 STRING_COMPARE_CI, 215 STRING_LENGTH, 237-239 STRING_*, 248 FILE_EXISTS_ON_CD); values with 0x8000 bit set are constant strings, others are dynamic candidates or may be non-string numeric args if a call site is unusual.",
        },
        "why_unresolved": WHY_UNRESOLVED,
        "what_would_be_needed": WHAT_WOULD_RESOLVE,
        "conclusion": "No static dynamic-string mapping is emitted. Pseudo-C keeps `dynstr(id)` for these ids; resolved constant strings remain quoted with `STR 0x80xx = key4+0x...` comments. See README.md section 3/6 for the wider discussion.",
    }
