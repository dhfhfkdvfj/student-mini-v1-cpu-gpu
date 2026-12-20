import json, math, collections

d = json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
print('keys', list(d)[:12])
arms = d.get('arms')
if isinstance(arms, dict):
    print('arms', list(arms))
    for k, v in arms.items():
        if isinstance(v, dict):
            print(k, list(v)[:10])
        else:
            print(k, type(v))
recs = d.get('records') or d.get('reference_records')
if recs:
    print('nrecs', len(recs), 'sample keys', list(recs[0])[:12])

def geo(vals):
    return math.exp(sum(math.log(v) for v in vals) / len(vals))

# try common shapes
try:
    base = {r['ordinal']: r['cycles'] for r in (d.get('reference_records') or [])}
    for ak, av in (arms or {}).items():
        rows = av.get('records') if isinstance(av, dict) else None
        if not rows:
            continue
        ops = collections.defaultdict(list)
        allr = []
        for r in rows:
            o = r.get('ordinal')
            if o in base and r.get('cycles'):
                ratio = base[o] / r['cycles']
                allr.append(ratio)
                ops[r.get('operator') or r.get('op')].append(ratio)
        print(ak, 'n', len(allr), 'geo', round(geo(allr), 4), {k: round(geo(v), 4) for k, v in ops.items()})
except Exception as e:
    print('ERR', e)
