#!/usr/bin/env python3
"""Compare the two CPU-platform 1000-record arms and score them against the
package reference (route A baseline results.json)."""
import json
import re
import sys
import collections
import math

LOGS = {
    'os': '/mnt/c/1/course-plan/run/logs/cpuonly-os.log',
    'o2': '/mnt/c/1/course-plan/run/logs/cpuonly-o2.log',
}
REF = '/mnt/c/1/course-plan/run/_inbox/route-b/work/cpu-gpu/results.json'
if not __import__('os').path.exists(REF):
    REF = None

LINE = re.compile(r'ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) instructions=(\d+):(\d+)')


def parse(path):
    per = collections.defaultdict(dict)
    status = collections.Counter()
    for line in open(path, errors='ignore'):
        m = LINE.search(line)
        if not m:
            continue
        ordinal = int(m.group(1))
        op = min(ordinal // 1000, 2)
        per[op][ordinal] = (int(m.group(3)) << 32 | int(m.group(4)),
                            int(m.group(5)) << 32 | int(m.group(6)))
        status[int(m.group(2))] += 1
    return per, status


def totals(per):
    return {op: sum(c for c, _ in recs.values()) for op, recs in per.items()}


def main():
    data = {k: parse(v) for k, v in LOGS.items()}
    for k, (per, status) in data.items():
        print('%s: status=%s op_counts=%s' % (k, dict(status), {op: len(v) for op, v in sorted(per.items())}))
    tos = totals(data['os'][0])
    to2 = totals(data['o2'][0])
    print('\nop   -Os cycles      -O2 cycles      gain')
    for op in sorted(tos):
        g = (tos[op] - to2[op]) / tos[op] * 100 if tos[op] else 0
        print('%d  %14d  %14d  %6.2f%%' % (op, tos[op], to2[op], g))
    a, b = sum(tos.values()), sum(to2.values())
    print('TOTAL %d -> %d  gain %.2f%%' % (a, b, (a - b) / a * 100))
    # per-record geomean like the workload note
    ratios = []
    for op in tos:
        for oid, (c_os, _) in data['os'][0][op].items():
            c_o2 = data['o2'][0][op].get(oid, (None, None))[0]
            if c_o2 and c_os:
                ratios.append(c_os / c_o2)
    gm = math.exp(sum(math.log(r) for r in ratios) / len(ratios)) if ratios else 0
    print('per-record geometric-mean speedup -Os/-O2 = %.4fx (n=%d)' % (gm, len(ratios)))
    # bit-exactness between arms
    diff = 0
    for op in tos:
        for oid, (_, ins) in data['os'][0][op].items():
            if data['o2'][0][op].get(oid, (None,))[0] is None:
                diff += 1
    print('records missing in -O2 arm:', diff)
    if REF:
        ref = json.load(open(REF))
        recs = ref if isinstance(ref, list) else ref.get('records', [])
        rt = collections.defaultdict(int)
        for r in recs:
            op = r.get('suite') or r.get('op') or 'p'
            print_ = None
        print('reference file parsed: %d records (keys=%s)' % (len(recs), list(recs[0].keys())[:8] if recs else '?'))


if __name__ == '__main__':
    main()
