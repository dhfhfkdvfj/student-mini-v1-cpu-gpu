import json, os, re, math, collections

run = '/mnt/c/1/course-plan/run'


def parse_cpu(path):
    out = {}
    for line in open(path):
        if 'STUDENT_CPU ordinal=' in line:
            d = dict(re.findall(r'(\w+)=([^\s]+)', line))
            cyc = d['cycles'].split(':')[-1]
            out[int(d['ordinal'])] = int(cyc)
    return out


os_ = parse_cpu(os.path.join(run, 'logs', 'cpuonly-os.log'))
o2 = parse_cpu(os.path.join(run, 'logs', 'cpuonly-o2.log'))
o2b = parse_cpu(os.path.join(run, 'logs', 'cpuonly-o2b.log'))
print('cpu n', len(os_), len(o2), len(o2b))

def geo(a, b):
    rs = [a[k] / b[k] for k in sorted(a) if b.get(k)]
    rs.sort()
    return math.exp(sum(math.log(r) for r in rs) / len(rs)), rs

g, rs = geo(os_, o2b)
print('CPU os->o2b geomean %.6f  min %.4f max %.4f' % (g, rs[0], rs[-1]),
      'slower', sum(1 for r in rs if r < 0.95))
g2, rs2 = geo(os_, o2)
print('CPU os->o2  geomean %.6f  min %.4f max %.4f' % (g2, rs2[0], rs2[-1]))
print('cpu totals', sum(os_.values()), sum(o2.values()), sum(o2b.values()))
# per operator from cpu1000_final per_op_cycles

# nano per-token timings
for f in ['wp5-cpu-nano12-os.json', 'wp5-cpu-nano12-o2b.json']:
    d = json.load(open(os.path.join(run, f)))
    rows = d['rows']
    ft = [r['cycles'][0] for r in rows]
    tot = [r['total_cycles'] for r in rows]
    pt = [(r['total_cycles'] - r['cycles'][0]) / max(1, len(r['tokens']) - 1) for r in rows]
    print(f, 'sum first-token', sum(ft), 'sum total', sum(tot), 'per-token avg %.1f' % (sum(pt) / len(pt)))
    # geomean ratio os->... handled later

a = json.load(open(os.path.join(run, 'wp5-cpu-nano12-os.json')))['rows']
b = json.load(open(os.path.join(run, 'wp5-cpu-nano12-o2b.json')))['rows']
def g3(fn):
    rs = [fn(x) / fn(y) for x, y in zip(a, b)]
    return math.exp(sum(math.log(r) for r in rs) / len(rs))
print('nano CPU geomean total %.4f, first-token %.4f' % (g3(lambda r: r['total_cycles']), g3(lambda r: r['cycles'][0])))
ga = json.load(open(os.path.join(run, 'logs', 'nanogpu12_os.json')))['rows']
gb = json.load(open(os.path.join(run, 'logs', 'nanogpu12_o2b.json')))['rows']
rs = [x['cycles'] / y['cycles'] for x, y in zip(ga, gb)]
print('nano GPU geomean %.4f total %d->%d' % (math.exp(sum(math.log(r) for r in rs) / len(rs)), sum(x['cycles'] for x in ga), sum(x['cycles'] for x in gb)))
print('nano GPU per-q sample', [(x['cycles'], y['cycles']) for x, y in zip(ga, gb)][:3])
print('nano GPU instr', sum(x['instrs'] for x in ga), sum(x['instrs'] for x in gb))
