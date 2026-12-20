#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
grep -rln 'wp5-cpu-nano12-os' py/ | head
echo "=== row keys"
python3 - <<'PYEOF'
import json
d=json.load(open('wp5-cpu-nano12-os.json'))
print(list(d.keys()))
r=d['rows'][0]
print(list(r.keys()))
for k in r:
    if k in ('cycles','total_cycles','tokens','arm'):
        print(k, r[k])
PYEOF
echo "=== generator scripts"
grep -rn 'wp5-cpu-nano12' py/*.py | head -20
