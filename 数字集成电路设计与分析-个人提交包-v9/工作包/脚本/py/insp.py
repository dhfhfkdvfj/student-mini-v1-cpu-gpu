#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-gate.json'))
print(type(d).__name__)
if isinstance(d, dict):
    for k, v in d.items():
        print(k, type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
        if isinstance(v, list) and v:
            print('  first:', json.dumps(v[0])[:200])
        elif isinstance(v, dict):
            print('  keys:', list(v)[:8])
