#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts mentioning cpu_student_mini_physical_top / dfi"
grep -lE 'dfi_p0|dfi_' "$SRC/scripts"/*.py 2>/dev/null | head -20
echo "== scripts mentioning cpu physical top"
grep -l 'cpu_student_mini_physical_top' "$SRC/scripts"/*.py 2>/dev/null | head -20
echo "== build dirs"
ls "$SRC/build/student-mini" | head -40
echo "== completion bindings keys of cpu physical top (names only)"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json'
d=json.load(open(p))
print("status", d.get("status"), "keys", list(d)[:20])
b=d.get("bindings") or {}
print("n bindings", len(b))
for k in list(b)[:60]:
    print(k)
PY
echo "== grep vx_sim / platform_rtl cpu"
grep -n "def \|_soc\|verilator\|dfi\|sim\.v" "$SRC/scripts/run_student_mini_cpu_activity_trace.py" | head -40
