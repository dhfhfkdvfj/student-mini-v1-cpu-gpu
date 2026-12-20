#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/_report_D.json', encoding='utf-8'))
r = d.get('rubric') or {}
print('rubric keys:', list(r.keys()) if isinstance(r, dict) else type(r))
print(json.dumps(r, ensure_ascii=False)[:200])

def walk(x, path=''):
    if isinstance(x, dict):
        for k, v in x.items():
            walk(v, path + '/' + str(k))
    elif isinstance(x, list):
        for i, v in enumerate(x):
            walk(v, path + '[%d]' % i)
    else:
        s = str(x)
        if isinstance(x, str) and len(s) > 700:
            s = s[:700] + '…'
        print(path, '=', s)

for key in ('report', 'understanding', 'optimization', 'correctness', 'coverage'):
    if isinstance(r, dict) and key in r:
        print('\n##### ' + key)
        walk(r[key])
