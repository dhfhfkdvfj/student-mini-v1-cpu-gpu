import json

for fn in ['wp5-cpu-platform-1000.json', 'wp5-cpu-platform-1000-pow2.json', 'wp5-cpu-platform-1000-actcache.json']:
    d = json.load(open('/mnt/c/1/course-plan/run/' + fn))
    r = d['records']
    print('==', fn, 'records', r, 'cycles', d.get('cycles'), 'n', d.get('n'), 'keys', list(d.keys()))
    print('   per_op', str(d.get('per_op'))[:200])
