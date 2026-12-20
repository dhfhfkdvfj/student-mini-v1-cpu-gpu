import json, statistics
from pathlib import Path
d = json.loads(Path('/mnt/c/1/course-plan/run/wp3-p3/batch/batch-summary.json').read_text())
rows = d['rows']
num = [r for r in rows if r.get('expected') == 'OK' and 'b0' in r and 'cache' in r]
sp = [r['b0']['cycles'] / r['cache']['cycles'] for r in num]
tot = [r['b0']['total'] / r['cache']['total'] for r in num]
r1 = [r['b0']['cycles'] / r['cache']['cycles'] for r in num if r['rows'] == 1]
r2 = [r['b0']['cycles'] / r['cache']['cycles'] for r in num if r['rows'] == 2]
print('n', len(sp))
print('cycles speedup min %.4f med %.4f max %.4f' % (min(sp), statistics.median(sp), max(sp)))
print('total  speedup min %.4f med %.4f max %.4f' % (min(tot), statistics.median(tot), max(tot)))
print('rows1 %.4f (n=%d)  rows2 %.4f (n=%d)' % (statistics.mean(r1), len(r1), statistics.mean(r2), len(r2)))
print('cycles sum b0 %d cache %d' % (sum(r['b0']['cycles'] for r in num), sum(r['cache']['cycles'] for r in num)))
print('per-row baseline %.1f cache %.1f' % (sum(r['b0']['cycles'] for r in num) / sum(r['rows'] for r in num), sum(r['cache']['cycles'] for r in num) / sum(r['rows'] for r in num)))
# distribution buckets
buckets = {}
for s in sp:
    k = round(s, 2)
    buckets[k] = buckets.get(k, 0) + 1
print('hist', dict(sorted(buckets.items())))
