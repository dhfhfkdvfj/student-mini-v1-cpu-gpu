#!/usr/bin/env python3
"""Compare -Os baseline against a given CPU arm log (bit-exactness + gain)."""
import json
import re
import sys
import collections

STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'.*?bits=([0-9a-f,]*)')
VEC = '/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'
REF = '/mnt/c/1/course-plan/run/wp5-cpu/results.json'


def parse(path):
    rows = {}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if m:
            rows[int(m.group(1))] = (
                int(m.group(2)),
                (int(m.group(3)) << 32) | int(m.group(4)),
                [int(b, 16) for b in m.group(5).split(',') if b])
    return rows


def main():
    base = parse('/mnt/c/1/course-plan/run/logs/cpuonly-os.log')
    arm = parse(sys.argv[1])
    vecs = [json.loads(l) for l in open(VEC)]
    ref = json.load(open(REF))
    rc = collections.defaultdict(int)
    for r in ref['records']:
        rc[r['case']['operator']] += r['observation']['cycles']
    ops = collections.defaultdict(int)
    okbits = okstat = n = 0
    for i, v in enumerate(vecs):
        op = v['case']['operator']
        g = v['golden']
        raw = g.get('output_bits')
        if isinstance(raw, str):
            want = [int(b, 16) for b in re.findall(r'[0-9a-fA-F]+', raw)]
        else:
            want = list(raw or [])
        got = arm.get(i)
        if got is None:
            continue
        n += 1
        ops[op] += got[1]
        if got[2] == want:
            okbits += 1
        if got[0] == STATUS.get(g['expected_status'], -1):
            okstat += 1
    tot = sum(ops.values())
    btot = sum(c for _, c, _ in base.values())
    print('records=%d bits_ok=%d status_ok=%d' % (n, okbits, okstat))
    for k in sorted(ops):
        print('  %s cycles=%d ref=%d ours/ref=%.4fx' % (k, ops[k], rc[k], ops[k] / rc[k]))
    print('TOTAL %d vs -Os %d -> gain %.2f%%' % (tot, btot, (btot - tot) / btot * 100))


if __name__ == '__main__':
    main()
