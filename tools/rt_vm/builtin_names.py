#!/usr/bin/env python3
"""Recovered names/semantics for internal VM builtins (FUN_10003fad, indices 0..249).

The script VM's expression CALL opcode (0x0d) routes function indices < 0xFA to the
250-arm switch in FUN_10003fad (RTLIB32.DLL, 0x10003fad); indices >= 0xFA call the
306-entry extern table.  Only 19 distinct builtin indices are actually called in
the 2,342 type-0x13 scripts (3,518 call sites total), and all 19 are named here by
tracing their switch arm and called helpers.

A further set of unobserved arms has high-confidence names derived from direct
calls to RTLIB32 exported/named helpers (Sprite*, Audio*, Sine/Cosine, ...).  Any
index not listed below is deliberately left unresolved; builtin inventory/evidence
for all 250 indices is emitted to analysis/script-vm/builtins.json by cli.py.

Confidence convention:
  high    - direct call to a uniquely named helper or a simple, unambiguous operation
  medium  - helper/behaviour traced, but high-level game intent or argument order is
            partly inferred from the arm
  low     - reserved for future work (none currently assigned)
"""

from __future__ import annotations

import re
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parents[2]
FUN_10003FAD_C = ROOT / "decompiled" / "RTLIB32.DLL" / "functions" / "0x10003fad.c"


def _e(mnemonic: str, confidence: str, helper: str | None, evidence: str,
        summary: str, args: list[str] | None = None, notes: str = "") -> dict[str, Any]:
    return {"mnemonic": mnemonic, "confidence": confidence,
            "helper_address": helper, "evidence": evidence, "summary": summary,
            "args": args or [], "notes": notes}


BUILTIN_NAMES: dict[int, dict[str, Any]] = {
    # ---- Observed in the 2,342 type-0x13 scripts (all 3,518 call sites) -----------
    3: _e("ABS", "high", None,
          "FUN_10003fad case 3 (c 512-516): (x ^ (x>>31)) - (x>>31)",
          "Integer absolute value of the single stack argument.", ["value"]),
    11: _e("GET_ANGLE", "high", "0x1002b1e4",
           "FUN_10003fad case 0xb (c 584-592) calls GetAngle @0x1002b1e4; reads four stack entries as two (x,y) pairs",
           "Computes an angle (GetAngle: 0..3600, tenths of a degree) from two coordinate pairs on the VM stack (four integer args).",
           ["x1", "y1", "x2", "y2"]),
    25: _e("COPY_RESOURCE", "high", "0x100108a6",
           "FUN_10003fad case 0x19 (c 703-707) calls FUN_100108a6; helper calls ResGetType/ResCopyResource",
           "Makes a runtime copy of a resource (types 7,8,9,10,0xb,0x14). Returns the new resource id, or 0 on unsupported type/failure; for sprite-like types notifies the render copy callback state+0x35d3.",
           ["resource_id"]),
    34: _e("DELETE_RESOURCE", "high", "0x100109f1",
           "FUN_10003fad case 0x22 (c 781-785) calls FUN_100109f1; helper calls FUN_10010b82 then ResDeleteResource",
           "Releases and deletes a resource (types 0x14,0xb,8,10,7,9). Calls type-specific release FUN_10010b82, ResDeleteResource, clears its descriptor; returns 1 on success, 0 otherwise.",
           ["resource_id"]),
    68: _e("ARRAY_HEADER_FIELD", "high", None,
           "FUN_10003fad case 0x44 (c 1117-1128): type 0xb resource, returns dword at *descriptor + 0x28 + index*4",
           "Read a dword from the array-resource (type 0xb) header metadata table at offset 0x28 + index*4. Args: (array_resource_id, field_index). Returns 0/no value if the resource is not a valid type-0xb array.",
           ["array_resource_id", "field_index"]),
    82: _e("ARRAY_GET", "high", None,
           "FUN_10003fad case 0x52 (c 1261-1290): type 0xb; base=*data, dims=data[4], strides=data[5+i], returns *base[index]",
           "Multidimensional array element read for type-0xb resources. Args: (array_resource_id, idx0..idxN-1) with N=argc-1. Checks ndims==argc-1 and bounds base..base+size*4; returns element value or 0 on failure.",
           ["array_resource_id", "index0", "index..."],
           "Script VM infrastructure accessor for structured data resources; evidence is the direct descriptor walk in the arm."),
    193: _e("ARRAY_SET", "high", None,
           "FUN_10003fad case 0xc1 (c 2127-2159): same multidimensional addressing as ARRAY_GET; writes *addr=value and returns 1/0",
           "Multidimensional array element write for type-0xb resources. Args: (array_resource_id, value, idx0..idxN-1) with N=argc-2. Bounds-checked; writes value, returns 1 on success or 0 on failure.",
           ["array_resource_id", "value", "index0", "index..."],
           "Script VM infrastructure accessor for structured data resources."),
    140: _e("SPRITE_PAUSE", "high", "0x10037413",
           "FUN_10003fad case 0x8c (c 1700-1716): calls SpritePause @0x10037413 then FUN_10014cf5",
           "Pauses/resumes a sprite and sprite animation timers. Args: (sprite_resource_or_0, pause_flag). arg0==0 targets all sprites; otherwise asserts type-0x14 resource. Calls SpritePause(engine, handle, flag) and FUN_10014cf5((char)flag) which adjusts sprite timer deadlines.",
           ["sprite_resource_or_0", "pause_flag"]),
    141: _e("PAUSE_GAME_TIMERS", "high", "0x10021e7b",
           "FUN_10003fad case 0x8d (c 1717-1720) calls FUN_10021e7b; helper toggles timer deadlines via timeGetTime",
           "Pauses or resumes game timer/countdown tables. Sets state+0x94cf from the single arg; when pausing stores timeGetTime in state+0xb78, when resuming adds elapsed ms to the 0x12-byte timer records at state+0x3b4f and 0x11-byte records at state+0x17c7.",
           ["pause_flag"]),
    153: _e("RANDOM_RANGE", "high", None,
           "FUN_10003fad case 0x99 (c 1781-1794): orders two args then returns min + rand() % (max-min+1)",
           "Inclusive random integer in [min,max]. Args: (a, b); min/max are ordered internally; uses CRT _rand().",
           ["a", "b"]),
    200: _e("SPRITE_SCREEN_SHAKE", "high", "0x10038355",
           "FUN_10003fad case 0xc8 (c 2190-2196) calls SpriteScreenShake @0x10038355",
           "Invokes the sprite screen-shake effect with two arguments: SpriteScreenShake(engine->sprite, arg0, arg1).",
           ["arg0", "arg1"]),
    206: _e("SPRITE_SEND_MESSAGE", "high", "0x1003f672",
           "FUN_10003fad case 0xce (c 2244-2254) calls SpriteSendMessage @0x1003f672 after FUN_1001186a(id,0x14)",
           "Sends a message to a sprite: first arg must be a type-0x14 sprite resource id; remaining args form the message argument block. Resolves the sprite handle and calls SpriteSendMessage(engine->sprite, handle, argc, &arg1). No return value is pushed.",
           ["sprite_resource_id", "arg1", "arg..."],
           "Observed at 644 call sites; the sprite message argument count is the total argc as passed by the handler."),
    213: _e("STRING_COMPARE", "high", None,
           "FUN_10003fad case 0xd5 (c 2298-2309): FUN_100227ee on both args then lstrcmpA",
           "Compare two string IDs via FUN_100227ee/lstrcmpA; returns the strcmp result. Args: (string_id1, string_id2); if either resolves to NULL the previous stack value is left unchanged.",
           ["string_id1", "string_id2"]),
    215: _e("STRING_LENGTH", "high", None,
           "FUN_10003fad case 0xd7 (c 2322-2330): FUN_100227ee then lstrlenA",
           "Returns the length of the string resolved from one string id (FUN_100227ee/lstrlenA); leaves the stack result unchanged if the id resolves to NULL.",
           ["string_id"]),
    225: _e("SPRITE_IS_VISIBLE", "high", "0x100373a9",
           "FUN_10003fad case 0xe1 (c 2365-2378): validates type 0x14 then SpriteIsVisible @0x100373a9",
           "Return whether a sprite is visible. Args: (sprite_resource_id). Returns SpriteIsVisible(handle) as 1/0, or 0 for a non-sprite/invalid resource.",
           ["sprite_resource_id"]),
    226: _e("SET_FLAG_94DD", "medium", None,
           "FUN_10003fad case 0xe2 (c 2379-2382): peeks top stack byte into state+0x94dd; sp not decremented",
           "Stores the low byte of the top VM stack value into global state+0x94dd (state flag initialised to 1 in RtInit @0x1001b484; consulted by mouse message handling at 0x10009eed/0x1000a32a/0x1000a977/0x1000ae4b). Does not pop the argument.",
           ["byte_flag"],
           "Confidence medium: exact high-level purpose of flag 0x94dd is not documented in the binary; name is intentionally address-based."),
    231: _e("SPRITE_SET_SYNC", "high", "0x10038193",
           "FUN_10003fad case 0xe7 (c 2403-2407): stores state+0x94d9 then calls SpriteSetSync @0x10038193",
           "Sets the sprite sync mode: pops byte arg into state+0x94d9 and calls SpriteSetSync(engine->sprite, value).",
           ["sync_mode"]),
    232: _e("RESOURCE_FILE_COPY_TO_PATH", "medium", "0x1004776f",
           "FUN_10003fad case 0xe8 (c 2408-2413) pops two stack values, discards the top one, and calls FUN_1004776f(state+0xbcc, deeper_value)",
           "Resource-file cache helper. The arm decrements the VM stack pointer twice and passes only the second/deeper value as file_index to FUN_1004776f(state+0xbcc, file_index); the top stack value is discarded. If the open mmio handle slot exists and flag state+0x470+index is 0, builds filename `engine+0x4d4 + '.' + %03i`; if that file is missing, copies the existing stream to the new file (FUN_100478b0), reopens it, sets flag=1 and records the filename in 7THLEVEL.INI [resource] via FUN_10047611(...,1). No return value.",
           ["unused_top_value", "file_index"],
           "Observed once. High-level cache direction inferred from helper source; helper/address evidence and two-pop behavior are exact."),
    242: _e("RESOURCE_FILE_RESTORE", "medium", "0x100479d0",
           "FUN_10003fad case 0xf2 (c 2481-2485) pops one arg and calls FUN_100479d0(state+0xbcc, arg); helper clears INI entry and reopens base path",
           "Resource-file cache helper. Takes one stack arg file_index and calls FUN_100479d0(state+0xbcc, file_index) (the resource engine is implicit in state+0xbcc). If handle exists and flag state+0x470+index is 1, checks generated filename `engine+0x4d4.%03i`; when the external file exists it closes the stream, opens/truncates the external path, removes the INI [resource] entry (FUN_10047611(path,0)), reopens the base stream and clears the flag. No return value.",
           ["file_index"],
           "Observed once. High-level cache direction inferred from helper source; helper/address evidence is exact."),

    # ---- High-confidence names for unobserved arms (helper-backed) ----------------
    2: _e("NOP", "high", None,
          "FUN_10003fad case 2 (c 510-511) is just `break;`",
          "No-op builtin (empty switch arm).", []),
    12: _e("STRING_TO_INT", "high", None,
           "FUN_10003fad case 0xc (c 594-604): FUN_100227ee -> lstrcpyA -> _atoi",
           "Parse an integer from a string id. Arg: (string_id). Resolves the string via FUN_100227ee, copies it to a local buffer and returns _atoi(); returns 0 if id resolves to NULL.",
           ["string_id"]),
    18: _e("COLLIDE", "high", "0x1002b3d4",
           "FUN_10003fad case 0x12 (c 623-641) gathers eight args and calls Collide @0x1002b3d4",
           "Collision query builtin: passes eight stack arguments to the named RTLIB32 helper Collide(). See helper for the argument structure.",
           ["arg0", "arg1", "arg2", "arg3", "arg4", "arg5", "arg6", "arg7"]),
    24: _e("SPRITE_HIT_DETECT", "high", "0x1003dd10",
           "FUN_10003fad case 0x18 (c 676-702) validates arg0 and arg1 both as type-0x14 resources, then calls SpriteHitDetect @0x1003dd10 with their handles plus arg2-4",
           "Sprite hit test. Five args: arg0 and arg1 must be type-0x14 sprite resources; arg2, arg3, arg4 are forwarded as integer parameters. Calls SpriteHitDetect(handle(arg1), handle(arg0), arg2, arg3, arg4); returns 1 on hit, otherwise falls through without pushing a value.",
           ["sprite_resource_a", "sprite_resource_b", "arg2", "arg3", "arg4"]),
    26: _e("COSINE", "high", "0x1002b140",
           "FUN_10003fad case 0x1a (c 709-714) calls Cosine @0x1002b140",
           "Cosine lookup (RTLIB32 Cosine) of one integer angle argument; returns the scaled cosine result.", ["angle"]),
    27: _e("SET_GAME_STATE", "high", "0x100226c8",
           "FUN_10003fad case 0x1b (c 715-718) calls FUN_100226c8, the same helper used by top-level opcode 0x1b SET_GAME_STATE",
           "Set engine game mode state+0x3cc7 from one integer argument (same semantics as top-level opcode 0x1b SET_GAME_STATE).", ["mode"]),
    29: _e("SPRITE_CURVE_POINT", "high", "0x1000d8f0",
           "FUN_10003fad case 0x1d (c 719-721) calls FUN_1000d8f0; helper invokes SpriteCurvePoint with 10 args and writes two out values through two pointers",
           "Sprite curve evaluation: consumes ten arguments (curve parameters and two destination pointers) and calls SpriteCurvePoint.", ["arg0", "arg1", "arg2", "arg3", "arg4", "arg5", "arg6", "arg7", "out0_ptr", "out1_ptr"]),
    41: _e("DISTANCE", "high", "0x1002b582",
           "FUN_10003fad case 0x29 (c 842-853) calls Distance @0x1002b582 with four stack ints",
           "Euclidean distance helper (RTLIB32 Distance) over two coordinate pairs; returns integer result.", ["x1", "y1", "x2", "y2"]),
    63: _e("SPRITE_GET_BOUNDS_PTR", "high", "0x10010740 + 0x10035a7f",
           "FUN_10003fad case 0x3f (c 1076-1099): SpriteGetBounds @0x10035a7f, writes left/top/right/bottom through four pointer args",
           "Get sprite bounds and write into four caller-supplied addresses. Args: (sprite_resource_id, left_ptr, top_ptr, right_ptr, bottom_ptr). No value returned.",
           ["sprite_resource_id", "left_ptr", "top_ptr", "right_ptr", "bottom_ptr"]),
    65: _e("STRING_CHAR_AT", "high", None,
           "FUN_10003fad case 0x41 (c 1100-1113): FUN_100227ee + lstrlenA + bounds check, returns byte or 0",
           "Return the character code at character index `index` of the string resolved from string_id. Args: (string_id, index). Returns 0 when string is NULL or index is out of range.",
           ["string_id", "index"]),
    67: _e("GET_LOCAL_DATE_PTRS", "high", "0x1000db02",
           "FUN_10003fad case 0x43 (c 1114-1116) calls FUN_1000db02; helper GetLocalTime writes through four pointer args",
           "Get local date/time into four address arguments: calls GetLocalTime and writes wYear via arg3, wMonth via arg2, wDay via arg1 and wDayOfWeek via arg0 (through the non-null pointers).",
           ["dayofweek_ptr", "day_ptr", "month_ptr", "year_ptr"]),
    69: _e("ARRAY_HEADER_FIELD", "high", None,
           "FUN_10003fad case 0x45 (c 1129-1140): identical to case 0x44 / builtin 68",
           "Alias of builtin 68: read type-0xb array header dword at offset 0x28 + field_index*4. Args: (array_resource_id, field_index).",
           ["array_resource_id", "field_index"]),
    74: _e("SPRITE_GET_NUM_CELS", "high", "0x10037362",
           "FUN_10003fad case 0x4a (c 1153-1165): validates type 0x14 then SpriteGetNumCels @0x10037362",
           "Return the number of animation cels for a type-0x14 sprite resource, or 0 if invalid.", ["sprite_resource_id"]),
    78: _e("GET_QUADRANT", "high", "0x1002b232",
           "FUN_10003fad case 0x4e (c 1202-1207) calls GetQuadrant @0x1002b232",
           "Return the quadrant (GetQuadrant) of one integer angle argument.", ["angle"]),
    80: _e("SPRITE_GET_SCROLL_POS", "high", "0x1003bf7d",
           "FUN_10003fad case 0x50 (c 1223-1231): SpriteGetScrollPos @0x1003bf7d writes two output dwords through two pointer args",
           "Read sprite scroll position into two caller pointer arguments via SpriteGetScrollPos(engine->sprite, &out); both args must be writable addresses.",
           ["out_ptr0", "out_ptr1"]),
    106: _e("GET_KEY_DOWN", "high", None,
           "FUN_10003fad case 0x6a (c 1384-1392): GetKeyState(vk); replaces top with 1 if high bit set else 0",
           "Return 1 if a virtual-key is currently down, else 0. Arg: (virtual_key_code); uses Win32 GetKeyState.", ["virtual_key_code"]),
    110: _e("CLEAR_CALLBACKS", "high", "0x10021894",
           "FUN_10003fad case 0x6e (c 1393-1397): FUN_10021894(arg, arg==-1) — same helper as top-level 0x6d",
           "Remove one timer/callback record (arg != -1) or clear all records (arg == -1) from the 20-entry 0x12-byte table at state+0x3b57.", ["callback_id_or_minus1"]),
    113: _e("SET_SPRITE_LEVEL", "high", "0x100181b4",
           "FUN_10003fad case 0x71 (c 1434-1448) builds a 0x71-style instruction struct and calls FUN_100181b4",
           "Set sprite display level via FUN_100181b4, the same helper as top-level opcode 0x71 SET_SPRITE_LEVEL; consumes the sprite resource id and level args (argument order not re-verified beyond the shared helper).",
           ["arg0", "arg1"]),
    123: _e("AUDIO_MUTE", "high", "0x1002c5e6",
           "FUN_10003fad case 0x7b (c 1500-1504): AudioMute(engine->audio, arg != 0)",
           "Mute/unmute audio: pops one argument and calls AudioMute(engine->audio, (short)(arg != 0)).", ["mute_bool"]),
    137: _e("AUDIO_PAUSE", "high", "0x1002c694",
           "FUN_10003fad case 0x89 (c 1690-1694) calls AudioPause @0x1002c694",
           "Pause/resume digital audio playback: calls AudioPause(engine->audio, arg).", ["pause_flag"]),
    139: _e("AUDIO_PAUSE_MIDI", "high", "0x1002c714",
           "FUN_10003fad case 0x8b (c 1695-1699) calls AudioPauseMidi @0x1002c714",
           "Pause/resume MIDI playback: calls AudioPauseMidi(engine->audio, arg).", ["pause_flag"]),
    142: _e("AUDIO_PLAY_CD", "high", "0x1001826e",
           "FUN_10003fad case 0x8e (c 1721-1724) calls FUN_1001826e — same helper as top-level 0x8e AUDIO_PLAY_CD",
           "Play a CD track: arg is byte CD track number; calls AudioPlayCDTrack and stores success in state+0x94b2.", ["cd_track"]),
    152: _e("SPRITE_IS_PICKED", "high", "0x10037531",
           "FUN_10003fad case 0x98 (c 1764-1780) validates arg0 as type 0x14 and calls SpriteIsPicked @0x10037531",
           "Sprite picking query: args (sprite_resource_id, arg1, arg2); validates arg0 as a type-0x14 resource and returns SpriteIsPicked(engine->sprite, handle, arg1, arg2).",
           ["sprite_resource_id", "arg1", "arg2"]),
    158: _e("REFLECT_ANGLE", "high", "0x1002b5fb",
           "FUN_10003fad case 0x9e (c 1818-1825) calls ReflectAngle @0x1002b5fb with two args",
           "Reflect an angle: returns ReflectAngle(arg0, arg1).", ["angle", "normal_or_surface_angle"]),
    166: _e("SPRITE_SCROLL", "high", "0x1003c60c",
           "FUN_10003fad case 0xa6 (c 1861-1865) calls SpriteScroll @0x1003c60c",
           "Scroll the sprite layer: args (x, y); calls SpriteScroll(engine->sprite, x, y, 1).", ["x", "y"]),
    190: _e("SPRITE_SET_SCROLL_POS", "high", "0x1003c32a",
           "FUN_10003fad case 0xbe (c 2120-2126) calls SpriteSetScrollPos @0x1003c32a",
           "Set sprite scroll position: args (x, y); calls SpriteSetScrollPos(engine->sprite, x, y).", ["x", "y"]),
    197: _e("SCHEDULE_CALLBACK", "high", "0x100219bc",
           "FUN_10003fad case 0xc5 (c 2160-2171) calls FUN_100219bc — same helper as top-level opcode 0xc4 SCHEDULE_CALLBACK",
           "Schedules a callback/timer record via FUN_100219bc(arg0, arg2, arg1, arg3 != 0), the same helper as top-level opcode 0xc4. The helper stores a record in the 20-entry 0x12-byte table at state+0x3b57 with a timeGetTime-based deadline.",
           ["callback_id", "arg_a", "arg_b", "arg_c"]),
    202: _e("SINE", "high", "0x1002b2bf",
           "FUN_10003fad case 0xca (c 2197-2202) calls Sine @0x1002b2bf",
           "Sine lookup (RTLIB32 Sine) of one integer angle argument; returns the scaled sine result.", ["angle"]),
    204: _e("SPRITE_GET_EXTRA_ID", "high", "0x100371ce",
           "FUN_10003fad case 0xcc (c 2220-2232) validates type 0x14 then SpriteGetExtraId @0x100371ce",
           "Return the sprite's extra/user id value (0 for invalid sprite).", ["sprite_resource_id"]),
    205: _e("SPRITE_POST_MESSAGE", "high", "0x1003e1b0",
           "FUN_10003fad case 0xcd (c 2233-2243) calls SpritePostMessage @0x1003e1b0",
           "Post a message to a sprite: first arg is a type-0x14 sprite resource id; remaining args are message arguments. Calls SpritePostMessage(engine->sprite, handle, argc, &arg1).", ["sprite_resource_id", "arg1", "arg..."]),
    207: _e("SPRITE_SET_EXTRA_ID", "high", "0x10037ad0",
           "FUN_10003fad case 0xcf (c 2255-2266) calls SpriteSetExtraId @0x10037ad0",
           "Set the sprite's extra/user id: args (sprite_resource_id, value).", ["sprite_resource_id", "value"]),
    209: _e("SQUARE_ROOT", "high", "0x1002b5d3",
           "FUN_10003fad case 0xd1 (c 2278-2283) calls SquareRoot @0x1002b5d3",
           "Integer square root helper (RTLIB32 SquareRoot) of one argument.", ["value"]),
    210: _e("AUDIO_STOP_CD", "high", "0x100196b9",
           "FUN_10003fad case 0xd2 (c 2284-2286) calls FUN_100196b9 — same helper as top-level 0xd2",
           "Stop CD playback if state+0x94b2 indicates it is playing; calls AudioStopCD and updates state+0x94b2. No arguments.", []),
    214: _e("STRING_COMPARE_CI", "high", None,
           "FUN_10003fad case 0xd6 (c 2310-2321): FUN_100227ee on both args then lstrcmpiA",
           "Case-insensitive comparison of two string IDs via FUN_100227ee/lstrcmpiA. Args: (string_id1, string_id2).", ["string_id1", "string_id2"]),
    221: _e("AUDIO_MUTE_ALL", "high", "0x1002c5e6",
           "FUN_10003fad case 0xdd (c 2352-2354): AudioMute(engine->audio, -1)",
           "Unconditionally calls AudioMute(engine->audio, -1) (mute all), no arguments.", []),
    223: _e("RESOURCE_ACTIVATE", "high", "0x10010b82",
           "FUN_10003fad case 0xdf (c 2355-2361): ResGetType then FUN_10010b82(id,type) — same helper as top-level 0xdf",
           "Activate/run a resource through the type dispatcher FUN_10010b82(id, ResGetType(id)); returns its result.", ["resource_id"]),
    234: _e("RESET_STRING_STATE", "high", "0x1001cc43",
           "FUN_10003fad case 0xea (c 2419-2421) calls FUN_1001cc43",
           "Resets the per-scene dynamic string/variable table: keeps the current 0x1c-byte entry, frees other string/variable buffers, sets state+0x3cc3=0 and state+0x3d2f=1, reallocates the table to one entry.", []),
    235: _e("SET_SCREEN_RES", "high", "0x1001b00a",
           "FUN_10003fad case 0xeb (c 2422-2432) calls RtSetScreenRes @0x1001b00a",
           "Change screen resolution: args (width, height, bpp?); calls RtSetScreenRes(state, arg0, arg1, arg2) and returns its result.", ["arg0", "arg1", "arg2"]),
    237: _e("STRING_APPEND", "high", None,
           "FUN_10003fad case 0xed (c 2438-2448): FUN_100227ee on both args, lstrcatA(dst,src)",
           "Append string src to string dst. Args: (dst_string_id, src_string_id); resolves both via FUN_100227ee and calls lstrcatA.", ["dst_string_id", "src_string_id"]),
    238: _e("STRING_COPY", "high", None,
           "FUN_10003fad case 0xee (c 2449-2459): FUN_100227ee on both args, lstrcpyA(dst,src)",
           "Copy string src to string dst. Args: (dst_string_id, src_string_id); resolves both via FUN_100227ee and calls lstrcpyA.", ["dst_string_id", "src_string_id"]),
    239: _e("STRING_COPY_N", "high", None,
           "FUN_10003fad case 0xef (c 2460-2472): FUN_100227ee on three args, lstrcpynA(dst,src,n)",
           "Bounded string copy. Args: (dst_string_id, src_string_id, n); resolves both strings and calls lstrcpynA(dst, src, n).", ["dst_string_id", "src_string_id", "n"]),
    243: _e("SET_CURSOR_POS", "high", None,
           "FUN_10003fad case 0xf3 (c 2486-2495): stores state+0x8c63/+0x8c67 and calls SetCursorPos",
           "Set/cache cursor position: args (x, y); stores into state+0x8c63/+0x8c67 and calls SetCursorPos(x+client_x, y+client_y).", ["x", "y"]),
    248: _e("FILE_EXISTS_ON_CD", "high", "0x1001a88d",
           "FUN_10003fad case 0xf8 (c 2524-2528): FUN_100227ee on arg then RtFileExistsOnCD @0x1001a88d",
           "Return whether a file exists on the CD: arg is a string id; resolves via FUN_100227ee and calls RtFileExistsOnCD(state, path).", ["string_id"]),
}


def get_builtin_name(index: int) -> str | None:
    e = BUILTIN_NAMES.get(index)
    return e["mnemonic"] if e else None


def get_builtin_table() -> dict[int, str]:
    return {i: e["mnemonic"] for i, e in BUILTIN_NAMES.items()}


# ---------------------------------------------------------------------------
# Inventory of all switch arms (parsed from the Ghidra C; used for builtins.json)
# ---------------------------------------------------------------------------
def parse_builtin_arms(src: Path | None = None) -> dict[str, Any]:
    """Parse FUN_10003fad's switch into per-index arm info (line, body, calls, fallthrough)."""
    src = src or FUN_10003FAD_C
    if not src.exists():
        return {"available": False, "arms": {}, "default_line": None}
    lines = src.read_text(encoding="utf-8", errors="replace").splitlines()
    start = None
    for i, l in enumerate(lines):
        if l.strip() == "switch(param_3) {":
            start = i
            break
    if start is None:
        return {"available": False, "arms": {}, "default_line": None}
    end = None
    for j in range(start + 1, len(lines)):
        if lines[j].startswith("    }") and lines[j].strip() == "}":
            end = j
            break
    if end is None:
        return {"available": False, "arms": {}, "default_line": None}
    labels: list[tuple[int, int | None]] = []
    for k in range(start + 1, end):
        m = re.match(r"^    (?:case\s+([^:]+)|default)\s*:\s*$", lines[k])
        if m:
            lab = m.group(1)
            labels.append((k, None if lab is None else int(lab.strip(), 0)))
    kw = {"if", "for", "while", "switch", "return", "sizeof", "defined", "else",
          "do", "case", "break", "CONCAT11", "CONCAT22", "CONCAT31", "CONCAT13"}
    arms: dict[int, dict[str, Any]] = {}
    default_line = None
    for n, (k, idx) in enumerate(labels):
        stop = labels[n + 1][0] if n + 1 < len(labels) else end
        body = lines[k + 1:stop]
        stmts = [b.strip() for b in body if b.strip()]
        txt = "\n".join(body)
        calls = []
        for m in re.finditer(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(", txt):
            c = m.group(1)
            if c in kw:
                continue
            if c not in calls:
                calls.append(c)
        if idx is None:
            default_line = k + 1
            continue
        next_idx = None
        for _, ni in labels[n + 1:]:
            if ni is not None:
                next_idx = ni
                break
        arms[idx] = {
            "arm_line": k + 1,
            "end_line": stop,
            "body_statements": stmts,
            "empty_body": len(stmts) == 0,
            "fallthrough_to": next_idx if len(stmts) == 0 else None,
            "helper_calls": calls,
            "body_text": txt,
        }
    return {"available": True, "switch_line": start + 1, "switch_end_line": end + 1,
            "default_line": default_line, "arms": arms}
