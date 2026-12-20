#!/usr/bin/env python3
"""Route-B scoring evidence survey part 2: SPEC numeric, case classes, pass rates, reporting status."""
import json, os, collections

RUN = '/mnt/c/1/course-plan/run'
PKG = '/mnt/c/1/student-mini-v1-cpu-gpu'

def load(p):
    with open(p) as f:
        return json.load(f)

spec = load(os.path.join(PKG, 'SPEC.json'))
print('=== SPEC numeric ===')
print(json.dumps(spec.get('numeric'), ensure_ascii=False, indent=1)[:1500])
print('=== SPEC operators ===')
print(json.dumps(spec.get('operators'), ensure_ascii=False)[:400])
print('=== SPEC hardware ===')
print(json.dumps(spec.get('hardware'), ensure_ascii=False)[:1800])
print('=== SPEC nano ===')
print(json.dumps(spec.get('nano'), ensure_ascii=False, indent=1)[:1200])

print('=== cases.csv ===')
p = os.path.join(PKG, 'data', 'summary', 'cases.csv')
if os.path.exists(p):
    print(open(p).read()[:1200])

print('=== cpu1000_final arms status ===')
d = load(os.path.join(RUN, 'logs', 'cpu1000_final.json'))
for arm, v in d['arms'].items():
    recs = v['records']
    print(arm, 'records type', type(recs).__name__, recs if not isinstance(recs,(list,dict)) else len(recs))
    if isinstance(recs, list) and recs and isinstance(recs[0], dict):
        st = collections.Counter(r.get('status') for r in recs)
        print('  status', dict(st))
    print('  per_op_exact', v['per_op_exact'])
    print('  per_op_ref_ratio', {k: round(x,4) for k,x in v['per_op_ref_ratio'].items()})
    print('  per_op_cycles', v['per_op_cycles'])

print('=== gpu-result records statuses (r2) ===')
g = load(os.path.join(RUN, 'gpu-results-r2.json'))
cnt = collections.Counter(r['actual_status'] for r in g['records'])
print(cnt)
cases = collections.Counter(r['case_id'] for r in g['records'] if r['actual_status'] != 'OK')
print('failing cases:', sorted(cases)[:40], 'n=', len(cases))

print('=== golden vectors ===')
p = os.path.join(PKG, 'data', 'golden', 'vectors.jsonl')
n=0; first=None
for line in open(p):
    n+=1
    if first is None: first=json.loads(line)
print('golden lines', n, 'first keys', list(first.keys()), json.dumps(first, ensure_ascii=False)[:300])

print('=== records cpu/gpu from package jsonl ===')
for name in ['cpu.jsonl','gpu.jsonl']:
    p = os.path.join(PKG,'data','records',name)
    if not os.path.exists(p):
        print(name, 'MISSING'); continue
    with open(p) as f:
        first = f.readline()
    d0 = json.loads(first)
    print(name, 'first keys', list(d0.keys()), 'status', d0.get('status'), 'len', os.path.getsize(p))
