import json, collections, re, os
run = '/mnt/c/1/course-plan/run'

def cls_of(cid):
    m = re.search(r'-(\d+)$', cid or '')
    if not m: return None
    n = int(m.group(1))
    if 1 <= n <= 12: return 'basic'
    if 13 <= n <= 24: return 'numeric'
    if 25 <= n <= 30: return 'layout'
    return 'protocol'

# ---- CPU baseline records (our run)
b = json.load(open(os.path.join(run, 'baseline-results.json')))
recs = b['records']
print('CPU baseline n', len(recs), 'statusfield', collections.Counter(r['status'] for r in recs),
      'comparison', collections.Counter(r['comparison']['status'] for r in recs))
# per operator/class
agg = collections.defaultdict(lambda: [0, 0])
for r in recs:
    c = r['case']; op = c['operator']; k = cls_of(c['id'])
    ok = 1 if r['comparison']['status'] == 'PASS' else 0
    agg[(op, k)][0] += 1; agg[(op, k)][1] += ok
for k in sorted(agg): print(' cpu-base', k, agg[k], round(agg[k][1]/agg[k][0], 4))

# ---- CPU optimized: parse cpuonly-o2b.log
def parse_student_cpu(path):
    out = []
    for line in open(path):
        if 'STUDENT_CPU ordinal=' in line:
            d = dict(re.findall(r'(\w+)=([^\s]+)', line))
            out.append(d)
    return out

for tag in ('os', 'o2', 'o2b'):
    p = os.path.join(run, 'logs', f'cpuonly-{tag}.log')
    if not os.path.exists(p): continue
    st = parse_student_cpu(p)
    print('cpuonly', tag, 'lines', len(st), 'sample', st[0] if st else None)

# ---- cpu1000_final arms
cf = json.load(open(os.path.join(run, 'logs', 'cpu1000_final.json')))
for arm, v in cf['arms'].items():
    print('arm', arm, {k: v[k] for k in v if k != 'records'})

# ---- GPU results
g = json.load(open(os.path.join(run, 'gpu-results.json')))
print('gpu-results keys', list(g)[:12], 'n', len(g['records']),
      collections.Counter(r['status'] for r in g['records']),
      'comparison', collections.Counter(r['comparison']['status'] for r in g['records']))
print('gpu bindings', str(g.get('bindings'))[:400])
print('gpu run_record_sha', g.get('run_record_sha256'))

g2 = json.load(open(os.path.join(run, 'gpu-results-r2.json')))
recs2 = g2['records']
print('gpu-r2 n', len(recs2), collections.Counter(r['status'] for r in recs2))
agg2 = collections.defaultdict(lambda: [0, 0])
for r in recs2:
    k = cls_of(r['case_id']); ok = 1 if r['status'] == 'PASS' else 0
    agg2[(r['operator'], k)][0] += 1; agg2[(r['operator'], k)][1] += ok
for k in sorted(agg2): print(' gpu-r2', k, agg2[k], round(agg2[k][1]/agg2[k][0], 4))
print('gpu-r2 total_cycles', g2.get('total_cycles'), 'agree_with_image', g2.get('agree_with_image_reference'))

# ---- GPU opt compare rows: status pass?
go = json.load(open(os.path.join(run, 'logs', 'gpu_opt_compare.json')))
print('gpu-opt rows', len(go['rows']), 'identical', sum(1 for r in go['rows'] if r['identical']),
      'keys', list(go['rows'][0]))
print('gpu-opt geomean', go.get('geomean_cycle_ratio'), 'total ratio', go.get('total_cycle_ratio'))
