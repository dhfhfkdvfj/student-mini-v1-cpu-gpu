import json
R='/mnt/c/1/course-plan/run'
print('cpu_geomean.json:', open(R+'/logs/cpu_geomean.json',encoding='utf-8').read()[:600])
g=json.load(open(R+'/logs/gpu_opt_compare.json'))
print('gpu keys', [k for k in g.keys()][:12])
print('gpu sample row keys', list(g['rows'][0].keys()))
print('row0', json.dumps(g['rows'][0])[:300])
for k in ['status','pass','identical','mismatched','pairwise_exact','speedup','geomean','total_ratio','rows_count']:
    if k in g: print(' g',k, str(g[k])[:200])
c=json.load(open(R+'/candidate-results.json'))
print('cand status', c.get('status'), c.get('counts'), 'records', len(c.get('records',[])))
print('cand rec0 comparison status', (c['records'][0].get('comparison') or {}).get('status'))
