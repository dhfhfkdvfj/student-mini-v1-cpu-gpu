import json, glob, os
d = json.load(open('/mnt/c/1/course-plan/run/wp2-fresh-baseline.json'))
print('baseline summary:', json.dumps(d, indent=1)[:1200])
base_dir = '/mnt/c/1/course-plan/run'
paths = sorted(glob.glob(base_dir + '/candidate*.json') + glob.glob(base_dir + '/wp5-cpu-candidate.json') + glob.glob(base_dir + '/wp2*.json'))
print('run json:', [(os.path.basename(p), os.path.getsize(p)) for p in paths])
