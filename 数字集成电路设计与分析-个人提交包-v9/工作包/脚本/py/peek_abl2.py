#!/usr/bin/env python3
import json, collections
V='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
rows=[json.loads(l) for l in open(V)]
print('n vectors', len(rows))
byop=collections.defaultdict(list)
for i,r in enumerate(rows):
    byop[r['case']['operator']].append(i)
print({k:(len(v), v[:3], v[-3:]) for k,v in byop.items()})
# p3 cases/scenarios
p3=byop['p3']
sc=collections.Counter(rows[i]['case']['scenario'] for i in p3)
print('p3 scenarios', dict(sc))
cases=collections.defaultdict(list)
for i in p3:
    cases[rows[i]['case']['id']].append((i, rows[i]['seed']))
print('p3 cases', len(cases), list(cases)[:5])
print('one case', list(cases.items())[0][1])
# select first 3 seeds per case
sel=[]
for cid, lst in cases.items():
    for i,seed in lst[:3]:
        sel.append(i)
print('sel count', len(sel), sel[:12], sel[-5:])
# compare json structure
c=json.load(open('/mnt/c/1/course-plan/run/logs/gpu_opt_compare.json'))
print('compare keys', list(c))
print('row0', json.dumps(c['rows'][0])[:500])
print('by_op', json.dumps(c.get('by_operator'))[:500])
# build stages
b=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/build.json'))
print('stages', [(s['stage'], s['exit_code'], round(s['seconds'],1)) for s in b['stages']], b.get('elapsed_seconds'))
print('artifact names', list(b['artifacts'])[:12])
