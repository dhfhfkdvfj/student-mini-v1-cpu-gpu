#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== gates.csv statuses ==="
python3 - <<'PY'
import csv
rows=list(csv.DictReader(open('/mnt/c/1/course-plan/run/physical-signoff/gates.csv')))
print(columns if False else 'cols=' + ','.join(rows[0].keys()))
from collections import Counter
c=Counter((r.get('chip') or r.get('platform'), r.get('status')) for r in rows)
for k,v in sorted(c.items()): print(k,v)
for r in rows:
    print(r.get('chip') or r.get('platform'), r.get('gate'), r.get('status'), (r.get('requirement') or r.get('title') or '')[:60])
PY
echo "=== build_signoff.py size/lines ==="
wc -l py/build_signoff.py
grep -n "def gates_cpu\|def gates_gpu\|def render_md\|def main\|score\|verdict" py/build_signoff.py | head -50
echo "=== files py/sh newest ==="
ls -lt py | head -15
echo "=== dist state ==="
ls -l dist/report.pdf dist/evidence-index.pdf dist/submission-final.zip dist/openram_lib_repro.json 2>&1
echo "=== scratch ==="
ls -ld /home/h18/sta-tmp/gds 2>&1
df -h /home | tail -1
