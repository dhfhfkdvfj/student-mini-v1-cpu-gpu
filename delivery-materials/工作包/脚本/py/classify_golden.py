#!/usr/bin/env python3
"""Classify accel-vs-golden comparison strictly: empty-golden cases are 'no-output' cases."""
import json
import re
import sys
from collections import Counter

LOG = sys.argv[1]
D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
CODE = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
        'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')
our = {}
for line in open(LOG, errors='replace'):
    m = pat.search(line)
    if not m:
        continue
    mb = re.search(r'bits=([0-9a-f,]*)', line)
    bits = [int(x, 16) for x in mb.group(1).split(',') if x] if (mb and mb.group(1)) else []
    own = re.search(r'ordinal=(\d+)', line)
    our[int(own.group(1))] = {'status': int(m.group(2)), 'bits': bits}

cat = Counter()
bad = []
per_op = {}
for r in D['records']:
    o = r['observation']
    k = o['ordinal']
    g = r['golden']
    if k not in our:
        cat['missing'] += 1
        continue
    got = our[k]
    want_st = CODE.get(g['expected_status'], -1)
    want_bits = g.get('output_bits') or []
    op = r['case']['operator']
    per_op.setdefault(op, Counter())
    if got['status'] != want_st:
        cat['status_mismatch'] += 1
        per_op[op]['status_mismatch'] += 1
        bad.append((k, r['case']['id'], 'status', want_st, got['status']))
        continue
    if not want_bits:
        cat['no_output_case_ok'] += 1
        per_op[op]['no_output_ok'] += 1
        if got['bits']:
            bad.append((k, r['case']['id'], 'unexpected-bits', got['bits'][:3]))
        continue
    if got['bits'] == list(want_bits):
        cat['bits_ok'] += 1
        per_op[op]['bits_ok'] += 1
    else:
        cat['bits_mismatch'] += 1
        per_op[op]['bits_mismatch'] += 1
        bad.append((k, r['case']['id'], 'bits', list(want_bits)[:4], got['bits'][:4]))

print('cases', sum(cat.values()), dict(cat))
for op, c in sorted(per_op.items()):
    print(' ', op, dict(c))
print('bad', len(bad))
for b in bad[:10]:
    print('  ', b)
