#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 py/build_signoff.py > logs/signoff_build2.log 2>&1
echo RC=$?
tail -20 logs/signoff_build2.log
awk -F, 'NR>1{print $1, $2, $4}' physical-signoff/gates.csv
python3 - <<'EOF'
import json
for c in ('cpu','gpu'):
    d=json.load(open(f'physical-signoff/{c}/signoff.json'))
    s=d['summary']
    print(c, s['gates_pass'], s['gates_partial'], s['gates_fail'], s['gates_not_verifiable'], s['completeness'])
EOF
