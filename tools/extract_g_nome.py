#!/usr/bin/env python3
"""Extract the G-NOME game directory from the raw BIN/CUE CD image.

The supplied G_NOME.BIN is a raw 2352-byte/sector mixed-mode CD image. Track 1
is MODE1/2352 data; track 2 begins at MSF 23:27:23 (105,548 sectors) per
G_NOME.CUE. This script copies the 2,048-byte user-data area of every track-1
sector into work/G_NOME_Track1.iso (ISO 9660), then extracts /G-NOME and a few
root documentation/setup files into extracted/.

Requires: pip install pycdlib
Run from the workspace root: python tools/extract_g_nome.py
"""
from __future__ import annotations

import hashlib
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BIN = ROOT / "G_NOME.BIN"
CUE = ROOT / "G_NOME.CUE"
ISO = ROOT / "work" / "G_NOME_Track1.iso"
EXTRACTED = ROOT / "extracted"

SECTOR = 2352
USER_OFFSET = 16
USER_SIZE = 2048
# TRACK 02 INDEX 00 23:27:23 == end of track 1 data.
TRACK1_SECTORS = (((23 * 60) + 27) * 75) + 23
ROOT_DOCS = [
    "SETUP.INS",
    "SETUP.INI",
    "SETUP.PKG",
    "AUTORUN.INF",
    "SETUP.EXE",
    "WIN95/LAUNCH.EXE",
]


def sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    try:
        import pycdlib
    except ImportError:
        print("pycdlib is required: python -m pip install pycdlib", file=sys.stderr)
        return 2
    if not BIN.exists() or not CUE.exists():
        print("G_NOME.BIN / G_NOME.CUE not found in workspace root", file=sys.stderr)
        return 2
    print("BIN sha256:", sha256(BIN))
    print("CUE sha256:", sha256(CUE))
    ISO.parent.mkdir(parents=True, exist_ok=True)
    if not ISO.exists():
        print(f"Extracting track 1: {TRACK1_SECTORS} sectors -> {ISO}")
        with BIN.open("rb") as src, ISO.open("wb") as dst:
            for i in range(TRACK1_SECTORS):
                src.seek(i * SECTOR + USER_OFFSET)
                block = src.read(USER_SIZE)
                if len(block) != USER_SIZE:
                    raise SystemExit(f"short read at sector {i}")
                dst.write(block)
    else:
        print("Using existing", ISO)
    iso = pycdlib.PyCdlib()
    iso.open(str(ISO))
    print("ISO volume id:", iso.pvd.volume_identifier.decode("latin1").strip())

    def extract_dir(isopath: str, outdir: Path) -> None:
        outdir.mkdir(parents=True, exist_ok=True)
        for child in iso.list_children(iso_path=isopath):
            if child is None or child.file_identifier() in (b".", b".."):
                continue
            raw_name = child.file_identifier().decode("latin1")
            name = raw_name[:-2] if raw_name.endswith(";1") else raw_name
            child_iso = isopath.rstrip("/") + "/" + raw_name
            target = outdir / name
            if child.is_dir():
                extract_dir(child_iso, target)
            else:
                iso.get_file_from_iso(local_path=str(target), iso_path=child_iso)

    extract_dir("/G-NOME", EXTRACTED / "G-NOME")
    (EXTRACTED / "root").mkdir(parents=True, exist_ok=True)
    for rel in ROOT_DOCS:
        parts = rel.split("/")
        src = "/" + "/".join(parts)
        target = EXTRACTED / "root" / parts[-1]
        try:
            iso.get_file_from_iso(local_path=str(target), iso_path=src)
        except Exception as exc:  # optional docs
            if target.exists() and target.stat().st_size == 0:
                target.unlink()
            print("skip", rel, exc)
    iso.close()
    print("extracted /G-NOME ->", EXTRACTED / "G-NOME")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
