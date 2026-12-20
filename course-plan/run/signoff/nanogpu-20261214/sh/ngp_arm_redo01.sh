#!/bin/bash
set -u
P=/mnt/c/1/course-plan/run/logs/nanogpu12_o2b.json
python3 - "$P" <<'EOF'
import json, sys
p = sys.argv[1]
d = json.load(open(p))
d['rows'] = [r for r in d['rows'] if r['index'] not in (0, 1)]
json.dump(d, open(p, 'w'), ensure_ascii=False, indent=1)
print('kept', len(d['rows']))
EOF
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python /mnt/c/1/course-plan/run/py/nanogpu12_arm.py o2b --limit 2 2>&1 | tail -6
