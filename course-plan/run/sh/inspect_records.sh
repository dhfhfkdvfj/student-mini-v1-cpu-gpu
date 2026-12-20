#!/bin/bash
set -u
python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
recs = d['records']
print('records', len(recs))
print(json.dumps(recs[0], ensure_ascii=False)[:600])
print('...')
ops = {}
for r in recs:
    ops.setdefault(r.get('operator'), []).append(r)
print({k: len(v) for k, v in ops.items()})
print('keys of record:', list(recs[0]))
PY
echo "== accel log sample =="
grep 'STUDENT_CPU ordinal' /mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log | head -3
grep 'STUDENT_CPU ordinal' /mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log | grep -c mismatch || true
