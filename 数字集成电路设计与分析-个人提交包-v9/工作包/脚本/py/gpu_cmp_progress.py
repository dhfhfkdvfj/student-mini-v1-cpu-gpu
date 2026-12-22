import json, glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
ref = json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))['records']
by = {r['observation']['ordinal']: r for r in ref}
ok = bad = 0
for i in range(0, 200):
    p = os.path.join(W, 'runs', f'{i:04d}-c0', 'record.json')
    if not os.path.exists(p):
        continue
    d = json.load(open(p))
    r = by[i]['observation']
    same = d['output'].get('actual_bits') == r.get('actual_bits') and d['output'].get('actual_status') == r.get('actual_status')
    if same:
        ok += 1
    else:
        bad += 1
        if bad <= 5:
            print('MISMATCH', i, d['output'].get('actual_status'), r.get('actual_status'),
                  str(d['output'].get('actual_bits'))[:80], '|ref|', str(r.get('actual_bits'))[:80])
print('compared', ok + bad, 'same', ok, 'diff', bad)
