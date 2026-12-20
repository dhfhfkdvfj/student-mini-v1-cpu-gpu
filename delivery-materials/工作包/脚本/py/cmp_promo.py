import json, sys
base = json.load(open('/mnt/c/1/course-plan/run/wp2-fresh-baseline.json'))
new = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-promo1.json'))


def rows(obj):
    recs = obj['records'] if isinstance(obj, dict) and 'records' in obj else obj
    out = {}
    for r in recs:
        obs = r.get('observation', r)
        case = r.get('case', {})
        out[(case.get('operator'), r.get('ordinal', obs.get('ordinal')))] = obs
    return out


print('base keys', list(base)[:5] if isinstance(base, dict) else type(base))
b = rows(base)
n = rows(new)
print('rows', len(b), len(n))
tot_b = tot_n = 0
per = {}
for k, obs in b.items():
    op = k[0]
    cb = obs['cycles']
    cn = n[k]['cycles']
    tot_b += cb
    tot_n += cn
    a = per.setdefault(op, [0, 0])
    a[0] += cb
    a[1] += cn
print('total', tot_b, tot_n, 'speedup', round(tot_b / tot_n, 4))
for op, (cb, cn) in sorted(per.items()):
    print(op, cb, cn, round(cb / cn, 4), 'share', round(cb / tot_b * 100, 1))
