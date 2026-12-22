set -e
python3 - <<'PY'
import json
P='/mnt/c/1/course-plan/run/'
for name in ('baseline-results.json','candidate-results.json'):
    d=json.load(open(P+name))
    print('==',name)
    print({k:d.get(k) for k in ('status','backend','counts','numeric_matches','total_cycles','platform','formal_baseline') if k in d})
    b=d.get('bindings')
    if isinstance(b,dict):
        for k,v in list(b.items())[:12]: print('  B',k,v)
    recs=d.get('records',[])
    print('nrec',len(recs),'keys',list(recs[0]) if recs else None)
    if recs: print('rec0', json.dumps(recs[0])[:400])
d=json.load(open(P+'logs/cpu1000_final.json'))
print('== cpu1000_final keys', list(d))
for a,v in d.get('arms',{}).items():
    print(a, {k:v.get(k) for k in ('flags','total_cycles','counter','n') if k in v})
PY
