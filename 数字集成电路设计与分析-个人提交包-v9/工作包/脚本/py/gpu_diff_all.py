import json, glob, os

W = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*'),
           key=os.path.getmtime)[-1]
ref = {r['observation']['ordinal']: r['observation'] for r in json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))['records']}
bad = []
for i in range(1000):
    p = os.path.join(W, 'runs', f'{i:04d}-c0', 'record.json')
    if not os.path.exists(p):
        bad.append((i, 'missing'))
        continue
    d = json.load(open(p))
    o = d['output']
    r = ref[i]
    for f in ('actual_status', 'actual_bits', 'selected', 'primitive'):
        a, b = o.get(f), r.get(f)
        if a != b:
            bad.append((i, f, a, b, d.get('device_fault'), r.get('device_fault')))
print('mismatch records', len(bad))
for row in bad[:10]:
    print(row)
