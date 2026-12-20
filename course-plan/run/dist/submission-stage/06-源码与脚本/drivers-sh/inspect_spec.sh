#!/bin/bash
cd /mnt/c/1/student-mini-v1-cpu-gpu || exit 1
python3 - <<'PY'
import json
d = json.load(open('SPEC.json'))
print('top keys:', list(d)[:40])
def peek(o, depth=0, path=''):
    if depth > 2:
        return
    if isinstance(o, dict):
        for k, v in list(o.items())[:25]:
            t = type(v).__name__
            n = len(v) if hasattr(v, '__len__') else ''
            print('  ' * depth + f'{path}{k}: {t} {n}')
            if isinstance(v, (dict, list)) and depth < 2:
                peek(v, depth + 1, '')
    elif isinstance(o, list) and o and isinstance(o[0], dict):
        print('  ' * depth + '[0] keys:', list(o[0])[:15])
for k in ['routes', 'route_a', 'route_b', 'platforms', 'course', 'scoring', 'rubric']:
    if k in d:
        print('==', k)
        print(json.dumps(d[k], ensure_ascii=False)[:1500])
PY
