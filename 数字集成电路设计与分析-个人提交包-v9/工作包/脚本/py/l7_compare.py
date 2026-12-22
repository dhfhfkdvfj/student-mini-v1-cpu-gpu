# -*- coding: utf-8 -*-
"""L7 CPU-platform arm: compare -Os vs -O3 on the 12 nano questions."""
import io
import json
import math

OS = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12-os.json'))
O3 = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12-o3.json'))

osr = {r['index']: r for r in OS['rows']}
o3r = {r['index']: r for r in O3['rows']}

lines = []
ratios = []
print('| # | 问题 | -Os 周期 | -O3 周期 | -O3/-Os |')
print('|---|---|---|---|---|')
for i in sorted(osr):
    a = osr[i]['total_cycles']
    b = o3r[i]['total_cycles']
    r = b / a
    ratios.append(r)
    print('| %d | %s | %s | %s | %.4f |' % (i, osr[i]['question'], f'{a:,}', f'{b:,}', r))
geo = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
print()
print('total -Os %s  -O3 %s  ratio %.4f' % (f"{OS['total_cycles']:,}", f"{O3['total_cycles']:,}",
                                            O3['total_cycles'] / OS['total_cycles']))
print('geo(per-question -O3/-Os) %.4f  n=%d' % (geo, len(ratios)))
print('tokens identical in both arms:',
      all(osr[i]['tokens'] == o3r[i]['tokens'] for i in osr),
      '| match_expected os=%d/12 o3=%d/12' % (
          sum(1 for r in OS['rows'] if r['match_expected']),
          sum(1 for r in O3['rows'] if r['match_expected'])))
