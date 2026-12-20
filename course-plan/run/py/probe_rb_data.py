import json, os
R = '/mnt/c/1/course-plan/run'

def show(rel, depth=1):
    p = os.path.join(R, rel)
    if not os.path.exists(p):
        print('MISSING', rel); return
    print('=== ', rel, os.path.getsize(p))
    if rel.endswith('.json'):
        d = json.load(open(p))
        if isinstance(d, dict):
            for k, v in d.items():
                s = json.dumps(v, ensure_ascii=False)
                print(' ', k, ':', s[:260].replace('\n', ' '))
        else:
            print(' list', len(d), json.dumps(d[:2], ensure_ascii=False)[:300])

for rel in ['logs/cpu1000_final.json', 'logs/cpu1000_score.json', 'logs/gpu_opt_compare.json',
            'gpu-results.json', 'gpu-results-r2.json', 'baseline-results.json',
            'wp5-cpu-nano12.json', 'logs/nanogpu12_os.json']:
    show(rel)

import glob
print('=== logs cpu/gpu files')
for pat in ['logs/cpuonly*', 'logs/cpu*', 'logs/*o2b*', 'logs/*nano*', 'wp5-cpu/*']:
    fs = sorted(glob.glob(os.path.join(R, pat)))
    print(pat, len(fs), [os.path.basename(f) for f in fs][:24])
