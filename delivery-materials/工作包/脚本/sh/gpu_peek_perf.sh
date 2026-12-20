#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
grep -n "PERF\s*=\|PERF " /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/assemble_student_mini_gpu_counters.py | head -5
echo "=== baseline records (ordinal 0 c0, 300 c0, 620 c0)"
python3 - <<'PY'
import json
W='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db'
for o in (0, 300, 620, 900):
    d=json.load(open(f'{W}/runs/{o:04d}-c0/record.json'))
    print(o, 'status', d['output']['actual_status'], 'instr', d['instructions'], 'cycles', d['cycles'], 'launches', d.get('device_launches'))
PY
