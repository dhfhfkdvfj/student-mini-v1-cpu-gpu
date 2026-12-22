import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'))
print('TOP keys', list(d.keys()))
for k in ['numeric','operators','hardware','nano','seeds','course','routes','power_method','protocol_interfaces']:
    v=d.get(k)
    if v is None: print(k,'MISSING'); continue
    s=json.dumps(v, ensure_ascii=False)
    print('==',k, len(s)); print(s[:1800])
