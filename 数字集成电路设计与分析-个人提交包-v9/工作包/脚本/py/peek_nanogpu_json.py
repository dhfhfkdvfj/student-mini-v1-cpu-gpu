# -*- coding: utf-8 -*-
import json

os_ = json.load(open('/mnt/c/1/course-plan/run/logs/nanogpu12_os.json'))
c = json.load(open('/mnt/c/1/course-plan/run/logs/nanogpu_cmp_os_o2b.json'))
print('os keys', list(os_.keys()))
print('cmp keys', list(c.keys()))
for k in os_:
    v = os_[k]
    if isinstance(v, list) and v and isinstance(v[0], dict):
        print('row keys', k, list(v[0].keys()))
        print('row0', json.dumps(v[0], ensure_ascii=False)[:400])
print('cmp head', json.dumps(c, ensure_ascii=False)[:800])
