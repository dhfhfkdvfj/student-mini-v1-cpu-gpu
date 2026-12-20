import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/batch-pow2.json'))
print(json.dumps(d, indent=1)[:1200])
