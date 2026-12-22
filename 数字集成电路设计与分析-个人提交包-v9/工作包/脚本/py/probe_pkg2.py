P='/mnt/c/1/student-mini-v1-cpu-gpu'
print(open(P+'/README.md',encoding='utf-8').read())
print('==== data files')
import os
for root, dirs, files in os.walk(P+'/data'):
    dirs[:] = [d for d in dirs if d not in ('arrays',)]
    for f in sorted(files):
        p=os.path.join(root,f)
        print(p.replace(P,'package'), os.path.getsize(p))
print('==== spec routes')
import json
s=json.load(open(P+'/SPEC.json',encoding='utf-8'))
print(json.dumps(s.get('routes'), ensure_ascii=False)[:1500])
print('course', json.dumps(s.get('course'), ensure_ascii=False)[:1200])
print('operators', json.dumps(s.get('operators'), ensure_ascii=False)[:800])
print('layers', s.get('layers'))
print('seeds', s.get('seeds'))
