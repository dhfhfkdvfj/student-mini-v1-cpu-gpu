#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/baseline-results.json'))
r = d['records']
print(type(r), len(r))
if isinstance(r, dict):
    k = next(iter(r))
    print('key', k, 'val keys', list(r[k])[:12])
    print(json.dumps(r[k], indent=1)[:600])
else:
    print('first', json.dumps(r[0], indent=1)[:600])
print('counts', d.get('counts'))
