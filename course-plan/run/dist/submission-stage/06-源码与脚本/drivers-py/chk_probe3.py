import json, collections, os
pkg = '/mnt/c/1/student-mini-v1-cpu-gpu'
for name in ['cpu', 'gpu']:
    p = os.path.join(pkg, 'data/records', name + '.jsonl')
    st = collections.Counter(); n = 0; keys = None; first = None
    comp = collections.Counter()
    with open(p) as f:
        for line in f:
            line = line.strip()
            if not line: continue
            r = json.loads(line); n += 1
            if keys is None:
                keys = list(r); first = r
            st[r.get('status')] += 1
            c = r.get('comparison') or {}
            comp[c.get('status')] += 1
    print('==', name, 'n', n, 'keys', keys)
    print(' status', dict(st), 'comparison', dict(comp))
    r = first
    print(' rec0 case', r['case'].get('id'), 'obs keys', list(r['observation'])[:40])
    print(' obs', {k: r['observation'].get(k) for k in ('actual_status', 'cycles', 'instructions', 'platform', 'operator', 'seed', 'backend', 'case_id')})

p = os.path.join(pkg, 'data/summary/baselines.csv')
print(open(p).read()[:1500])
