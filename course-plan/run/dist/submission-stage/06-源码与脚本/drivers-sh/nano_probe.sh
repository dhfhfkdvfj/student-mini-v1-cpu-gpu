#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
echo "== nano data files =="
ls -l data/nano/ 2>/dev/null | head
echo "== sessions.json head =="
python3 - <<'PY'
import json
d = json.load(open('/mnt/c/1/course-plan/data/nano/sessions.json'))
print(type(d), len(d) if hasattr(d, '__len__') else '')
if isinstance(d, dict):
    for k in list(d)[:5]:
        v = d[k]
        print(k, type(v), (len(v) if hasattr(v, '__len__') else ''))
        s = json.dumps(v, ensure_ascii=False)
        print(s[:300])
elif isinstance(d, list):
    print(json.dumps(d[0], ensure_ascii=False)[:500])
PY
echo "== nano-related scripts in project =="
grep -rln 'sessions.json\|nano' --include='*.py' --include='*.sh' --include='*.md' . 2>/dev/null | grep -v '_report_D\|node_modules' | head -20
