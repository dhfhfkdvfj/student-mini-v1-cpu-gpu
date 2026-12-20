import json, collections
R = '/mnt/c/1/course-plan/run'
for name in ['dist/cpu_netlist_pre.json','dist/cpu_netlist_post.json','dist/gpu_netlist_pre.json','dist/gpu_netlist_post.json']:
    d = json.load(open(f'{R}/{name}'))
    print('==', name, list(d.keys()))
    print('counts', d.get('counts'))
    recs = d.get('records') or []
    print('nrec', len(recs))
    if recs:
        r = recs[0]
        print('keys', list(r.keys())[:20])
        print('case', r.get('case'), 'case_id', r.get('case_id'), 'operator', r.get('operator'), 'seed', r.get('seed'))
        print('comparison', str(r.get('comparison'))[:200])
        print('observation', str(r.get('observation'))[:160])
    c = collections.Counter()
    for r in recs:
        cmp = r.get('comparison') or {}
        c[cmp.get('status', r.get('status'))] += 1
    print('status counter', c)
    cid = collections.Counter()
    for r in recs:
        case = r.get('case') or {}
        cid[r.get('case_id') or case.get('id')] += 1
    print('unique cases', len(cid), 'sample', list(cid.items())[:3])
print('--- checklist_metrics existing keys')
m = json.load(open(f'{R}/dist/checklist_metrics.json'))
print(list(m.keys()))
print('self_score', m.get('self_score'))
