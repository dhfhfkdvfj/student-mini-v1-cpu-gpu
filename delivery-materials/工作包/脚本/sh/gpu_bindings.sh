#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
python3 - <<'PY'
import json
W='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db'
d=json.load(open(W+'/build.json'))
b=d['bindings']
print('bindings type', type(b), len(b))
items = b.items() if isinstance(b,dict) else [(x.get('path'),x) for x in b]
for k,v in list(items)[:12]:
    print(k, str(v)[:90])
print('--- any cu?')
for k,v in (b.items() if isinstance(b,dict) else []):
    if 'cu' in str(k) or 'student_mini' in str(k): print(k, str(v)[:120])
PY
echo "=== runner refs to bindings"
grep -n "bindings\|source changed\|binding" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py | head -30
