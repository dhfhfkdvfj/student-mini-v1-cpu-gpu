import json
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/baseline-results.json'))
recs=d['records']
# find one A2.3 and one A2.1 none-comparison record
def n_of(r): return int(r['case']['id'].split('-')[-1])
for r in recs:
    if n_of(r)==25:
        print('A2.3 rec:', json.dumps({k:r[k] for k in ('case','seed','status')}, ensure_ascii=False))
        print(' golden:', json.dumps(r.get('golden'), ensure_ascii=False)[:400])
        print(' obs:', json.dumps(r.get('observation'), ensure_ascii=False)[:400])
        print(' comparison:', json.dumps(r.get('comparison'), ensure_ascii=False)[:400])
        break
for r in recs:
    if n_of(r)<=12 and not (r.get('comparison') or {}).get('golden_bits'):
        print('A2.1 none-comparison rec:', r['case']['id'], 'seed', r['seed'], 'status', r['status'])
        print(' golden:', json.dumps(r.get('golden'), ensure_ascii=False)[:300])
        print(' obs:', json.dumps(r.get('observation'), ensure_ascii=False)[:300])
        print(' comparison:', json.dumps(r.get('comparison'), ensure_ascii=False)[:300])
        break
print('statuses of records:', {r['status'] for r in recs})
# count comparison keys
import collections
ck=collections.Counter()
for r in recs:
    c=r.get('comparison')
    ck[tuple(sorted(c.keys())) if c else None]+=1
for k,v in ck.items(): print(v, k)
