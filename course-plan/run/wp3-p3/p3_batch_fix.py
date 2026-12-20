#!/usr/bin/env python3
"""Post-process the accelerator batch result: map golden status names to the
RTL status codes and recompute the match flag."""
import json
from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/wp3-p3/accel-p3-batch.json')
d = json.loads(p.read_text())
MAP = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_ARGUMENT': 2, 'BAD_SHAPE': 3,
       'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
ok = 0
for r in d['records']:
    exp = MAP.get(r['expected_status'], r['expected_status'])
    r['expected_status_code'] = exp
    r['match'] = ('status' in r and r['status'] == exp and r['actual'] == r['golden'])
    ok += bool(r['match'])
d['matched'] = ok
d['status_map'] = MAP
p.write_text(json.dumps(d, indent=1))
print('matched', ok, '/', len(d['records']))
bad = [r for r in d['records'] if not r['match']]
for b in bad[:5]:
    print('bad', b['case'], b.get('status'), b.get('expected_status_code'),
          'bits_eq', b.get('actual') == b.get('golden'))
