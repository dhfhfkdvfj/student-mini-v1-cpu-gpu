#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
for f in run/logs/cpuonly-os.log run/logs/cpuonly-o2b.log run/logs/cpuonly-opt-src.log; do
  echo "== $f"
  grep -m2 'STUDENT_CPU ordinal=' "$f"
done
python3 - <<'EOF'
import json
r=[json.loads(l) for l in open('/mnt/c/1/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')]
print('golden0', r[0]['golden']['observation']['cycles'], r[0]['golden']['observation']['instructions'])
print('golden1', r[1]['golden']['observation']['cycles'], r[1]['golden']['observation']['instructions'])
print('golden keys', list(r[0]['golden'].keys()))
print('observation keys', list(r[0]['golden']['observation'].keys()))
EOF
