set -e
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
for a in ('os','o2b'):
    r=d['arms'][a]['records'][0]
    print(a, list(r))
    print({k:str(v)[:80] for k,v in r.items()})
PY
