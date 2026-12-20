#!/usr/bin/env python3
"""Check backend/counter_source/cache fields and promotion-relevant flags."""
import json
from collections import Counter

D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
recs = D['records']
obs = [r['observation'] for r in recs]
for f in ['backend', 'counter_source', 'platform', 'primitive']:
    print(f, Counter(o.get(f) for o in obs))
print('cache_bytes nonzero', sum(1 for o in obs if o.get('cache_bytes')))
print('numeric_match', Counter(o.get('numeric_match') for o in obs))
print('missing_witnesses', Counter(str(o.get('missing_witnesses'))[:60] for o in obs).most_common(3))
print()
print('sample record top-level keys', list(recs[0].keys()))
print('sample case keys', list(recs[0]['case'].keys()))
print()
# cycles totals by operator and scenario for the scalar/candidate comparison
tot = Counter()
for r in recs:
    tot[r['case']['operator']] += r['observation']['cycles']
print('total cycles by op', dict(tot), 'sum', sum(tot.values()))
