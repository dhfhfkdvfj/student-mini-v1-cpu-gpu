import json

d = json.load(open('logs/cpu1000_final.json'))
for tag in ('os', 'o2', 'o2b'):
    a = d['arms'][tag]
    print(tag, 'flags=', a['flags'], 'total=', a['total_cycles'], 'per_op=', a['per_op_cycles'],
          'ref_ratio=', a['per_op_ref_ratio'], 'gain_vs_os_pct=', a['gain_vs_os_pct'])
print('reference_cycles', d['reference_cycles'])

import subprocess
for p in ('logs/cpuonly-os.log', 'logs/cpuonly-o2b.log'):
    with open(p) as f:
        lines = f.readlines()
    print(p, 'lines', len(lines))
    for ln in lines[:3]:
        print('   ', ln.rstrip()[:180])
