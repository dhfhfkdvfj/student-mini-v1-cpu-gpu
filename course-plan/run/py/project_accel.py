#!/usr/bin/env python3
"""Project the platform-level CPU cycle count when every P3 case runs on the
p3_dma_operator_actcache accelerator instead of the scalar C path."""
import json
from collections import defaultdict

BASE = '/mnt/c/1/course-plan/run'
base = json.load(open(f'{BASE}/baseline-results.json'))
acc = json.load(open(f'{BASE}/wp3-p3/accel-p3-batch.json'))

scalar = {}
total = {'p1': 0, 'p2': 0, 'p3': 0}
n = defaultdict(int)
for r in base['records']:
    op = r['case']['operator']
    o = r['observation']
    c = int(o['cycles'])
    total[op] += c
    n[op] += 1
    scalar[(r['case']['id'], r['seed'])] = c
print('baseline cases', dict(n), 'cycles', total, 'sum', sum(total.values()))
print('shares p3 %.2f%%' % (100 * total['p3'] / sum(total.values())))

acc_by = {(r['case'], r['seed']): r for r in acc['records']}
p3_scalar = sum(scalar[k] for k in acc_by if k in scalar)
p3_acc = sum(acc_by[k]['cycles'] for k in acc_by if k in scalar)
missing = [k for k in acc_by if k not in scalar]
print('p3 keys matched', len(acc_by) - len(missing), 'missing', len(missing))
print('p3 scalar cycles', p3_scalar, 'accelerator cycles', p3_acc,
      'p3 op speedup %.3fx' % (p3_scalar / p3_acc))

sum_base = sum(total.values())
rows = []
for overhead in (0, 200, 500, 1000, 2000):
    proj = sum_base - p3_scalar + p3_acc + overhead * len(acc_by)
    sp = sum_base / proj
    rows.append(dict(overhead_per_case=overhead, projected_total=proj, speedup=round(sp, 4)))
    print(f'overhead {overhead:5d}/case -> total {proj:9d}  speedup {sp:.4f}x')

out = dict(kind='cpu-p3-accelerator-projection', baseline_records=len(base['records']),
           baseline_cycles=sum_base, baseline_by_operator=total,
           p3_cases=len(acc_by), p3_scalar_cycles=p3_scalar, p3_accel_cycles=p3_acc,
           p3_operator_speedup=p3_scalar / p3_acc,
           p3_bit_exact=acc['matched'], p3_bit_exact_total=acc['count'],
           projections=rows,
           note='accelerator cycles are RTL-measured per command; CPU-side descriptor setup and polling are modelled as a fixed per-case overhead sweep')
json.dump(out, open(f'{BASE}/wp5-cpu-integrated-projection.json', 'w'), indent=1)
print('wrote wp5-cpu-integrated-projection.json')
