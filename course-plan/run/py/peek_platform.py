import json, glob
for f in ['wp5-cpu-platform-1000.json', 'wp5-cpu-platform-1000-pow2.json', 'wp5-cpu-platform-1000-actcache.json']:
    p = '/mnt/c/1/course-plan/run/' + f
    d = json.load(open(p))
    print('==', f, list(d.keys())[:20])
    for k in ('n', 'total_cycles', 'cycles', 'by_phase', 'geomean', 'all_speedup', 'summary'):
        if k in d:
            print('   ', k, str(d[k])[:300])
