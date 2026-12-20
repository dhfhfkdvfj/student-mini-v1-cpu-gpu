import json
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/gpu-results-r2.json'))
r=d['records'][0]
print(list(r.keys()))
print(json.dumps({k:r[k] for k in r if k not in ('observation',)}, ensure_ascii=False)[:800])
print('OBS:', json.dumps(r.get('observation'), ensure_ascii=False)[:500])
