#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
IMG=$R/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
ls -la $IMG
echo "== prepare script help =="
grep -n "add_argument\|def main\|image-dir\|work" $R/sources/scripts/prepare_student_mini_native_gpu.py | head -30
echo "== image manifest =="
python3 - <<'EOF'
import json,glob
for f in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbf*/manifest.json'):
    d=json.load(open(f))
    print(json.dumps({k:v for k,v in d.items() if not isinstance(v,(list,dict))}, ensure_ascii=False))
    for k in ('prompt_tokens','tokens','expected_tokens','question'):
        if k in d: print(k, d[k])
EOF
