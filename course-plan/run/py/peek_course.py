import json
s = json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'))
print(json.dumps(s.get('course'), ensure_ascii=False, indent=1)[:2000])
