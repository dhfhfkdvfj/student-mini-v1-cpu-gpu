#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Probe old-HOLD JSONs and D.5 slowdown statistics (read-only)."""
import json, math, os, re
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
WP = Path('/mnt/c/1/交付材料-v9/工作包')

def loadj(p):
    with open(p, encoding='utf-8') as f:
        return json.load(f)

print('=== HOLD JSON scan (workpackage) ===')
hold = []
for p in sorted(WP.rglob('*.json')):
    try:
        d = loadj(p)
    except Exception:
        continue
    st = None
    if isinstance(d, dict):
        st = d.get('status')
    if st == 'HOLD' or (isinstance(st, str) and 'HOLD' in st):
        hold.append((p.relative_to(WP).as_posix(), st, d.get('reason', '')[:80]))
for h in hold[:60]:
    print(h[0], '|', h[1], '|', h[2])
print('hold_count', len(hold))

for name in ('baseline-results.json', 'candidate-results.json', 'baseline-results-rerun.json'):
    for base in (R, WP):
        for p in sorted(base.rglob(name)):
            if p.is_file():
                try:
                    d = loadj(p)
                    print('FILE', p, p.stat().st_size, 'status=', d.get('status'),
                          'counts=', d.get('counts'), 'keys=', list(d.keys())[:12])
                except Exception as e:
                    print('ERR', p, e)

def parse_log(path):
    out = {}
    if not Path(path).exists():
        return out
    rx = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=0:(\d+) instructions=0:(\d+)')
    for line in open(path, encoding='utf-8', errors='ignore'):
        m = rx.search(line)
        if m:
            out[int(m.group(1))] = (int(m.group(2)), int(m.group(3)), int(m.group(4)))
    return out

def stats(a, b, label):
    # ratio = a/b (speedup >1), slowdown pct = max(0, b/a - 1)*100
    ks = sorted(set(a) & set(b))
    if not ks:
        print(label, 'no common records')
        return
    ratios = []
    worst = (0.0, None, None)
    slower = 0
    def cyc(v):
        if isinstance(v, dict):
            return v['cycles']
        if isinstance(v, (tuple, list)):
            return v[1]
        return v
    for k in ks:
        va = cyc(a[k])
        vb = cyc(b[k])
        if va <= 0 or vb <= 0:
            continue
        r = va / vb
        ratios.append(r)
        if r < 1.0:
            slower += 1
            sd = (1.0 / r - 1.0) * 100.0
            if sd > worst[0]:
                worst = (sd, k, (va, vb, r))
    gm = math.exp(sum(math.log(r) for r in ratios) / len(ratios)) if ratios else 0
    print(label, 'n=', len(ks), 'geomean=', round(gm, 6), 'total_a=', sum(cyc(a[k]) for k in ks if isinstance(cyc(a[k]), int)),
          'total_b=', sum(cyc(b[k]) for k in ks if isinstance(cyc(b[k]), int)),
          'slower=', slower, 'worst_slow_pct=', round(worst[0], 3), 'ordinal=', worst[1], 'vals=', worst[2])

print('\n=== CPU RTL arms ===')
os_arm = parse_log(R / 'logs/cpuonly-os.log')
o2_arm = parse_log(R / 'logs/cpuonly-o2.log')
o2b_arm = parse_log(R / 'logs/cpuonly-o2b.log')
opt_arm = parse_log(R / 'logs/cpuonly-opt-src.log')
print('counts', len(os_arm), len(o2_arm), len(o2b_arm), len(opt_arm))
stats(os_arm, o2_arm, 'CPU RTL o2 vs os')
stats(os_arm, o2b_arm, 'CPU RTL o2b vs os')
stats(os_arm, opt_arm, 'CPU RTL opt-src vs os')

print('\n=== netlist JSONs ===')
for fn in ('cpu_netlist_pre.json', 'cpu_netlist_post.json', 'gpu_netlist_pre.json', 'gpu_netlist_post.json'):
    p = R / 'dist' / fn
    if p.exists():
        d = loadj(p)
        print(fn, 'keys', list(d.keys()), 'counts', d.get('counts'), 'records', len(d.get('records', [])), 'nano', d.get('nano_tokens'))
        if d.get('records'):
            r0 = d['records'][0]
            print('  rec0 keys', list(r0.keys()), 'obs', r0.get('observation'))

def rec_cycles(d):
    out = {}
    for r in d.get('records', []):
        ordn = r.get('ordinal', r.get('case', {}).get('ordinal') if isinstance(r.get('case'), dict) else None)
        if ordn is None:
            continue
        cyc = (r.get('observation') or {}).get('cycles')
        if cyc is None:
            cyc = r.get('cycles')
        if cyc is not None:
            out[int(ordn)] = int(cyc)
    return out

try:
    cpre = rec_cycles(loadj(R / 'dist/cpu_netlist_pre.json'))
    cpost = rec_cycles(loadj(R / 'dist/cpu_netlist_post.json'))
    stats(cpre, cpost, 'CPU netlist post vs pre')
except Exception as e:
    print('cpu netlist stats err', e)
try:
    gpre = rec_cycles(loadj(R / 'dist/gpu_netlist_pre.json'))
    gpost = rec_cycles(loadj(R / 'dist/gpu_netlist_post.json'))
    stats(gpre, gpost, 'GPU netlist post vs pre')
except Exception as e:
    print('gpu netlist stats err', e)

print('\n=== GPU RTL fault arms ===')
try:
    for fn in ('gpu-fault-base-results.json', 'gpu-fault-opt-results.json'):
        d = loadj(R / fn)
        print(fn, 'keys', list(d.keys()), 'counts', d.get('counts'), 'rows', len(d.get('rows', d.get('records', []))))
        if d.get('rows'):
            print('  row0 keys', list(d['rows'][0].keys()))
        elif d.get('records'):
            print('  rec0 keys', list(d['records'][0].keys()), 'obs', d['records'][0].get('observation'))
except Exception as e:
    print('gpu load err', e)

print('\n=== nano CPU arms ===')
for fn in ('wp5-cpu-nano12.json', 'wp5-cpu-nano12-o2b.json'):
    p = R / fn
    if p.exists():
        d = loadj(p)
        print(fn, 'keys', list(d.keys())[:12], 'n', len(d.get('results', d.get('rows', []))))
        res = d.get('results') or d.get('rows') or []
        if res:
            print('  row0 keys', list(res[0].keys())[:15])

print('\n=== A2 arms presence in workpackage ===')
for rel in ['结果/评分自评/checklist_metrics.json', '结果/清单与审计/cpu_netlist_pre.json', '结果/清单与审计/cpu_netlist_post.json',
            '结果/清单与审计/gpu_netlist_pre.json', '结果/清单与审计/gpu_netlist_post.json',
            '日志/cpuonly-os.log', '日志/cpuonly-opt-src.log', '日志/cpu_netlist_pre.log', '日志/cpu_netlist_post.log',
            '日志/cpuonly-o2b.log', '文档/贡献与引用.md']:
    p = WP / rel
    print(rel, p.exists(), p.stat().st_size if p.exists() else '')
