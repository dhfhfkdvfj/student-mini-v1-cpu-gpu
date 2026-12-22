#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
echo "=== Makefile"
cat "$W/Makefile"
echo "=== common.h"
cat "$W/common.h"
echo "=== device_compat.cc"
cat "$W/device_compat.cc"
echo "=== build.json keys"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/build.json'
d=json.load(open(p))
print(list(d.keys()))
for k,v in d.items():
    if isinstance(v,str) and len(v)<200: print(k,'=',v)
PY
