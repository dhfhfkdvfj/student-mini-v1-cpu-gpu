# -*- coding: utf-8 -*-
import json
s = json.load(open('/mnt/c/1/course-plan/run/复算结果.json'))
ids = [c['id'] for c in s['checks']]
print(s['total'], s['pass'], s['fail'])
print(ids)
print('D2 count', sum(1 for i in ids if i.startswith('D2')))
