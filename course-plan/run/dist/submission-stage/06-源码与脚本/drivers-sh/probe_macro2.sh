#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== macro models search"
find $G/sources -maxdepth 6 -name 'vortex_sp_64x128_w8*.v' 2>/dev/null | head
find $G -maxdepth 6 -path '*vortex-banked*' -name '*.v' 2>/dev/null | head
echo "=== staging manifest"
find $G/sources -name 'staged-openram-banked-manifest.json' | head -3
F=$(find $G/sources -name 'staged-openram-banked-manifest.json' | head -1)
if [ -n "$F" ]; then python3 - "$F" <<'EOF'
import json,sys
d=json.load(open(sys.argv[1]))
print(type(d), list(d)[:12] if isinstance(d,dict) else len(d))
s=json.dumps(d)[:2000]
print(s)
EOF
fi
echo "=== gate power helper defs"
grep -n '^def \|^class \|^[A-Z_]* =' $G/sources/scripts/student_mini_gate_power.py | head -60
echo "=== faultopt"
ls /mnt/c/1/course-plan/run/abl/faultopt | head
grep -n 'student_mini_host' /mnt/c/1/course-plan/run/abl/faultopt/Makefile 2>/dev/null | head
echo "=== activity script"
sed -n '1,82p' $G/sources/scripts/run_student_mini_gpu_activity_trace.py