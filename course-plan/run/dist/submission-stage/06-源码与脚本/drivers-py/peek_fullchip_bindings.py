import json, hashlib, gzip, os
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json'
d=json.load(open(p))
b=d.get('bindings')
print(type(b), len(b) if hasattr(b,'__len__') else '')
if isinstance(b, dict):
    for k,v in b.items():
        print('KEY', k, '=>', type(v).__name__, (list(v)[:5] if isinstance(v,dict) else (v if not isinstance(v,list) else v[:5])) )
elif isinstance(b, list):
    for it in b[:200]:
        print(it)
print('keys', list(d.keys()))
for k in ('status','variant','result_directory','metrics_directory','notes','reason'):
    print(k, '=', d.get(k))
