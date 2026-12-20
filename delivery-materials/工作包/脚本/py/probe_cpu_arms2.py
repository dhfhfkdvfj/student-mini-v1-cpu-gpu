import json
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/cpu1000_final.json'))
print('keys', list(d.keys()))
for a,v in d.get('arms',{}).items():
    print(' arm',a,'keys',list(v.keys())[:12], 'total', v.get('total_cycles'))
    for k2 in v:
        if isinstance(v[k2], list): print('   list',k2,len(v[k2]), str(v[k2][0])[:150])
c=json.load(open(R+'/candidate-results.json'))
print('cand keys', list(c.keys()))
print({k:c[k] for k in c if k!='records'})
print('cand rec0', json.dumps(c['records'][0], ensure_ascii=False)[:300])
b=json.load(open(R+'/baseline-results.json'))
print('base keys', list(b.keys()))
print('base rec0 cmp', json.dumps((b['records'][0].get('comparison') or {}), ensure_ascii=False)[:300])
