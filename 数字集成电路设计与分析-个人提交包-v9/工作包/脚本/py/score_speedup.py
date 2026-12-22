#!/usr/bin/env python3
"""Geometric-mean speedup of the accelerated run vs the baseline results.json.

Baseline cycles come from run/wp5-cpu/results.json (vexriscv-rtl, 1000 records);
accelerated cycles from run/wp5-cpu/accel4-pow2.log / accel4.log (STUDENT_CPU lines).
Ordinals are assumed to match; mismatches are reported, not silently dropped.
"""
import json
import math
import re
import sys

LOG = sys.argv[1] if len(sys.argv) > 1 else '/mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log'
D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
base = {}
for r in D['records']:
    o = r['observation']
    base[o['ordinal']] = (r['case']['operator'], o['cycles'], o.get('actual_status'))

pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')
acc = {}
for line in open(LOG, errors='replace'):
    m = pat.search(line)
    if m:
        ordinal = int(m.group(1))
        cycles = int(m.group(3)) * 2 ** 32 + int(m.group(4))
        acc[ordinal] = cycles

print('baseline records', len(base), 'accel records', len(acc))
missing = [k for k in base if k not in acc]
print('missing in accel', len(missing), missing[:10])

ratios = []
per_op = {}
for k, (op, bcyc, st) in base.items():
    if k not in acc or bcyc <= 0:
        continue
    r = bcyc / acc[k]
    ratios.append(r)
    per_op.setdefault(op, []).append(r)

def gm(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs))

print('cases compared', len(ratios))
print('geomean speedup all   %.4f' % gm(ratios))
for op in sorted(per_op):
    xs = per_op[op]
    print('  %s n=%d geomean %.4f  min %.3f  max %.3f' % (op, len(xs), gm(xs), min(xs), max(xs)))
tot_b = sum(v[1] for v in base.values())
tot_a = sum(acc[k] for k in base if k in acc)
print('total cycles baseline %d  accel %d  ratio %.4f' % (tot_b, tot_a, tot_b / tot_a))
print('improvement over baseline: %.2f%%' % ((gm(ratios) - 1) * 100))
