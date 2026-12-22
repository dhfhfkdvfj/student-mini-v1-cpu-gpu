#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/baseline-results.json'))
r = d['records'][0]
print('keys', list(r))
for k in ('observation', 'result', 'actual'):
    if k in r:
        print(k, json.dumps(r[k], indent=1)[:400])
