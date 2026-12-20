#!/usr/bin/env python3
"""Strip internal_power groups (analytical OpenRAM artifact) from generated SRAM libs."""
import os, re, sys

SRC = "/home/h18/openram_work"
DST = "/home/h18/sta-tmp/cleanlibs"
os.makedirs(DST, exist_ok=True)

NAME_RE = re.compile(r"^(\s*)internal_power\s*\(\s*\)\s*\{", re.M)

def strip_internal(text):
    out = []
    i = 0
    removed = 0
    while True:
        m = NAME_RE.search(text, i)
        if not m:
            out.append(text[i:])
            break
        out.append(text[i:m.start()])
        # find matching brace from m.end()-1
        j = m.end() - 1
        depth = 0
        while j < len(text):
            c = text[j]
            if c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth == 0:
                    break
            j += 1
        removed += 1
        i = j + 1
        # skip trailing newline
        if i < len(text) and text[i] == "\n":
            i += 1
    return "".join(out), removed

for d in sorted(os.listdir(SRC)):
    p = os.path.join(SRC, d)
    libs = [f for f in os.listdir(p) if f.endswith("_TT_1p8V_25C.lib")] if os.path.isdir(p) else []
    for f in libs:
        src = os.path.join(p, f)
        text = open(src, encoding="utf-8", errors="ignore").read()
        new, n = strip_internal(text)
        dst = os.path.join(DST, f)
        open(dst, "w", encoding="utf-8").write(new)
        print(f"{f}: removed {n} internal_power groups, {len(text)} -> {len(new)} bytes")
