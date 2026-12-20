import json

for f in ['gpu-results.json', 'wp5-gpu-summary.json', 'wp5-gpu-compare.json', 'wp6-cpu-gpu-signoff.json']:
    try:
        d = json.load(open('/mnt/c/1/course-plan/run/' + f))
    except FileNotFoundError:
        print('==', f, 'MISSING')
        continue
    print('==', f, type(d).__name__)
    if isinstance(d, dict):
        for k, v in list(d.items())[:14]:
            print('  ', k, ':', str(v)[:180])
    else:
        print('  len', len(d), str(d[:2])[:300])
