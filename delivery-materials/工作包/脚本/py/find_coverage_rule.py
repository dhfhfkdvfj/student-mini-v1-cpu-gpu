#!/usr/bin/env python3
"""Find every string in the report JSON mentioning 四格 / coverage / 0.85."""
import json

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))


def walk(o, path=''):
    if isinstance(o, dict):
        for k, v in o.items():
            yield from walk(v, path + '.' + str(k))
    elif isinstance(o, list):
        for i, v in enumerate(o):
            yield from walk(v, path + '[%d]' % i)
    elif isinstance(o, str):
        yield path, o


seen = set()
for p, s in walk(D):
    if ('四格' in s or '0.85' in s or '覆盖系数' in s or 'coverage' in s.lower()) and s not in seen:
        seen.add(s)
        print('---', p, 'len', len(s))
        print(s[:1200].replace('\n', ' | '))
        print()
