#!/usr/bin/env python3
import json
rtl = {c['index']: c for c in json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-pow2.json'))['records']}
gate = {c['index']: c for c in json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))['records']}
for k in (20, 21, 22):
    a, b = rtl[k], gate[k]
    print(k, a['case'], 'rtl st', a['status'], a['expected_status'], 'cyc', a['cycles'], '| gate st', b['status'], 'cyc', b['cycles'])
    print('  rtl ', a['actual'][:8])
    print('  gate', b['actual'][:8])
    print('  golden', a['golden'][:8])
