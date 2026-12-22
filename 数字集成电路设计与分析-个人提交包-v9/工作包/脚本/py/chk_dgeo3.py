import json, math, collections
d = json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
ref = d['reference_records']
print('ref type', type(ref), len(ref), list(ref[:3]) if not isinstance(ref[0], dict) else list(ref[0]))
av = d['arms']['o2b']
recs = av['records']
print('recs type', type(recs), len(recs))
r0 = recs[0] if isinstance(recs, list) else recs
print('sample', json.dumps(r0)[:400] if isinstance(r0, dict) else r0)

def geo(v):
    return math.exp(sum(math.log(x) for x in v) / len(v))

# try dict keyed by ordinal
def as_map(x):
    if isinstance(x, dict):
        return {int(k): v for k, v in x.items()}
    return None

for ak, av in d['arms'].items():
    recs = av['records']
    ops = collections.defaultdict(list)
    allr = []
    if isinstance(recs, list) and isinstance(recs[0], dict):
        bm = as_map(ref) if isinstance(ref, dict) else None
        for r in recs:
            o = r.get('ordinal')
            cyc = r.get('cycles')
            b = bm[o] if bm else ref[o]
            allr.append(b / cyc)
            ops[r.get('operator')].append(b / cyc)
    elif isinstance(recs, dict):
        for k, v in recs.items():
            o = int(k) if str(k).lstrip('-').isdigit() else None
            cyc = v.get('cycles') if isinstance(v, dict) else v
            b = ref[o] if isinstance(ref, list) else ref[k]
            allr.append(b / cyc)
    if allr:
        print(ak, len(allr), 'geo', round(geo(allr), 4), {k: round(geo(v), 4) for k, v in ops.items()})
    else:
        print(ak, 'shape not handled', type(recs), str(recs)[:100])
