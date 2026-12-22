#!/usr/bin/env python3
"""Compare gate-level results against RTL results of the same design (pow2)."""
import json

rtl = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-pow2.json'))
gate = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))
r = {c['index']: c for c in rtl['records']}
g = {c['index']: c for c in gate['records']}
same = diff = 0
bad = []
for k in sorted(set(r) & set(g)):
    a, b = r[k], g[k]
    if a.get('actual') == b.get('actual') and a.get('status') == b.get('status'):
        same += 1
    else:
        diff += 1
        bad.append((k, a['case']))
print(f'cases={len(r)} rtl_only={len(set(r)-set(g))} gate_only={len(set(g)-set(r))}')
print(f'gate==rtl: {same}/{same+diff}')
for k, c in bad[:5]:
    print(' diff', k, c)
out = {'design': 'p3_dma_operator_actcache_pow2',
       'rtl_file': 'accel-p3-pow2.json', 'gate_file': 'accel-p3-gate.json',
       'cases': len(r), 'identical': same, 'different': diff,
       'note': 'gate netlist 6_final.v + liberty-derived zero-delay cell models vs the same design at RTL; per case actual output words + status compared'}
json.dump(out, open('/mnt/c/1/course-plan/run/wp3-p3/gate-equiv.json', 'w'), indent=2)
print('wrote gate-equiv.json')
