ls -la /home/h18/course/student-mini-v1-cpu-gpu/power/ 2>&1
echo ---
ls -la /home/h18/course/student-mini-v1-cpu-gpu/power/cpu 2>&1 | head -30
echo ---
python3 - <<'PY'
import json, os
for p in ['/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json','/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json']:
    try:
        d=json.load(open(p))
        print('==', p)
        print(sorted(d.keys()))
        for k in ('status','reason','elapsed_seconds','counts','records','programs','cases','inputs','checks'):
            if k in d:
                v=d[k]
                print(k, str(v)[:400])
        b=d.get('bindings')
        if b:
            if isinstance(b, list):
                print('bindings', len(b), [str(x)[:120] for x in b[:12]])
            else:
                print('bindings', list(b)[:40])
        a=d.get('artifacts')
        if isinstance(a, list):
            print('artifacts', len(a), [str(x)[:160] for x in a[:6]])
        elif isinstance(a, dict):
            print('artifacts', list(a)[:10])
    except Exception as e:
        print('ERR', p, e)
PY
