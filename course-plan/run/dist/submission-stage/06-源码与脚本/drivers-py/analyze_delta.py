#!/usr/bin/env python3
"""按算子统计候选 vs 基线拍数差，定位 p1/p2 回退的结构。"""
import json
import re
import statistics

RUN = '/mnt/c/1/course-plan/run'
LOG = RUN + '/wp5-cpu/accel4-pow2.log'

recs = json.load(open(RUN + '/wp5-cpu/results.json'))
if isinstance(recs, dict):
    recs = recs.get('records') or recs.get('results')
by_ord = {}
for i, r in enumerate(recs):
    obs = r.get('observation') or {}
    o = obs.get('ordinal', r.get('ordinal', i))
    by_ord[o] = r

# 候选日志
pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)"
                 r" instructions=(\d+):(\d+)")
cand = {}
for line in open(LOG, errors='ignore'):
    m = pat.search(line)
    if m:
        cand[int(m.group(1))] = int(m.group(3)) * 2**32 + int(m.group(4))

rows = []
for o, c in sorted(cand.items()):
    r = by_ord.get(o)
    if not r:
        continue
    obs = r.get('observation') or {}
    base = obs.get('cycles')
    op = (r.get('case') or {}).get('operator', '')
    if base is None:
        continue
    rows.append((o, op, base, c, c - base, (c - base) / base))


def summary(op):
    sel = [x for x in rows if x[1] == op]
    if not sel:
        return None
    d = [x[4] for x in sel]
    rel = [x[5] for x in sel]
    return dict(n=len(sel), base_med=statistics.median(x[2] for x in sel),
                cand_med=statistics.median(x[3] for x in sel),
                d_med=statistics.median(d), d_mean=sum(d) / len(d),
                rel_med=statistics.median(rel), pos=sum(1 for v in d if v > 0))

print('total paired', len(rows))
for op in sorted(set(x[1] for x in rows)):
    print(op, summary(op))
print('\n-- 前 8 条 p2 --')
for x in [x for x in rows if x[1] == 'p2'][:8]:
    print(x)
print('\n-- p2 delta 分布 --')
d2 = [x[4] for x in rows if x[1] == 'p2']
if d2:
    print('min', min(d2), 'p25', statistics.quantiles(d2, n=4)[0],
          'med', statistics.median(d2), 'p75', statistics.quantiles(d2, n=4)[2],
          'max', max(d2))
print('\n-- p1 delta 分布 --')
d1 = [x[4] for x in rows if x[1] == 'p1']
if d1:
    print('min', min(d1), 'med', statistics.median(d1), 'max', max(d1))
json.dump(rows, open(RUN + '/logs/delta_by_record.json', 'w'))
print('wrote logs/delta_by_record.json')
