import json

d = json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
print(type(d), list(d.keys())[:10])
r = d['records'][290]
print(json.dumps(r, indent=1)[:1800])
