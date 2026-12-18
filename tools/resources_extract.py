#!/usr/bin/env python3
"""Lead-side independent G-NOME.BIN parser / validator (outputs analysis/resources_lead).

This is a compact companion to tools/rt_resources.py. It validates every table
and range in the Rt resource library and writes machine-readable catalogs.
All header offsets come from RTLIB32!ResOpenFile and its helpers.
"""
from __future__ import annotations

import csv
import hashlib
import json
import struct
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
GAME = ROOT / "extracted" / "G-NOME"
BIN = GAME / "G-NOME.BIN"
OUT = ROOT / "analysis" / "resources_lead"

HEADER_SIZE = 0x1A8
INDEX_OFFSET = 0x1A8
INDEX_COUNT = 9440
RECORD_SIZE = 10


def jdump(path: Path, obj) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(obj, indent=2, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")


def main() -> int:
    data = BIN.read_bytes()
    n = len(data)
    OUT.mkdir(parents=True, exist_ok=True)
    header = data[:HEADER_SIZE]
    fields = {}
    for off in range(0, HEADER_SIZE, 4):
        fields[f"0x{off:03x}"] = struct.unpack_from("<I", header, off)[0]

    checks: dict[str, object] = {}
    checks["sha256"] = hashlib.sha256(data).hexdigest()
    checks["size"] = n
    checks["header_byte_sum_mod_256"] = sum(header) % 256
    checks["magic_low16"] = hex(struct.unpack_from("<H", header, 0)[0])
    checks["header_size_high16"] = struct.unpack_from("<H", header, 2)[0]
    checks["version_word_at_0x56"] = struct.unpack_from("<H", header, 0x56)[0]
    assert checks["magic_low16"] == "0x4c37"
    assert checks["header_size_high16"] == HEADER_SIZE
    assert checks["version_word_at_0x56"] == 2
    assert checks["header_byte_sum_mod_256"] == 0

    def u32(off: int) -> int:
        return struct.unpack_from("<I", data, off)[0]

    chunk_count = u32(0x11C)
    assert chunk_count == 11
    chunk_ends = [u32(0x5C + i * 4) for i in range(chunk_count)]
    chunk_sizes = [chunk_ends[0]] + [chunk_ends[i] - chunk_ends[i - 1] for i in range(1, chunk_count)]
    script_base, script_size = u32(0x160), u32(0x164)
    assert script_size == chunk_ends[-1] == 0xF9282
    assert script_base + script_size == 0x112937

    key_pairs = {
        "key0_resources": {"offset": u32(0x138), "size": u32(0x13C)},
        "key1_absent": {"offset": u32(0x140), "size": u32(0x144)},
        "key2_absent": {"offset": u32(0x148), "size": u32(0x14C)},
        "key3_variables": {"offset": u32(0x150), "size": u32(0x154)},
        "key4_const_strings": {"offset": u32(0x158), "size": u32(0x15C)},
        "key5_script_image": {"offset": script_base, "size": script_size},
        "key6_palette": {"offset": u32(0x168), "size": u32(0x16C)},
        "key7_absent": {"offset": u32(0x170), "size": u32(0x174)},
        "key8_absent": {"offset": u32(0x178), "size": u32(0x17C)},
        "key9_absent": {"offset": u32(0x180), "size": u32(0x184)},
        "key10_plugin_names": {"offset": u32(0x188), "size": u32(0x18C)},
        "key11_extern_names": {"offset": u32(0x190), "size": u32(0x194)},
        "key12_extern_plugins": {"offset": u32(0x198), "size": u32(0x19C)},
    }
    assert key_pairs["key0_resources"] == {"offset": INDEX_OFFSET, "size": INDEX_COUNT * RECORD_SIZE}

    # Index records and storage-class validation.
    records = []
    script_intervals = []
    raw_info: dict[int, list[tuple[int, int, int]]] = defaultdict(list)
    for i in range(INDEX_COUNT):
        typ, subfile, off, size = struct.unpack_from("<BBII", data, INDEX_OFFSET + i * RECORD_SIZE)
        if 0x0D <= typ <= 0x16:
            storage = "script_image"
            assert off + size <= script_size, (i, typ, off, size)
            script_intervals.append((off, off + size, i, typ))
            subfile_path = None
        else:
            storage = "subfile"
            assert subfile <= 99
            subfile_path = f"G-NOME.{subfile:03d}"
            p = GAME / subfile_path
            assert p.exists() and off + size <= p.stat().st_size, (i, typ, subfile, off, size)
            raw_info[subfile].append((off, off + size, i))
        records.append(
            {
                "index": i,
                "type": typ,
                "type_hex": f"0x{typ:02x}",
                "subfile": subfile,
                "subfile_path": subfile_path,
                "offset": off,
                "size": size,
                "storage": storage,
            }
        )
    # Script image exact partition.
    script_intervals.sort()
    covered = 0
    cursor = 0
    gaps = []
    for a, b, idx, typ in script_intervals:
        if a > cursor:
            gaps.append([cursor, a])
        if a < cursor:
            raise AssertionError(f"overlap at {a:#x} (record {idx})")
        cursor = b
        covered += b - a
    if cursor < script_size:
        gaps.append([cursor, script_size])
    assert not gaps and covered == script_size, (covered, gaps)
    checks["script_image_partition"] = {"covered_bytes": covered, "gaps": gaps, "overlaps": 0}
    # Raw subfile exact coverage.
    raw_cov = {}
    for subfile, ints in sorted(raw_info.items()):
        ints.sort()
        cur = 0
        for a, b, idx in ints:
            assert a == cur, (subfile, a, cur)
            cur = b
        p = GAME / f"G-NOME.{subfile:03d}"
        assert cur == p.stat().st_size, (subfile, cur, p.stat().st_size)
        raw_cov[subfile] = {"path": p.name, "file_size": p.stat().st_size, "records": len(ints), "covered_until": cur}
    checks["raw_subfiles"] = {"count": len(raw_cov), "all_exactly_covered": True, "total_bytes": sum(v["file_size"] for v in raw_cov.values())}

    # Type summary.
    type_counts = Counter(r["type"] for r in records)
    type_bytes = Counter()
    for r in records:
        type_bytes[r["type"]] += r["size"]
    # Semantic roles inferred from RTLIB32 FUN_1001186a / ResLoadResource.
    type_roles = {
        0x01: "raw subfile resource; bitmap-like (ResLoadResource special case, FUN_10045ade)",
        0x02: "raw subfile resource",
        0x04: "raw subfile resource (FUN_1001186a 4/5/7/8/9/0xa loader path)",
        0x07: "raw subfile resource (FUN_1001186a 4/5/7/8/9/0xa loader path)",
        0x08: "raw subfile resource (FUN_1001186a 4/5/7/8/9/0xa loader path)",
        0x09: "raw subfile resource (FUN_1001186a 4/5/7/8/9/0xa loader path)",
        0x0A: "raw subfile resource (FUN_1001186a 4/5/7/8/9/0xa loader path)",
        0x0B: "raw subfile resource; ResLoadResource patches a pointer at data+0 (FUN_1001186a case 0xb)",
        0x0C: "raw subfile resource; wave event (FUN_1001186a case 0xc -> ResCreateWaveEvent)",
        0x0D: "script-image resource; FUN_1001186a case 0xd -> FUN_10012051/FUN_10013b21",
        0x0E: "script-image resource; generic script-image loader FUN_100114e5",
        0x0F: "script-image resource; FUN_1001186a case 0xf -> FUN_10011e08",
        0x10: "script-image resource; FUN_1001186a case 0x10 -> FUN_10011a06",
        0x11: "script-image resource; generic script-image loader FUN_100114e5",
        0x12: "script-image resource; generic script-image loader FUN_100114e5",
        0x13: "Rt script bytecode (2,342 scripts; decoded by tools/rt_vm)",
        0x14: "script-image resource; FUN_1001186a case 0x14 -> FUN_10011cf8",
        0x15: "script-image resource; FUN_1001186a case 0x15 -> FUN_10012800/FUN_1002065b",
        0x16: "script-image resource; FUN_1001186a case 0x16 -> FUN_10012215 (0 records present)",
    }
    types_summary = [
        {
            "type": t,
            "type_hex": f"0x{t:02x}",
            "count": type_counts[t],
            "bytes": type_bytes[t],
            "storage": "script_image" if 0x0D <= t <= 0x16 else "subfile",
            "role": type_roles.get(t, "unclassified"),
        }
        for t in sorted(type_counts)
    ]

    # Constant strings: every printable NUL-terminated string, with byte-offset IDs.
    s_off, s_size = key_pairs["key4_const_strings"]["offset"], key_pairs["key4_const_strings"]["size"]
    blob = data[s_off:s_off + s_size]
    strings = []
    pos = 0
    for raw in blob.split(b"\x00"):
        if raw:
            text = raw.decode("latin1")
            strings.append(
                {
                    "offset": pos,
                    "id_0x8000_or_offset": 0x8000 | pos,
                    "file_offset": s_off + pos,
                    "length": len(raw),
                    "sha256": hashlib.sha256(raw).hexdigest(),
                    "text": text,
                }
            )
        pos += len(raw) + 1
    assert pos == s_size + 1
    checks["const_strings"] = {"nonempty_count": len(strings), "blob_size": s_size, "first_offset": strings[0]["offset"] if strings else None}

    # Preset variable pairs.
    v_off, v_size = key_pairs["key3_variables"]["offset"], key_pairs["key3_variables"]["size"]
    assert v_size % 8 == 0
    variables = []
    for i in range(v_size // 8):
        idx, value_s = struct.unpack_from("<Ii", data, v_off + i * 8)
        variables.append({"index": idx, "value_s32": value_s, "value_u32": value_s & 0xFFFFFFFF})
    assert len({v["index"] for v in variables}) == len(variables)

    # Palette.
    p_off, p_size = key_pairs["key6_palette"]["offset"], key_pairs["key6_palette"]["size"]
    assert p_size == u32(0x120) * 4 == 236 * 4
    palette = []
    for i in range(p_size // 4):
        val = u32(p_off + i * 4)
        palette.append({"index": i, "dword": val, "bytes_hex": struct.pack("<I", val).hex()})

    # Plugin names and extern tables.
    pl_off, pl_size = key_pairs["key10_plugin_names"]["offset"], key_pairs["key10_plugin_names"]["size"]
    plugin_names = [x.decode("ascii") for x in data[pl_off:pl_off + pl_size].rstrip(b"\x00").split(b"\x00")]
    ex_off, ex_size = key_pairs["key11_extern_names"]["offset"], key_pairs["key11_extern_names"]["size"]
    extern_names = [x.decode("ascii") for x in data[ex_off:ex_off + ex_size].rstrip(b"\x00").split(b"\x00")]
    ids_off, ids_size = key_pairs["key12_extern_plugins"]["offset"], key_pairs["key12_extern_plugins"]["size"]
    plugin_ids = list(struct.unpack_from(f"<{ids_size // 4}I", data, ids_off))
    assert len(plugin_names) == 3 and len(extern_names) == len(plugin_ids) == 306
    plugin_counts = Counter(plugin_ids)
    assert plugin_counts == {0: 245, 1: 55, 2: 6}
    externs = [
        {"index": i, "name": name, "plugin_index": pid, "plugin": plugin_names[pid]}
        for i, (name, pid) in enumerate(zip(extern_names, plugin_ids))
    ]

    # Cross-check extern names against real PE export tables.
    import pefile
    for plugin, mod in enumerate(["RENDER.R32", "NETGN.R32", "SMACKER.R32"]):
        pe = pefile.PE(str(GAME / mod), fast_load=False)
        export_names = {x.name.decode("latin1") for x in pe.DIRECTORY_ENTRY_EXPORT.symbols if x.name}
        missing = [e["name"] for e in externs if e["plugin_index"] == plugin and e["name"] not in export_names]
        assert not missing, (mod, missing)
        pe.close()

    # Output JSON and CSV.
    jdump(OUT / "header.json", {"fields": fields, "key_pairs": key_pairs, "checks": checks})
    jdump(OUT / "file_layout.json", {
        "size": n,
        "header_size": HEADER_SIZE,
        "regions": [
            {"name": "header", "start": 0, "end": HEADER_SIZE},
            {"name": "resource_index", "start": INDEX_OFFSET, "end": INDEX_OFFSET + INDEX_COUNT * RECORD_SIZE},
            {"name": "variables_key3", "start": v_off, "end": v_off + v_size},
            {"name": "const_strings_key4", "start": s_off, "end": s_off + s_size},
            {"name": "script_image_key5", "start": script_base, "end": script_base + script_size},
            {"name": "palette_key6", "start": p_off, "end": p_off + p_size},
            {"name": "plugin_names_key10", "start": pl_off, "end": pl_off + pl_size},
            {"name": "extern_names_key11", "start": ex_off, "end": ex_off + ex_size},
            {"name": "extern_plugins_key12", "start": ids_off, "end": ids_off + ids_size},
        ],
        "script_chunks": [{"index": i, "cumulative_end": chunk_ends[i], "size": chunk_sizes[i]} for i in range(chunk_count)],
        "checks": checks,
    })
    jdump(OUT / "catalog.json", {"count": len(records), "records": records})
    jdump(OUT / "types_summary.json", {"types": types_summary, "count": len(types_summary)})
    jdump(OUT / "strings.json", {"blob_offset": s_off, "blob_size": s_size, "count": len(strings), "strings": strings})
    jdump(OUT / "variables.json", {"header_count_field_0x130": u32(0x130), "preset_count": len(variables), "pairs": variables})
    jdump(OUT / "palette.json", {"offset": p_off, "size": p_size, "count": len(palette), "entries": palette})
    jdump(OUT / "plugins.json", {"plugin_names": plugin_names, "extern_count": len(externs), "externs": externs})
    jdump(OUT / "validation.json", {
        "checks": checks,
        "script_image_records": len(script_intervals),
        "raw_records": sum(len(v) for v in raw_info.values()),
        "raw_subfiles": raw_cov,
        "type_counts": {f"0x{t:02x}": type_counts[t] for t in sorted(type_counts)},
    })
    with (OUT / "catalog.csv").open("w", encoding="utf-8", newline="") as fh:
        w = csv.writer(fh)
        w.writerow(["index", "type", "type_hex", "subfile", "subfile_path", "offset", "size", "storage"])
        for r in records:
            w.writerow([r["index"], r["type"], r["type_hex"], r["subfile"], r["subfile_path"], r["offset"], r["size"], r["storage"]])
    with (OUT / "strings.tsv").open("w", encoding="utf-8", newline="\n") as fh:
        fh.write("offset\tfile_offset\tid\tlength\ttext\n")
        for s in strings:
            fh.write(f"{s['offset']}\t{s['file_offset']}\t0x{s['id_0x8000_or_offset']:04x}\t{s['length']}\t{s['text']}\n")
    print(json.dumps({"records": len(records), "script_image_records": len(script_intervals), "raw_subfiles": len(raw_cov), "scripts": type_counts[0x13], "strings": len(strings), "palette": len(palette), "externs": len(externs)}, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
