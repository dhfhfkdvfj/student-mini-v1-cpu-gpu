# -*- coding: utf-8 -*-
"""Print the rubric entries that govern nano / coverage / gate-level cells."""
import json
import re

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))
rub = D.get('rubric')
txt = json.dumps(rub, ensure_ascii=False)
print(len(txt))

def walk(node, path=''):
    if isinstance(node, dict):
        for k, v in node.items():
            walk(v, path + '/' + str(k))
    elif isinstance(node, list):
        for i, v in enumerate(node):
            walk(v, path + '/%d' % i)
    elif isinstance(node, str):
        low = node
        if any(w in low for w in ('nano', 'Nano', '四格', '门级', 'coverage', '覆盖')):
            print('---', path)
            print(node[:800])

walk(rub)
