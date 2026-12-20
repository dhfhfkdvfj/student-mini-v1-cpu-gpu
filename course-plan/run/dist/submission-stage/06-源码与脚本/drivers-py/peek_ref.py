#!/usr/bin/env python3
"""Inspect the route-A package results.json used as the reference baseline."""
import json

P = '/mnt/c/1/course-plan/run/_inbox/route-b/work/cpu-gpu/results.json'
d = json.load(open(P))
print('type', type(d).__name__)
if isinstance(d, dict):
    print('keys', list(d)[:12])
    recs = d.get('records') or d.get('results') or []
else:
    recs = d
print('records', len(recs))
for r in recs[:3]:
    print(json.dumps(r, ensure_ascii=False)[:500])
    print('---')
