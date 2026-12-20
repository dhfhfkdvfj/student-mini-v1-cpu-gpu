#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== diff scripts vs grading_tools runner";
diff -q "$S/scripts/run_student_mini_gpu_platform_rtl.py" "$S/grading_tools/run_gpu_platform_rtl.py" || true
echo "=== trace bridge files";
ls -la "$S/tests/rtl/" | grep -i 'gpu.*bridge\|trace' | head
echo "=== grading_tools list";
ls "$S/grading_tools" | head -30
echo "=== 045ca934 inputs.json keys";
python3 - <<'PY'
import json
from pathlib import Path
p=Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/inputs.json')
d=json.loads(p.read_text())
print(list(d.keys()))
for k in ('status','platform','input_directory','functional','boundary','reason'):
    print(k, str(d.get(k))[:200])
print('nbindings', len(d.get('bindings',{})))
PY
echo "=== our gpu_run_full.sh head";
sed -n '1,40p' /mnt/c/1/course-plan/run/sh/gpu_run_full.sh 2>/dev/null || ls /mnt/c/1/course-plan/run/sh | grep gpu_run
