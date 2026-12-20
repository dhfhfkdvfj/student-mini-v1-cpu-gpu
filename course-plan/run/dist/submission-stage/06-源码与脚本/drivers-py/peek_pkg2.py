import json
d = json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'))
for k, v in d['routes'].items():
    print(k, v.get('name'), v.get('platforms'))
print('course', d['course'].get('spec_route'), d['course'].get('platforms'))
print('nano', list(d['nano'].keys()) if isinstance(d.get('nano'), dict) else d.get('nano'))
print('platforms', d.get('platforms'))
