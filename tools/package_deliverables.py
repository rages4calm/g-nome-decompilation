#!/usr/bin/env python3
"""Create a curated zip with the decompilation deliverables (no cloned repos/toolchain).

Includes:
- README.md and recovered/ (reports, manifests, aggregated pseudocode)
- decompiled/ (canonical REA/Ghidra per-function output)
- decompiled-scripts/ (Rt script decompilation), decompiled-extra/,
  decompiled-rea-seeded/ (REA-native seeded Ghidra pass),
  decompiled-rea-seeded-patched/ (patched Ghidra 12.2 pass for 32 RWDL wrappers),
  decompiled-rea-orphans/ (orphan-candidate pass),
  decompiled-rea-codeblocks/ (128 remaining code-block candidates) and
  decompiled-rea-deep/ (1,322 curated functions/blocks from five deep REA passes)
- patches/ (Ghidra 12.2 blockaction.cc diff, patch README and patched decompiler)
- analysis/rea, analysis/rea-seeded, analysis/rea-seeded-patched,
  analysis/rea-orphans, analysis/rea-codeblocks, analysis/rea-deep,
  analysis/final-coverage, analysis/resources, analysis/resources_lead,
  analysis/script-vm, analysis/decompiler-warnings, analysis/coverage-audit
  (curated; scratch skipped)
- recovered/include/ API headers and signature catalogs
- tools/ source scripts and the small patch/log artifacts
Excludes the cloned repositories, portable toolchains, CD image/ISO, and extracted binaries.

Run from the workspace root: python tools/package_deliverables.py
"""
from __future__ import annotations

import hashlib
import sys
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DIST = ROOT / "dist"
ZIP_PATH = DIST / "G-NOME-decompilation.zip"


def add_file(zf: zipfile.ZipFile, path: Path, arc: str | None = None) -> int:
    arc = arc or path.relative_to(ROOT).as_posix()
    zf.write(path, f"G-NOME-decompilation/{arc}")
    return path.stat().st_size


def add_tree(zf: zipfile.ZipFile, directory: Path, skip_names: tuple[str, ...] = (), skip_prefixes: tuple[str, ...] = ()) -> tuple[int, int]:
    count = total = 0
    if not directory.exists():
        return 0, 0
    for p in sorted(directory.rglob("*")):
        if not p.is_file():
            continue
        rel = p.relative_to(directory)
        if any(part in skip_names for part in rel.parts):
            continue
        if any(rel.name.startswith(pref) for pref in skip_prefixes):
            continue
        total += add_file(zf, p)
        count += 1
    return count, total


def main() -> int:
    DIST.mkdir(parents=True, exist_ok=True)
    if ZIP_PATH.exists():
        ZIP_PATH.unlink()
    files = 0
    raw_bytes = 0
    with zipfile.ZipFile(ZIP_PATH, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as zf:
        files += 1
        raw_bytes += add_file(zf, ROOT / "README.md")
        for tree in (
            ROOT / "recovered",
            ROOT / "recovered-assets",
            ROOT / "decompiled",
            ROOT / "decompiled-scripts",
            ROOT / "decompiled-extra",
            ROOT / "decompiled-rea-seeded",
            ROOT / "decompiled-rea-seeded-patched",
            ROOT / "decompiled-rea-orphans",
            ROOT / "decompiled-rea-codeblocks",
            ROOT / "decompiled-rea-deep",
            ROOT / "patches",
            ROOT / "analysis" / "rea",
            ROOT / "analysis" / "rea-seeded",
            ROOT / "analysis" / "rea-seeded-patched",
            ROOT / "analysis" / "rea-orphans",
            ROOT / "analysis" / "rea-codeblocks",
            ROOT / "analysis" / "rea-deep",
            ROOT / "analysis" / "final-coverage",
            ROOT / "analysis" / "resources",
            ROOT / "analysis" / "resources_lead",
            ROOT / "analysis" / "script-vm",
            ROOT / "analysis" / "decompiler-warnings",
            ROOT / "analysis" / "coverage-audit",
        ):
            c, b = add_tree(zf, tree, skip_names=("__pycache__",), skip_prefixes=("_",))
            files += c
            raw_bytes += b
        # top-level analysis artifacts
        for p in sorted((ROOT / "analysis").glob("*.json")):
            if p.is_file():
                files += 1
                raw_bytes += add_file(zf, p)
        for p in sorted((ROOT / "analysis").glob("ghidra-*.log")):
            if p.is_file():
                files += 1
                raw_bytes += add_file(zf, p, "analysis/logs/" + p.name)
        # tools (source only; skip caches/scratch)
        c, b = add_tree(zf, ROOT / "tools", skip_names=("__pycache__", "portable", "downloads", "rea-addon-stage"), skip_prefixes=("_",))
        files += c
        raw_bytes += b
        for p in (ROOT / "tools" / "normalize_smackw32.py",):
            pass  # already included by add_tree
        # normalized patch file and tiny comparison metadata
        norm = ROOT / "work" / "normalized" / "SMACKW32.DLL"
        if norm.exists():
            files += 1
            raw_bytes += add_file(zf, norm, "patches/SMACKW32.normalized.DLL")
        readme = (
            "G-NOME decompilation bundle\n"
            "==========================\n\n"
            "Start with README.md. The curated reports are in recovered/reports/,\n"
            "canonical REA/Ghidra per-function output in decompiled/, Rt script output in\n"
            "decompiled-scripts/, and evidence/parsers in analysis/ and tools/.\n\n"
            "This bundle omits the cloned repositories, portable Node/JDK/Ghidra\n"
            "toolchains, the source CD image, extracted game binaries and the ISO\n"
            "intermediate. See the workspace README for toolchain provenance.\n"
        )
        zf.writestr("G-NOME-decompilation/BUNDLE_README.txt", readme)
        files += 1
    size = ZIP_PATH.stat().st_size
    print(f"wrote {ZIP_PATH}")
    print(f"files={files} raw_bytes={raw_bytes} zip_bytes={size} zip_sha256={hashlib.sha256(ZIP_PATH.read_bytes()).hexdigest()}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
