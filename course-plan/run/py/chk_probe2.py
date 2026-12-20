import json, re, os, glob

run = '/mnt/c/1/course-plan/run'

def hdr(p):
    try:
        d = json.load(open(p))
    except Exception as e:
        return {'err': str(e)}
    return d

for name in ['baseline-results.json', 'candidate-results.json', 'wp5-cpu/results.json', 'gpu-results.json', 'gpu-results-r2.json']:
    d = hdr(os.path.join(run, name))
    if 'err' in d:
        print(name, 'ERR', d['err']); continue
    keys = list(d)[:20]
    print('==', name, 'bytes', os.path.getsize(os.path.join(run, name)))
    print(' keys', keys)
    print(' platform', d.get('platform'), 'status', d.get('status'), 'backend', d.get('backend'))
    c = d.get('counts') or {}
    print(' counts', c, 'nrec', len(d.get('records', [])))
    recs = d.get('records') or []
    if recs:
        r = recs[0]
        print(' rec0 keys', list(r)[:30])
        print(' rec0 short', {k: r[k] for k in list(r) if k in ('ordinal', 'case_id', 'operator', 'seed', 'status', 'actual_status', 'cycles', 'instructions', 'backend', 'selected', 'expected_status')})

# count statuses per operator and category for route B
print('\n=== wp5-cpu results detail')
d = json.load(open(os.path.join(run, 'wp5-cpu/results.json')))
print(list(d))
for k in d:
    if isinstance(d[k], (str, int, float)):
        print(' ', k, '=', d[k])
recs = d.get('records') or []
if recs:
    from collections import Counter
    print(' n', len(recs), 'status', Counter(r.get('status') for r in recs))
    ops = Counter(r.get('operator') for r in recs)
    print(' ops', ops)
    print(' sample', recs[0])
