#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-batch.json'))
bad = [r for r in d['records'] if not r['match']]
print(len(bad), 'bad')
from collections import Counter
print(Counter(r['case'] for r in bad).most_common(5))
print(Counter((r['expected_status'], r['status']) for r in bad))
r = bad[0]
print(r['case'], r['seed'], 'rows', r.get('rows'), 'status', r['status'], 'exp', r['expected_status'])
print('actual', r['actual'][:6], len(r['actual']))
print('golden', r['golden'][:6], len(r['golden']))
