# -*- coding: utf-8 -*-
import json, os, collections
RUN='/mnt/c/1/course-plan/run'
j=json.load(open(os.path.join(RUN,'baseline-results.json')))
r=j['records'][0]
print('record keys', list(r.keys()))
print('record', json.dumps({k:v for k,v in r.items() if k in ('case','seed','prng','status','comparison')}, ensure_ascii=False)[:600])
print('inputs', json.dumps(r.get('inputs'), ensure_ascii=False)[:800])
print('golden keys', list(r.get('golden',{}).keys()) if isinstance(r.get('golden'),dict) else type(r.get('golden')))
print('observation keys', list(r.get('observation',{}).keys()) if isinstance(r.get('observation'),dict) else type(r.get('observation')))
print('case0', json.dumps(j['cases'][0], ensure_ascii=False)[:800])
# search for split anywhere in records (first 50)
keys=set()
def walk(o,pre=''):
    if isinstance(o,dict):
        for k,v in o.items():
            keys.add(pre+k)
            if isinstance(v,(dict,list)): walk(v,pre+k+'.')
    elif isinstance(o,list) and o and isinstance(o[0],(dict,list)):
        walk(o[0],pre+'[].')
walk(r)
print('all keys', sorted(keys)[:60])
# vectors file
v='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
if os.path.exists(v):
    lines=open(v).read().splitlines()
    print('vectors lines', len(lines))
    print('line0', lines[0][:800])
    sp=collections.Counter()
    for line in lines:
        d=json.loads(line)
        if 'split' in d: sp[d['split']]+=1
        q=d.get('question')
    print('split counter', dict(sp))
else:
    print('no vectors file', v)
