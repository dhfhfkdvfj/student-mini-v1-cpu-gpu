#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/SPEC.json'))
print('top keys', list(d))
for k in ('operators','p1','p2','p3','scenario'):
    if k in d:
        print('##',k, json.dumps(d[k], ensure_ascii=False)[:2500])
EOF
