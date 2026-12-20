import json
d = json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json', encoding='utf-8'))
for k in ['routes','course','numeric','seeds']:
    print('=====', k)
    print(json.dumps(d[k], ensure_ascii=False, indent=1)[:4000])
print('===== operators')
print(json.dumps(d['operators'], ensure_ascii=False, indent=1)[:3000])
print('===== nano')
print(json.dumps(d['nano'], ensure_ascii=False, indent=1)[:2500])
