import json
g = json.load(open('/mnt/c/1/course-plan/run/logs/cpu_geomean.json'))
print('geomean keys', list(g))
print('arms', {k: {kk: vv for kk, vv in v.items() if kk != 'ratios'} for k, v in g['arms'].items()})
print('by_operator', g.get('by_operator'))
r = json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
print('final keys', list(r))
for a, d in r['arms'].items():
    print(a, {k: v for k, v in d.items() if k not in ('records', 'per_op_cycles', 'per_op_exact', 'per_op_ref_ratio', 'flags')})
    print('   per_op_ref_ratio', d.get('per_op_ref_ratio'))
    print('   flags', d.get('flags'))
