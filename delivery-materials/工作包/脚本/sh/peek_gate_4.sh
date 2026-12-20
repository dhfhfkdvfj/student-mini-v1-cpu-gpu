#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
DL=/mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu
echo "== data tree"
find "$PKG/data" -maxdepth 2 | head -40
echo "== README gate grep"
grep -n -iE 'gatesim|gate-level|gate level|post-route|routed' "$PKG/README.md" "$PKG/SPEC.json" | head -30
echo "== scripts matching replay/trace/activity/rom"
ls "$PKG/sources/scripts" | grep -E 'replay|trace|activity|rom|gate|physical' | head -60
echo "== gatesim.cpp usage"
sed -n '1,120p' "$PKG/sources/tools/gatesim/gatesim.cpp" | head -120
echo "== gatesim.cpp main region"
grep -n -E 'usage|Usage|argc|argv|--' "$PKG/sources/tools/gatesim/gatesim.cpp" | head -40
echo "== physical cpu dirs"
ls -la "$PKG/physical/cpu" | head -20
echo "== physical cpu top files"
ls -la "$PKG/physical/cpu/top" | head -30
echo "== rom-bank-00 files"
ls -la "$PKG/physical/cpu/rom-bank-00" 2>/dev/null | head -20
echo "== physical gpu dirs"
ls -la "$PKG/physical/gpu" | head -20
echo "== downloads pristine check"
ls -la "$DL/sources/integration/litex/native_nano_bios/Makefile" 2>/dev/null
grep -n O2 "$DL/sources/integration/litex/native_nano_bios/Makefile" 2>/dev/null | head
echo "== our cpu arm data"
ls -la /mnt/c/1/course-plan/run/logs/ | grep -iE 'cpu1000|cpuonly' | head -20
python3 - <<'PY'
import json,glob
p='/mnt/c/1/course-plan/run/logs/cpu1000_final.json'
try:
    d=json.load(open(p))
    print('keys', list(d.keys()))
except Exception as e:
    print('err', e)
PY
