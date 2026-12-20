import json
import statistics
from collections import Counter, defaultdict

RUN = '/mnt/c/1/course-plan/run'
recs = json.load(open(RUN + '/wp5-cpu/results.json'))
if isinstance(recs, dict):
    recs = recs['records']
rows = json.load(open(RUN + '/logs/delta_by_record.json'))
by_ord = {r['observation']['ordinal']: r for r in recs}

for op in ('p1', 'p2'):
    sel = [x for x in rows if x[1] == op]
    print('==', op, 'n', len(sel))
    buckets = defaultdict(list)
    for o, _, base, cand, d, rel in sel:
        case = by_ord[o]['case']
        key = (case.get('scenario'), tuple(sorted((case.get('shape') or {}).items())))
        buckets[key].append(d)
    for k, v in sorted(buckets.items(), key=lambda kv: -statistics.median(kv[1]))[:8]:
        print('  med_delta %8d n=%3d  %s' % (statistics.median(v), len(v), k))
    # 相关性：delta vs base
    lo = [x for x in sel if x[4] < 2000]
    hi = [x for x in sel if x[4] >= 2000]
    print('  low-delta n=%d base_med=%.0f cand_med=%.0f' %
          (len(lo), statistics.median([x[2] for x in lo]) if lo else 0,
           statistics.median([x[3] for x in lo]) if lo else 0))
    print('  high-delta n=%d base_med=%.0f cand_med=%.0f' %
          (len(hi), statistics.median([x[2] for x in hi]) if hi else 0,
           statistics.median([x[3] for x in hi]) if hi else 0))
    if hi:
        print('  high examples:', hi[:3])
