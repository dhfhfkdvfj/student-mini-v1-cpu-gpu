#!/bin/bash
tail -5 /mnt/c/1/course-plan/run/logs/nanogpu12_o2b.out
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/nanogpu12_o2b.json'))
print('rows', len(d['rows']), 'total', d['total_cycles'])
for r in d['rows'][:2]:
    print(r['index'], r.get('flags'), r.get('patch'), r.get('cycles'), r.get('instrs'), r.get('match_expected'))
EOF
