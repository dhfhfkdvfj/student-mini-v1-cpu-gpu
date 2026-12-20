import json

R = '/mnt/c/1/course-plan/run'
d = json.load(open(R + '/wp5-cpu-nano12-os.json'))
print(list(d.keys()))
r = d['rows'][0]
print(list(r.keys()))
for r in d['rows'][:3]:
    print(r['index'], r.get('tokens'), r.get('cycles'), r.get('total_cycles'), r.get('seconds'))
print('---logs---')
import glob
print(glob.glob(R + '/logs/nano*')[:30])
print(glob.glob(R + '/wp5-cpu/**/nano*', recursive=True)[:20])
