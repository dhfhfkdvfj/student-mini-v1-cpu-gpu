#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-batch.json'))
for r in d['records'][:3]:
    print(r['index'], r['case'], r['seed'], 'status', r.get('status'), 'exp', r.get('expected_status'),
          'cycles', r.get('cycles'), 'match', r.get('match'))
    print('  act', r.get('actual')[:8])
    print('  gld', r.get('golden')[:8])
bad = [r for r in d['records'] if 'status' in r and r['status'] != r['expected_status']]
print('status mismatches', len(bad), [ (b['case'],b['status'],b['expected_status']) for b in bad[:5]])
