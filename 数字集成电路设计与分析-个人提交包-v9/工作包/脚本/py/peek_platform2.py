import json, math

base = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
print('base keys', list(base.keys())[:12])


def tot(d):
    return d.get('total_cycles') or d.get('n_cycles')


def recs(d):
    return d.get('records') or d.get('rows')


for fn in ['wp5-cpu-platform-1000.json', 'wp5-cpu-platform-1000-pow2.json', 'wp5-cpu-platform-1000-actcache.json']:
    d = json.load(open('/mnt/c/1/course-plan/run/' + fn))
    r = d['records']
    print('==', fn, 'n=', len(r), 'matched=', d.get('matched'), 'bits_ok=', d.get('bits_ok'))
    if isinstance(r, list) and r:
        print('  rec0 keys', list(r[0].keys())[:20])
        print('  rec0', str(r[0])[:400])
