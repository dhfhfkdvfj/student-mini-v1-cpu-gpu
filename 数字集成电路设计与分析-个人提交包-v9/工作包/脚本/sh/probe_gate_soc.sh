#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/signoff/gate-replay-20261213 || exit 1
echo "== files"; ls -l | head -15
echo "== batch.log"; head -30 batch.log
echo "== gatesim-c000 keys"; python3 - <<'PY'
import json
d = json.load(open('gatesim-c000.json'))
print(list(d)[:25])
for k, v in d.items():
    if not isinstance(v, list):
        print(k, str(v)[:200])
PY
echo "== batch json"; python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/gate-batch-cur.json'))
for k in ['cases', 'matched', 'mismatched_cases', 'total_checked_cycles', 'total_mismatched_cycles',
          'gate_cycles_sum', 'rtl_cycles_sum', 'netlist_sha256']:
    print(k, d.get(k))
print('rec0', d['records'][0] if d.get('records') else None)
PY
echo "== script"; head -40 p3_gate_batch.sh
