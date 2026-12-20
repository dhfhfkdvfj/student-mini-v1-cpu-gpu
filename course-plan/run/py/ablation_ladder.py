# -*- coding: utf-8 -*-
"""Build a one-factor ablation ladder for both platforms from existing 1000-record logs.

Sources (all 1000 records, same harness/vectors):
  results.json           official baseline observations (reference build)
  accel4-pow2.log        pow2 operator, -Os BIOS
  accel4.log             actcache operator, -Os BIOS
  accel5-o2.log          actcache, -O2 BIOS
  accel6-o3.log          actcache, -O3 BIOS (delivered)
  cpuonly-os/o2/o2b.log  scalar path (accelerator_hw=True, no ACCEL define), three BIOS tiers
"""
import json, re, collections

RUN = '/mnt/c/1/course-plan/run'
pat = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')

def read_log(p):
    out = {}
    for line in open(p, errors='replace'):
        m = pat.search(line)
        if m:
            out[int(m.group(1))] = (int(m.group(3)) << 32) + int(m.group(4))
    return out

res = json.load(open(f'{RUN}/wp5-cpu/results.json'))
op_of = {}
base = {}
for r in res['records']:
    o = r['observation']
    op_of[o['ordinal']] = r['case']['operator']
    base[o['ordinal']] = o['cycles']

arms = [('baseline', 'results.json (reference build)', base)]
for tag, fn, desc in [
    ('pow2', 'accel4-pow2.log', 'pow2 流水算子, -Os'),
    ('actcache', 'accel4.log', 'actcache 算子, -Os'),
    ('actcache+O2', 'accel5-o2.log', 'actcache, -O2 BIOS'),
    ('actcache+O3', 'accel6-o3.log', 'actcache, -O3 BIOS（交付）'),
]:
    arms.append((tag, desc, read_log(f'{RUN}/wp5-cpu/{fn}')))

def split(d):
    s = collections.Counter()
    for k, v in d.items():
        s[op_of[k]] += v
    s['all'] = sum(d.values())
    return s

rows = []
for tag, desc, d in arms:
    s = split(d)
    rows.append(dict(arm=tag, desc=desc, p1=s['p1'], p2=s['p2'], p3=s['p3'], total=s['all']))

b = rows[0]
for r in rows:
    r['vs_base_pct'] = round((b['total'] / r['total'] - 1) * 100, 2)
    r['p3_x'] = round(b['p3'] / r['p3'], 4) if r['p3'] else None
    r['p1_x'] = round(b['p1'] / r['p1'], 4) if r['p1'] else None
    r['p2_x'] = round(b['p2'] / r['p2'], 4) if r['p2'] else None

cpu = []
for tag, fn, desc in [('os', 'cpuonly-os.log', '-Os (common.mak)'),
                      ('o2', 'cpuonly-o2.log', '-O2 -finline-functions'),
                      ('o2b', 'cpuonly-o2b.log', '-O2 -finline-functions -funroll-loops -fpeel-loops -flto')]:
    d = read_log(f'{RUN}/logs/{fn}')
    s = split(d)
    cpu.append(dict(arm=tag, desc=desc, p1=s['p1'], p2=s['p2'], p3=s['p3'], total=s['all']))
c0 = cpu[0]['total']
for r in cpu:
    r['vs_os_pct'] = round((c0 / r['total'] - 1) * 100, 2)

json.dump(dict(accelerator=rows, cpu=cpu), open(f'{RUN}/logs/ablation_ladder.json', 'w'), indent=1, ensure_ascii=False)
for r in rows:
    print(f"{r['arm']:14s} p1={r['p1']:>10,} p2={r['p2']:>10,} p3={r['p3']:>10,} "
          f"total={r['total']:>11,} vs_base={r['vs_base_pct']:+.2f}% p3x={r['p3_x']}")
for r in cpu:
    print(f"cpu-{r['arm']:10s} total={r['total']:>11,} vs_os={r['vs_os_pct']:+.2f}%")
