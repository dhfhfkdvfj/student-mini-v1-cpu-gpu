#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
import json, collections
r = json.load(open('accel-p3-gate.json'))
c = collections.Counter()
for x in r['records']:
    c[(x.get('expected_status'), x.get('match'))] += 1
print(c)
recs = [x for x in r['records'] if not x.get('match')][:5]
for x in recs:
    print(x.get('index'), x.get('case'), x.get('expected_status'), x.get('status'), x.get('cycles'), x.get('mismatches', x.get('detail',''))[:200] if isinstance(x.get('detail'),str) else x.keys())
EOF
