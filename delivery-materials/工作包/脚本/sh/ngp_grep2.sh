#!/bin/bash
F=/mnt/c/1/course-plan/run/py/build_report.py
grep -n '134,495,598\|1.2244\|优化后格' "$F" | head
echo "== batch =="
tail -4 /mnt/c/1/course-plan/run/logs/nanogpu12_o2b.out
echo "== base json rows =="
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/nanogpu12_os.json'))
print('rows',len(d['rows']),'total',d['total_cycles'])
for r in d['rows'][:4]:
    print(r['index'], r['question'][:6], r['cycles'], r['instrs'], r['match_expected'])
EOF
