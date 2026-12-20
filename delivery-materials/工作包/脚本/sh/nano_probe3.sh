#!/bin/bash
cd /mnt/c/1/student-mini-v1-cpu-gpu || exit 1
echo "== sessions.json structure =="
python3 - <<'PY'
import json
d = json.load(open('data/nano/sessions.json'))
print(list(d) if isinstance(d, dict) else type(d))
for k, v in (d.items() if isinstance(d, dict) else []):
    print('KEY', k, type(v), (list(v) if isinstance(v, dict) else len(v)))
    ss = v['sessions'] if isinstance(v, dict) and 'sessions' in v else v
    print(' count', len(ss))
    print(json.dumps(ss[0], ensure_ascii=False)[:400])
PY
echo "== nano run scripts in course-plan =="
ls -l /mnt/c/1/course-plan/run/sh/ | grep -i nano
echo "== export_nano_question.py usage =="
sed -n '1,30p' /mnt/c/1/course-plan/run/py/export_nano_question.py
