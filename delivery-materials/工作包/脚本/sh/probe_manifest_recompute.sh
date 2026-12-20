#!/bin/bash
cd /mnt/c/1/course-plan
echo ==manifests
ls -lt run/release | head -6
python3 - <<'PY'
import json,glob
fs=sorted(glob.glob('/mnt/c/1/course-plan/run/release/manifest-*.json'))
m=json.load(open(fs[-1]))
print(fs[-1], {k:(v if not isinstance(v,(dict,list)) else (len(v) if isinstance(v,list) else list(v)[:5])) for k,v in m.items()})
PY
echo ==recompute
grep -c '^| D' run/复算报告.md || true
grep -n 'PASS\|项' run/复算报告.md | head -10
echo ==report data
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/report/data.json'))
print(list(d.keys()))
PY
