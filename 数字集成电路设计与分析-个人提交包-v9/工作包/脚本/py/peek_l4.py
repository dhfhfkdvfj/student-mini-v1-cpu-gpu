import json, sys
d = json.load(open('/mnt/c/1/course-plan/run/signoff/ladder-20261214.json', encoding='utf-8'))
print(type(d), list(d)[:10] if isinstance(d, dict) else len(d))
if isinstance(d, dict):
    for k in ('levels', 'items', 'ladder', 'steps'):
        if k in d:
            print('key', k, len(d[k]))
    print(json.dumps(d, ensure_ascii=False)[:600])
    for k, v in d.items():
        if str(k) in ('L4', 'l4'):
            print('L4RAW', json.dumps(v, ensure_ascii=False)[:1200])
