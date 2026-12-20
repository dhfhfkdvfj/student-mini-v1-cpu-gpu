import json

R = '/mnt/c/1/course-plan/run'
ours = json.load(open(f'{R}/gpu-results-r2.json'))
ref = json.load(open(f'{R}/gpu-results.json'))

ops = {}
for rec in ours['records']:
    o = rec['operator']
    a = ops.setdefault(o, dict(n=0, cyc=0, inst=0))
    a['n'] += 1
    a['cyc'] += rec['cycles']
    a['inst'] += rec['instructions']
ref_ops = {}
for rec in ref['records']:
    ob = rec['observation']
    o = rec['case']['operator']
    a = ref_ops.setdefault(o, dict(n=0, cyc=0, inst=0))
    a['n'] += 1
    a['cyc'] += int(ob.get('cycles') or 0)
    a['inst'] += int(ob.get('instructions') or 0)

for o in ('p1', 'p2', 'p3'):
    a, b = ops[o], ref_ops[o]
    print(o, 'n', a['n'], 'cycles', a['cyc'], 'ref', b['cyc'], f"{a['cyc']/b['cyc']:.3f}",
          'inst', a['inst'], 'ref', b['inst'], f"{a['inst']/b['inst']:.3f}")
print('total', sum(v['cyc'] for v in ops.values()), sum(v['cyc'] for v in ref_ops.values()))
