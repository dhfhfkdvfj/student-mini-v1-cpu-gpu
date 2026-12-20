#!/usr/bin/env python3
import json
rtl = {c['index']: c for c in json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-pow2.json'))['records']}
gate = {c['index']: c for c in json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))['records']}
k = 20
a, b = rtl[k], gate[k]
print('len', len(a['actual']), len(b['actual']))
pos = [i for i, (x, y) in enumerate(zip(a['actual'], b['actual'])) if x != y]
print('diff positions', pos[:10], 'count', len(pos))
print('rtl ', a['actual'])
print('gate', b['actual'])
