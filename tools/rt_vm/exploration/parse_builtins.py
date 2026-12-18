#!/usr/bin/env python3
"""Extract the 250 arms of FUN_10003fad from the Ghidra C and summarize calls."""
from __future__ import annotations
import json, re, sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
SRC = ROOT / "decompiled" / "RTLIB32.DLL" / "functions" / "0x10003fad.c"


def split_arms(lines):
    # locate switch(param_3) {
    start = None
    for i, l in enumerate(lines):
        if l.strip() == "switch(param_3) {":
            start = i
            break
    assert start is not None
    # find matching close brace at same indent (4 spaces '    }')
    end = None
    for j in range(start + 1, len(lines)):
        if lines[j].startswith("    }") and lines[j].strip() == "}":
            end = j
            break
    assert end is not None
    labels = []
    for k in range(start + 1, end):
        m = re.match(r"^    (?:case\s+([^:]+)|default)\s*:\s*$", lines[k])
        if m:
            lab = m.group(1)
            if lab is None:
                idx = None
            else:
                idx = int(lab.strip(), 0)
            labels.append((k, idx))
    arms = []
    for n, (k, idx) in enumerate(labels):
        stop = labels[n + 1][0] if n + 1 < len(labels) else end
        body = lines[k + 1:stop]
        arms.append((idx, body, k + 1))
    return start, end, arms


def summarize(body):
    txt = "\n".join(body)
    # calls: any identifier followed by '('
    kw = {"if","for","while","switch","return","sizeof","defined","else","do","case","break"}
    calls = []
    for m in re.finditer(r"\b([A-Za-z_][A-Za-z0-9_]*)\s*\(", txt):
        name = m.group(1)
        if name in kw:
            continue
        calls.append(name)
    calls = list(dict.fromkeys(calls))
    strings = re.findall(r'"([^"\\]*(?:\\.[^"\\]*)*)"', txt)
    # non-FUN_ named calls are usually resolved API/helper names from Ghidra imports
    return {"calls": calls, "strings": strings}


def main():
    lines = SRC.read_text(encoding="utf-8", errors="replace").splitlines()
    start, end, arms = split_arms(lines)
    print("switch lines", start + 1, end + 1, "labels", len(arms))
    idxs = [a[0] for a in arms if a[0] is not None]
    missing = sorted(set(range(0, 250)) - set(idxs))
    print("case indices count", len(idxs), "min", min(idxs), "max", max(idxs))
    print("missing indices:", missing)
    out = {}
    for idx, body, ln in arms:
        sm = summarize(body)
        key = "default" if idx is None else str(idx)
        out[key] = {"line": ln, "body": body, "calls": sm["calls"], "strings": sm["strings"]}
    outp = Path(__file__).resolve().parent / "_builtin_arms.json"
    outp.write_text(json.dumps(out, indent=1), encoding="utf-8")
    print("wrote", outp)
    # print compact summary: case -> first line / calls
    for idx, body, ln in arms[:50]:
        sm = summarize(body)
        first = next((b.strip() for b in body if b.strip()), "")
        print(f"{(idx if idx is not None else 'default'):>6}: line {ln:4d} calls={len(sm['calls'])} {first[:90]}")
    print("...")
    # Call frequency across arms
    counts = Counter()
    for idx, body, ln in arms:
        for c in summarize(body)["calls"]:
            counts[c] += 1
    print("top calls:", counts.most_common(40))


if __name__ == "__main__":
    main()
