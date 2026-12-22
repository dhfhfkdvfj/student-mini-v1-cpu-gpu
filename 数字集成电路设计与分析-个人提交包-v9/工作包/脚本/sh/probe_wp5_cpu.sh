#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
ls run/wp5-cpu 2>/dev/null | head
echo '== nano json keys'
python3 - <<'EOF'
import json
for p in ['run/wp5-cpu-nano12-os.json','run/wp5-cpu-nano12-o2b.json']:
    try:
        d=json.load(open(p)); print(p, list(d.keys())[:20], d.get('flags') or d.get('arm'))
    except Exception as e: print(p,e)
EOF
echo '== scripts mentioning wp5-cpu-nano'
ls run/sh | grep -i 'wp5\|nano' | head -40
grep -rl 'wp5-cpu-nano' run/py run/sh 2>/dev/null | head
echo '== scalar source hashes'
sha256sum run/wp5-cpu/student_mini_scalar.c 2>/dev/null
sha256sum /home/h18/course/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c*
