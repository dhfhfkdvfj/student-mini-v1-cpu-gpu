#!/usr/bin/env python3
"""Find every mention of 六个 baseline / 等权平均 to pin down the averaging rule."""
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
    if ('六个' in s or '等权' in s or 'baseline' in s.lower()) and len(s) < 2000:
        if s in seen:
            continue
        seen.add(s)
        print('---', p, len(s))
        print(s[:900].replace('\n', ' | '))
        print()
