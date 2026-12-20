#!/usr/bin/env python3
"""CPU-platform 1000-record arm: bit-exactness, per-op cycles, speedup vs the
package reference, and the optimisation gain (-Os baseline -> -O2)."""
import json
import re
import collections
import math
import os
import subprocess

RUN = '/mnt/c/1/course-plan/run'
LOG = {t: '%s/logs/cpuonly-%s.log' % (RUN, t) for t in ('os', 'o2')}
REF = '%s/wp5-cpu/results.json' % RUN
VEC = '%s/wp3-p3/vectors.jsonl' % RUN
OUT = '%s/logs/cpu1000_score.json' % RUN
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_LENGTH': 2, 'BAD_PAGE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'.*?bits=([0-9a-f,]*)')


def parse_log(path):
    rows = {}
    for line in open(path, errors='replace'):
        m = PAT.search(line)
        if not m:
            continue
        rows[int(m.group(1))] = {
            'status': int(m.group(2)),
            'cycles': (int(m.group(3)) << 32) | int(m.group(4)),
            'bits': [int(b, 16) for b in m.group(5).split(',') if b],
        }
    return rows


def golden():
    vecs = [json.loads(l) for l in open(VEC)]
    out = []
    for v in vecs:
        g = v['golden']
        raw = g.get('output_bits')
        bits = None
        if isinstance(raw, str):
            bits = [int(b, 16) for b in re.findall(r'[0-9a-fA-F]+', raw)]
        elif isinstance(raw, list):
            bits = [int(b) for b in raw]
        out.append({'op': v['case']['operator'],
                    'status': STATUS.get(g['expected_status'], -1),
                    'bits': bits})
    return out


def ref_cycles():
    d = json.load(open(REF))
    per = collections.defaultdict(int)
    n = collections.Counter()
    for r in d['records']:
        per[r['case']['operator']] += r['observation']['cycles']
        n[r['case']['operator']] += 1
    return per, n


def check(rows, gold):
    per = collections.defaultdict(lambda: {'n': 0, 'bits_ok': 0, 'status_ok': 0})
    for i, g in enumerate(gold):
        b = per[g['op']]
        b['n'] += 1
        got = rows.get(i)
        if got is None:
            continue
        if g['bits'] is not None and got['bits'] == g['bits']:
            b['bits_ok'] += 1
        if got['status'] == g['status']:
            b['status_ok'] += 1
    return per


def main():
    gold = golden()
    ref, ref_n = ref_cycles()
    result = {'reference_cycles': dict(ref), 'arms': {}}
    for tag, path in LOG.items():
        rows = parse_log(path)
        per = check(rows, gold)
        tot = collections.defaultdict(int)
        for i, g in enumerate(gold):
            if i in rows:
                tot[g['op']] += rows[i]['cycles']
        result['arms'][tag] = {
            'records': len(rows),
            'total_cycles': sum(tot.values()),
            'per_op_cycles': dict(tot),
            'per_op_exact': {k: dict(v) for k, v in per.items()},
            'per_op_vs_ref': {k: (ref[k] / tot[k] if tot[k] else 0) for k in tot},
        }
        print('%s: records=%d total=%d' % (tag, len(rows), sum(tot.values())))
        for k in sorted(tot):
            print('   %s n=%d bits_ok=%d/%d status_ok=%d/%d cycles=%d ref=%d ours/ref=%.4fx'
                  % (k, per[k]['n'], per[k]['bits_ok'], per[k]['n'],
                     per[k]['status_ok'], per[k]['n'], tot[k], ref[k],
                     tot[k] / ref[k] if ref[k] else 0))
    a = result['arms']['os']['total_cycles']
    b = result['arms']['o2']['total_cycles']
    result['gain_pct'] = (a - b) / a * 100
    print('gain -Os -> -O2: %.2f%% (%d -> %d)' % (result['gain_pct'], a, b))
    json.dump(result, open(OUT, 'w'), indent=2)
    print('wrote', OUT)


if __name__ == '__main__':
    main()
