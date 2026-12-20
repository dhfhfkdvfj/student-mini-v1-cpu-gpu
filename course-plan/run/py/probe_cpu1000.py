# -*- coding: utf-8 -*-
import json, collections
RUN='/mnt/c/1/course-plan/run'
b=json.load(open(RUN+'/baseline-results.json'))
print('baseline top:', {k:b[k] for k in ('platform','operator','status','formal_baseline','counts','numeric_matches','reason') if k in b})
rec=b['records'][0]
print('rec status', rec['status'], 'obs', {k:rec['observation'].get(k) for k in ('actual_status','backend','cycles','instructions','numeric_match')})
print('rec statuses', collections.Counter(r['status'] for r in b['records']))
print('case0 status', b['cases'][0]['status'], 'numeric', b['cases'][0]['numeric'].get('status'))
print('rec keys', list(rec.keys())); print('comp keys', list(rec['comparison'].keys()))
print('gold', {k:str(v)[:80] for k,v in rec['golden'].items()})
# wp5-cpu results
c=json.load(open(RUN+'/wp5-cpu/results.json'))
print('wp5-cpu:', type(c).__name__, list(c)[:15] if isinstance(c,dict) else len(c))
if isinstance(c,dict):
    print('  platform', c.get('platform'), 'counts', c.get('counts'), 'records', len(c.get('records',[])))
    r0=c.get('records',[{}])[0]
    print('  rec0 keys', list(r0.keys())[:20]); print('  rec0', json.dumps({k:str(v)[:100] for k,v in r0.items() if k in ('case','seed','status','platform','operator')}, ensure_ascii=False))
