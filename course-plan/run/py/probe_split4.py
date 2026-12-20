# -*- coding: utf-8 -*-
import json, collections
RUN='/mnt/c/1/course-plan/run'
j=json.load(open(RUN+'/baseline-results.json'))
sp=collections.Counter(); topk=collections.Counter(); length=collections.Counter(); hidden=collections.Counter()
scen_split=collections.Counter()
for r in j['records']:
    c=r['case']; s=c.get('shape',{})
    sp[s.get('splits','(absent=1)')]+=1
    topk[s.get('topk')]+=1
    length[s.get('length')]+=1
    hidden[s.get('hidden')]+=1
    if s.get('splits') is not None:
        scen_split[(c['scenario'], s.get('splits'))]+=1
print('splits', dict(sp)); print('topk', dict(topk)); print('length range', min(k for k in length if k), max(k for k in length if k))
print('hidden', dict(hidden)); print('split scenarios', dict(scen_split))
# check status across the result files (CPU/GPU)
for fn in ['baseline-results.json','candidate-results.json','gpu-results.json','gpu-results-r2.json']:
    p=RUN+'/'+fn
    try:
        d=json.load(open(p))
    except Exception as e:
        print(fn,'ERR',e); continue
    recs=d.get('records',[])
    sc=collections.Counter()
    for r in recs:
        shape=r.get('case',{}).get('shape',{})
        s=shape.get('splits')
        if s is not None:
            sc[(r.get('case',{}).get('scenario'), s, r.get('status'))]+=1
    print(fn, 'records', len(recs), 'counts', d.get('counts'),
          'split-status', dict(sc) if sc else None)
