#!/usr/bin/env bash
set -eu
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
python3 - "$NEW/vortex-build/sim/rtlsim/Makefile" "$NEW/source/sim/rtlsim/Makefile" <<'PY'
import sys, pathlib
for p in map(pathlib.Path, sys.argv[1:]):
    if not p.exists():
        print("missing", p); continue
    txt = p.read_text()
    lines = txt.split("\n")
    out = []
    for ln in lines:
        if ln.startswith("VL_FLAGS += --timing") and "gate-src" in ln:
            toks = ln.split()
            keep = [t for t in toks if not (
                t.endswith("vortex_dp_80x64_w4.v") or t.endswith("vortex_sp_32x1024_w4.v") or
                t.endswith("vortex_sp_32x256_w1.v") or t.endswith("vortex_sp_64x128_w8.v"))]
            ln = " ".join(keep)
        out.append(ln)
    p.write_text("\n".join(out))
    print("dedup", p)
PY
grep -n "gate-src" "$NEW/vortex-build/sim/rtlsim/Makefile" | head -2
