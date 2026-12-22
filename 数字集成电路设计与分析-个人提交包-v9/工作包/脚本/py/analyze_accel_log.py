#!/usr/bin/env python3
"""Bucket the accelerator replay results by shape and scenario."""
import json
import re
import sys
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path(sys.argv[1] if len(sys.argv) > 1 else '/tmp/accel4.log')
OFFSET = 660
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')

vec = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
vec = [v for v in vec if v['case']['operator'] == 'p3']
got = {}
for line in LOG.read_text(errors='replace').splitlines():
    m = PAT.search(line)
    if not m:
        continue
    ordinal = int(m.group(1))
    idx = ordinal - OFFSET
    if not (0 <= idx < len(vec)):
        continue
    bits = m.group(7)
    lanes = [int(b, 16) for b in bits.split(',')] if bits else []
    got[idx] = (int(m.group(2)), lanes)

buckets = {}
for idx, item in enumerate(vec):
    case = item['case']
    shape = case['shape']
    key = (case['scenario'], shape['rows'], shape['hidden'], shape['intermediate'])
    status, lanes = got.get(idx, (None, []))
    want_status = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'NUMERIC_ERROR': 4,
                   'BUS_ERROR': 5}[item['golden']['expected_status']]
    ok = status == want_status and lanes == item['golden']['output_bits']
    b = buckets.setdefault(key, [0, 0, 0])
    b[0] += 1
    if ok:
        b[1] += 1
    else:
        b[2] += 1
        if b[2] <= 2 and shape['rows'] == 1:
            print(f'MISS {case["id"]} {case["scenario"]} want_status={want_status} '
                  f'got={status} want_bits={item["golden"]["output_bits"][:4]} got_bits={lanes[:4]}')
print(f'{"scenario":26s} {"rows":>4s} {"n":>4s} {"exact":>6s} {"bad":>5s}')
for key in sorted(buckets):
    n, exact, bad = buckets[key]
    print(f'{key[0]:26s} {key[1]:4d} {n:4d} {exact:6d} {bad:5d}')
total = sum(v[0] for v in buckets.values())
exact = sum(v[1] for v in buckets.values())
print(f'TOTAL {total} exact {exact} bad {total - exact}')
