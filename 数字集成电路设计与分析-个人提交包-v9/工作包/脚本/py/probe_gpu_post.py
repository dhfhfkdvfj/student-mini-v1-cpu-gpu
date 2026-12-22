import json, collections, os
R = '/mnt/c/1/course-plan/run'
p = f'{R}/dist/gpu_netlist_post.json'
d = json.load(open(p))
print(list(d.keys()))
print('counts', d.get('counts'))
recs = d.get('records') or []
print('nrec', len(recs))
if recs:
    r = recs[0]
    print('keys', list(r.keys())[:24])
    print('case', r.get('case'), 'case_id', r.get('case_id'), 'operator', r.get('operator'), 'seed', r.get('seed'))
    print('comparison', str(r.get('comparison'))[:240])
    print('observation', str(r.get('observation'))[:240])
c = collections.Counter()
for r in recs:
    cmp = r.get('comparison') or {}
    c[cmp.get('status', r.get('status'))] += 1
print('status counter', c)
print('sum_cycles', sum((r.get('observation') or {}).get('cycles', 0) for r in recs))
print('--- checklist_metrics keys')
m = json.load(open(f'{R}/dist/checklist_metrics.json'))
print(list(m.keys()))
print('self_score', m.get('self_score'))
