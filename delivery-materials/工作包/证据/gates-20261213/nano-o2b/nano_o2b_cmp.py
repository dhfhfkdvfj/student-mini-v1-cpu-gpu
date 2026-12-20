import json
import math
import os

RUN = '/mnt/c/1/course-plan/run'
arms = {}
for tag in ('os', 'o2', 'o3', 'o2b'):
    p = '%s/wp5-cpu-nano12-%s.json' % (RUN, tag)
    if os.path.exists(p):
        arms[tag] = json.load(open(p))

base = arms['os']
brows = {r['index']: r for r in base['rows']}
print('arm      total_cycles   vs -Os total   per-question geomean   tokens_ok')
for tag, d in arms.items():
    rows = d['rows']
    ok = sum(1 for r in rows if r.get('match_expected'))
    ratios = [brows[r['index']]['total_cycles'] / r['total_cycles']
              for r in rows if r.get('total_cycles') and r['index'] in brows]
    gm = math.exp(sum(math.log(x) for x in ratios) / len(ratios)) if ratios else 0
    print('%-6s %12s  %+8.2f%%   x%.4f (%+.2f%%)   %2d/%d' % (
        tag, format(d['total_cycles'], ','),
        (d['total_cycles'] / base['total_cycles'] - 1) * 100, gm, (gm - 1) * 100, ok, len(rows)))

# token identity vs -Os and vs -o2
for tag in ('o2', 'o3', 'o2b'):
    same = sum(1 for r in arms[tag]['rows']
               if r['index'] in brows and r['tokens'] == brows[r['index']]['tokens'])
    print('tokens identical to -Os in %s: %d/12' % (tag, same))
