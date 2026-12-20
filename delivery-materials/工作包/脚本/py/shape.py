#!/usr/bin/env python3
import json
p = '/mnt/c/1/course-plan/run/baseline-results.json'
d = json.load(open(p))
print(type(d), list(d)[:10] if isinstance(d, dict) else len(d))
if isinstance(d, dict):
    for k in list(d)[:5]:
        v = d[k]
        print(k, type(v), (list(v)[:8] if isinstance(v, dict) else (v[:2] if isinstance(v, list) else v)))
