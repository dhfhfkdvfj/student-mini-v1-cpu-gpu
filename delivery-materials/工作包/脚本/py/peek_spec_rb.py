import json

s = json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'))
print('TOP KEYS:', list(s.keys()))
for k in s:
    if k in ('cases',):
        continue
    v = s[k]
    txt = json.dumps(v, ensure_ascii=False)
    print('==', k, len(txt), txt[:260].replace('\n', ' '))
