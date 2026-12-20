import json, math, collections
d = json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
ref = d['reference_records']
print('ref sample', json.dumps(ref[0])[:400])
for ak, av in d['arms'].items():
    r0 = av['records'][0]
    print(ak, 'sample', json.dumps(r0)[:300])
    print('  total', av.get('total_cycles'), 'per_op', av.get('per_op_cycles'), 'gain', av.get('gain_vs_os_pct'))

def geo(v):
    return math.exp(sum(math.log(x) for x in v) / len(v))

base = {}
for r in ref:
    base[r.get('ordinal')] = r.get('cycles') or r.get('main_execution', {}).get('cycles')
print('base n', len(base), 'sample keys', list(ref[0].keys())[:15])

for ak, av in d['arms'].items():
    rows = av['records']
    allr = []
    ops = collections.defaultdict(list)
    for r in rows:
        o = r.get('ordinal')
        cyc = r.get('cycles') or r.get('main_execution', {}).get('cycles')
        if o in base and cyc and base[o]:
            ratio = base[o] / cyc
            allr.append(ratio)
            op = r.get('operator') or r.get('op')
            ops[op].append(ratio)
    if allr:
        print(ak, len(allr), 'geo', round(geo(allr), 4), {k: round(geo(v), 4) for k, v in ops.items()})
