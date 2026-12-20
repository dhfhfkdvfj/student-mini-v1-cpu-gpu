import json
p = '/mnt/c/1/course-plan/run/wp5-cpu/results.json'
d = json.load(open(p))
print(type(d), list(d)[:12] if isinstance(d, dict) else len(d))
if isinstance(d, dict):
    for k, v in d.items():
        print(k, type(v), (len(v) if hasattr(v, '__len__') else v))
