cd /mnt/c/1/course-plan || exit 1
/usr/bin/python3 - <<'PY'
import json
p='run/data/nano/sessions.json'
d=json.load(open(p))
print(type(d), len(d))
items = d if isinstance(d,list) else d.get('sessions', d)
for i,s in enumerate(items[:15]):
    q = s.get('question') or s.get('prompt') or s.get('name')
    print(i, type(s).__name__, (q or '')[:60], '| keys:', ','.join(list(s)[:6]))
PY
echo "== nano12 result file =="
/usr/bin/python3 - <<'PY'
import json
for p in ('run/logs/nanogpu12_os.json','run/wp5-cpu-nano12-o2b.json','run/logs/nano12_arm_os.json'):
    try:
        d=json.load(open(p))
    except Exception as e:
        print(p,'--',e); continue
    rows = d.get('rows') or d.get('images') or d
    print(p, type(d).__name__, len(rows) if hasattr(rows,'__len__') else '?')
    if isinstance(rows,list):
        for r in rows[:3]: print('  ', {k:r[k] for k in list(r)[:5]})
PY
