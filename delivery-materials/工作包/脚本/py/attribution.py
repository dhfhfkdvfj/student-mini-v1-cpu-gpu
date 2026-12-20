"""L4: attribution table for the three build variants measured on the same
1000-record suite.  Explains which change bought which cycles:

  A  baseline                 results.json (vexriscv-rtl, no accel)
  B  accel + BIOS -Os         run/wp5-cpu/accel4-pow2.log  (upstream default)
  C  accel + BIOS -O2         run/wp5-cpu/accel5-o2.log
  D  accel + BIOS -O3         run/wp5-cpu/accel6-o3.log   (delivered variant)

Outputs JSON + a markdown table on stdout.
"""
import json
import math
import re
import collections

BASE = '/mnt/c/1/course-plan/run/wp5-cpu/results.json'
LOGS = [
    ('B', 'accel+BIOS -Os', '/mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log'),
    ('C', 'accel+BIOS -O2', '/mnt/c/1/course-plan/run/wp5-cpu/accel5-o2.log'),
    ('D', 'accel+BIOS -O3', '/mnt/c/1/course-plan/run/wp5-cpu/accel6-o3.log'),
]
OUT = '/mnt/c/1/course-plan/run/wp5-cpu-attribution.json'
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=\d+ cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+)')


def load(log):
    d = {}
    for line in open(log, errors='replace'):
        m = PAT.search(line)
        if m:
            d[int(m.group(1))] = ((int(m.group(2)) << 32) + int(m.group(3)),
                                  (int(m.group(4)) << 32) + int(m.group(5)))
    return d


def geomean(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs)) if xs else 0.0


base = {}
for r in json.load(open(BASE))['records']:
    o = r['observation']
    base[o['ordinal']] = (o['cycles'], o.get('instructions'), r['case']['operator'])

variants = {}
for tag, name, path in LOGS:
    variants[tag] = (name, load(path))

rows = []
for tag, (name, acc) in variants.items():
    per_op = collections.defaultdict(list)
    inst_ratio = collections.defaultdict(list)
    cyc_ratio = collections.defaultdict(list)
    for ordinal, (bc, bi, op) in base.items():
        if ordinal not in acc:
            continue
        ac, ai = acc[ordinal]
        per_op[op].append(bc / ac)
        cyc_ratio[op].append(ac / bc)
        if bi:
            inst_ratio[op].append(ai / bi)
    row = {'tag': tag, 'name': name, 'n': sum(len(v) for v in per_op.values())}
    for op in ('p1', 'p2', 'p3'):
        row[op + '_speedup'] = round(geomean(per_op[op]), 4)
        row[op + '_cyc_ratio'] = round(geomean(cyc_ratio[op]), 4)
        row[op + '_inst_ratio'] = round(geomean(inst_ratio[op]), 4)
    allr = [x for v in per_op.values() for x in v]
    row['all_speedup'] = round(geomean(allr), 4)
    rows.append(row)

doc = {'baseline': 'results.json (vexriscv-rtl, no accel)', 'variants': rows}
json.dump(doc, open(OUT, 'w'), indent=1)

hdr = '| 变体 | 说明 | p1 | p2 | p3 | 全 1000 题 | 记录数 |'
print(hdr)
print('|---|---|---|---|---|---|---|')
print('| A | 基线（无加速器） | 1.0000 | 1.0000 | 1.0000 | 1.0000 | 1000 |')
for r in rows:
    print('| %s | %s | %.4f | %.4f | %.4f | %.4f | %d |' % (
        r['tag'], r['name'], r['p1_speedup'], r['p2_speedup'], r['p3_speedup'],
        r['all_speedup'], r['n']))
print()
print('cycles ratio (candidate / baseline, lower is better)')
print('| 变体 | p1 | p2 | p3 |')
print('|---|---|---|---|')
for r in rows:
    print('| %s | %.4f | %.4f | %.4f |' % (r['tag'], r['p1_cyc_ratio'],
                                          r['p2_cyc_ratio'], r['p3_cyc_ratio']))
print()
print('instruction ratio (candidate / baseline, by operator)')
print('| 变体 | p1 | p2 | p3 |')
print('|---|---|---|---|')
for r in rows:
    print('| %s | %.4f | %.4f | %.4f |' % (r['tag'], r['p1_inst_ratio'],
                                          r['p2_inst_ratio'], r['p3_inst_ratio']))
print()
print('wrote', OUT)
