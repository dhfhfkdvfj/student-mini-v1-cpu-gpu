#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
python3 - <<'PY'
import json, glob
W = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db'
p = sorted(glob.glob(W + '/runs/*/record.json'))[0]
d = json.load(open(p))
print('PATH', p)
print(json.dumps(d, ensure_ascii=False)[:1200])
ref = json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
print('REF keys', list(ref['records'][0].keys()))
print(json.dumps(ref['records'][0], ensure_ascii=False)[:1200])
PY
