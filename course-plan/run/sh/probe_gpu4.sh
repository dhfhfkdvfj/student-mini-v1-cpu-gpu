#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu
G=$C/sources/grading_tools/run_gpu_platform_rtl.py
echo "== runner head =="
sed -n '1,70p' $G
echo
echo "== runner CLI =="
grep -n "add_argument\|def main\|status\|VORTEX" $G | head -40
echo
echo "== newest platform build dir =="
ls -dt $C/sources/build/student-mini/gpu-platform-rtl/*/ | head -3
D=$(ls -dt $C/sources/build/student-mini/gpu-platform-rtl/*/ | head -1)
echo "DIR=$D"
ls -la "$D" | head -20
echo "-- build.json --"
python3 -c "import json,sys;d=json.load(open('$D/build.json'));print({k:(str(v)[:120]) for k,v in d.items()})" 2>&1 | head -20
echo "-- run-command.sh --"
cat "$D/run-command.sh" 2>/dev/null | head -5
