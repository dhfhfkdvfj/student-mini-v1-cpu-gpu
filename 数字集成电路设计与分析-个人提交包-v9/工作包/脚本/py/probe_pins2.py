import json, re, os, gzip

P = "/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition"
s = json.load(open(os.path.join(P, "summary.json")))
print("summary keys", list(s.keys()))
for k in ("blocks",):
    if k in s:
        bs = s[k]
        if isinstance(bs, dict):
            print(" blocks dict keys:", list(bs.keys()))
            for nm, b in bs.items():
                print(" block", nm, {kk: b.get(kk) for kk in ("chip_edge_pins", "cells", "macros", "origin", "size", "die", "vertical_edge_pins", "horizontal_edge_pins") if isinstance(b, dict)} if isinstance(b, dict) else str(b)[:200])
        else:
            for b in bs:
                print(" block", str(b)[:200])
for k in list(s.keys()):
    if k not in ("blocks",):
        print(k, str(s[k])[:300])
for q in ("q0_LL", "q1_LR", "q2_UL", "q3_UR"):
    io = os.path.join(P, q, "io.tcl")
    txt = open(io, errors="replace").read()
    print("=====", q, "io.tcl", len(txt))
    print(txt[:400].replace("\n", " | "))
    print(" rst_ni:", txt.count("rst_ni"), " mem_rsp_tag_i[17]:", txt.count("mem_rsp_tag_i[17]"), " [18]:", txt.count("mem_rsp_tag_i[18]"), " [16]:", txt.count("mem_rsp_tag_i[16]"))
    for pat in ("set_pin_placement", "set_io_pin", "PINS", "pin"):
        if pat in txt:
            print(" has", pat, txt.count(pat))
for q in ("q0_LL", "q1_LR"):
    d = json.load(open(os.path.join(P, q, "chip_pins.json")))
    print(q, "chip_pins", len(d), d[0] if d else None)
# search whole physical for rst_ni mentions outside DEF
import subprocess
for chip in ("cpu", "gpu"):
    base = os.path.join("/home/h18/course/student-mini-v1-cpu-gpu/physical", chip)
    out = []
    for root, dirs, files in os.walk(base):
        for f in files:
            fp = os.path.join(root, f)
            if f.endswith(".gz"):
                try:
                    data = gzip.open(fp, "rb").read()
                except Exception:
                    continue
                if b"rst_ni" in data and "6_final" not in f:
                    out.append((os.path.relpath(fp, base), data.count(b"rst_ni")))
            elif os.path.getsize(fp) < 5_000_000:
                try:
                    data = open(fp, "rb").read()
                except Exception:
                    continue
                if b"rst_ni" in data:
                    out.append((os.path.relpath(fp, base), data.count(b"rst_ni")))
    print(chip, "files mentioning rst_ni:", out[:30])
print("===== cpu top config.mk")
print(open("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config/config.mk", errors="replace").read()[:1500])
print("===== cpu top macro-placement.tcl head")
print(open("/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config/macro-placement.tcl", errors="replace").read()[:800])
