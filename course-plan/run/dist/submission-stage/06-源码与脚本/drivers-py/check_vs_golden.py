#!/usr/bin/env python3
"""Compare our accelerated SoC run (accel4*.log) against the frozen golden vectors.

Golden source: run/wp5-cpu/results.json records (case/golden fields).
Status codes: OK=0, BAD_DESCRIPTOR=1, BAD_LENGTH=2, BAD_PAGE=3, NUMERIC_ERROR=4, BUS_ERROR=5.
"""
import json
import re
import sys

LOG = sys.argv[1]
D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
CODE = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
        'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}

# our log
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)'
                 r'(?: instructions=(\d+):(\d+))?')
our = {}
for line in open(LOG, errors='replace'):
    m = pat.search(line)
    if not m:
        continue
    bits = None
    mb = re.search(r'bits=([0-9a-f,]*)', line)
    if mb and mb.group(1):
        bits = [int(x, 16) for x in mb.group(1).split(',') if x]
    our[int(m.group(1))] = {'status': int(m.group(2)), 'bits': bits}

print('log records', len(our))
ok_bits = ok_status = total = 0
bad = []
for r in D['records']:
    o = r['observation']
    k = o['ordinal']
    g = r['golden']
    if k not in our:
        continue
    total += 1
    want_st = CODE.get(g['expected_status'], -1)
    got = our[k]
    if got['status'] == want_st:
        ok_status += 1
    else:
        bad.append((k, r['case']['id'], 'status', want_st, got['status']))
        continue
    want_bits = g.get('output_bits')
    if want_bits is None:
        continue
    if got['bits'] is None:
        bad.append((k, r['case']['id'], 'no-bits', len(want_bits), None))
        continue
    if list(got['bits']) == list(want_bits):
        ok_bits += 1
    else:
        bad.append((k, r['case']['id'], 'bits', want_bits[:4], got['bits'][:4]))

print('compared', total, 'status ok', ok_status, 'bits ok', ok_bits)
print('mismatches', len(bad))
for b in bad[:10]:
    print('  ', b)
