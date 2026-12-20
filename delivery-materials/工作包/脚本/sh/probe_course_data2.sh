#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu
ls -la $P/data
echo "=== golden/nano/resources/records ==="
find $P/data/golden $P/data/nano $P/data/resources $P/data/records -maxdepth 2 -type f -printf '%p %s\n' 2>/dev/null | head -60
echo "=== nano sessions keys ==="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/data/nano/sessions.json'
d=json.load(open(p))
print(type(d), list(d.keys())[:20] if isinstance(d,dict) else len(d))
if isinstance(d,dict):
    for k,v in d.items():
        print(k, type(v), (len(v) if hasattr(v,'__len__') else v))
        if isinstance(v,dict):
            print('  ', list(v.keys())[:20])
PY
echo "=== package top ==="
ls $P | head -40
echo "=== resources ==="
ls -la $P/data/resources 2>/dev/null | head -30
