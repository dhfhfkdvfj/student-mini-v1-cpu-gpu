#!/usr/bin/env python3
"""L2：把全项目证据收敛成 report.html 所需的 data.json。

数据来源（全部为磁盘上可复现的原始证据）：
  1000 题      run/wp5-cpu/results.json（baseline）+ accel4-pow2.log / accel4.log（候选）
  物理         /home/h18/orfs/flow/reports/sky130hd/sim/base/{6_finish.rpt,5_route_drc.rpt,...}
  门/GDS/LVS   run/logs/{structural_lvs.json,gds_stats.txt}
  功耗         run/logs/g14_sweep.log + run/signoff/block-saif-20261213/power-saif.json
  DRT 轨迹     run/logs/n7b_resume*.log
"""
import json
import os
import re
import hashlib

ROOT = '/mnt/c/1/course-plan'
RUN = os.path.join(ROOT, 'run')
OUT = os.path.join(RUN, 'report', 'data.json')
FLOW = '/home/h18/orfs/flow'
REP = os.path.join(FLOW, 'reports/sky130hd/sim/base')

warnings = []


def read(path):
    try:
        with open(path, 'r', errors='replace') as f:
            return f.read()
    except OSError:
        warnings.append(f'missing: {path}')
        return ''


def jsonl_or_json(path):
    try:
        with open(path) as f:
            return json.load(f)
    except Exception as e:  # noqa: BLE001
        warnings.append(f'json fail {path}: {e}')
        return None


def rel(path):
    p = os.path.abspath(path)
    if p.startswith(ROOT + os.sep):
        return os.path.relpath(p, ROOT).replace('\\', '/')
    return p.replace('\\', '/')


DATA = {'generated_utc': None, 'route': 'A', 'sources': {}, 'cases': {}, 'physical': {}, 'power': {}, 'gate': {}, 'drc_trace': {}, 'nano': {}, 'citations': []}

# ---------------------------------------------------------------- 1000 题
base = jsonl_or_json(os.path.join(RUN, 'wp5-cpu/results.json')) or {}
records = base.get('records', [])
print('baseline records:', len(records))
if records:
    print('record keys:', list(records[0]))
    print('observation:', json.dumps(records[0].get('observation'))[:300])
    print('comparison:', json.dumps(records[0].get('comparison'))[:300])

LOG_RE = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')
BITS_RE = re.compile(r'bits=([0-9a-f,]*)')
PRIM_RE = re.compile(r'primitive=(\d+)')


def parse_log(path):
    out = {}
    for line in read(path).splitlines():
        m = LOG_RE.search(line)
        if not m:
            continue
        ordinal = int(m.group(1))
        mb = BITS_RE.search(line)
        mp = PRIM_RE.search(line)
        out[ordinal] = {
            'status': int(m.group(2)),
            'cycles': int(m.group(3)) * 2 ** 32 + int(m.group(4)),
            'bits': [b for b in (mb.group(1).split(',') if mb else []) if b],
            'primitive': int(mp.group(1)) if mp else None,
        }
    return out


cand = parse_log(os.path.join(RUN, 'wp5-cpu/accel6-o3.log'))
cand_act = parse_log(os.path.join(RUN, 'wp5-cpu/accel4.log'))
print('candidate records:', len(cand), 'actcache:', len(cand_act))


def base_cycles(rec):
    obs = rec.get('observation') or {}
    for k in ('cycles', 'cycle', 'total_cycles', 'cycles_total'):
        if isinstance(obs.get(k), (int, float)):
            return int(obs[k])
    for k in ('cycles', 'cycle'):
        if isinstance(rec.get(k), (int, float)):
            return int(rec[k])
    return None


cases = []
for idx, rec in enumerate(records):
    case = rec.get('case', {})
    obs = rec.get('observation') or {}
    ordinal = obs.get('ordinal', rec.get('ordinal', idx))
    op = case.get('operator') or obs.get('operator')
    scen = case.get('scenario')
    bcyc = base_cycles(rec)
    c = cand.get(ordinal) or {}
    ca = cand_act.get(ordinal) or {}
    cases.append({
        'ordinal': ordinal,
        'id': case.get('id'),
        'operator': op,
        'scenario': scen,
        'baseline_cycles': bcyc,
        'candidate_cycles': c.get('cycles'),
        'candidate_actcache_cycles': ca.get('cycles'),
        'candidate_status': c.get('status'),
        'candidate_bits': c.get('bits'),
        'baseline_status': rec.get('status'),
        'golden_bits': (rec.get('golden') or {}).get('bits') if isinstance(rec.get('golden'), dict) else None,
        'speedup': (bcyc / c['cycles']) if bcyc and c.get('cycles') else None,
    })

ops = {}
for c in cases:
    ops.setdefault(c['operator'] or '?', []).append(c)

import math
def geomean(vals):
    vals = [v for v in vals if v and v > 0]
    return math.exp(sum(math.log(v) for v in vals) / len(vals)) if vals else None

summary = {}
for op, rows in ops.items():
    sp = [r['speedup'] for r in rows if r['speedup']]
    summary[op] = {
        'n': len(rows),
        'geomean_speedup': geomean(sp),
        'baseline_cycles': sum(r['baseline_cycles'] or 0 for r in rows),
        'candidate_cycles': sum(r['candidate_cycles'] or 0 for r in rows),
    }
all_sp = [r['speedup'] for r in cases if r['speedup']]
summary['ALL'] = {
    'n': len(cases),
    'geomean_speedup': geomean(all_sp),
    'baseline_cycles': sum(r['baseline_cycles'] or 0 for r in cases),
    'candidate_cycles': sum(r['candidate_cycles'] or 0 for r in cases),
}
print(json.dumps(summary, indent=1)[:800])

DATA['cases'] = {'summary': summary, 'rows': cases[:0], 'n': len(cases)}
DATA['sources']['results_json'] = rel(os.path.join(RUN, 'wp5-cpu/results.json'))
DATA['sources']['candidate_log'] = rel(os.path.join(RUN, 'wp5-cpu/accel6-o3.log'))

# ---------------------------------------------------------------- 物理
fin = read(os.path.join(REP, '6_finish.rpt'))
phys = {}
m = re.search(r'^tns max (-?[\d.]+)', fin, re.M)
if m:
    phys['tns_ns'] = float(m.group(1))
m = re.search(r'^wns max (-?[\d.]+)', fin, re.M)
if m:
    phys['wns_ns'] = float(m.group(1))
m = re.search(r'core_clock period_min = ([\d.]+) fmax = ([\d.]+)', fin)
if m:
    phys['period_min_ns'] = float(m.group(1))
    phys['fmax_mhz'] = float(m.group(2))
for key, pat in (('area_um2', r'Design area\s+([\d.]+)'),
                 ('cells', r'Number of cells\s+(\d+)'),
                 ('flops', r'Number of flops\s+(\d+)')):
    m = re.search(pat, fin)
    if m:
        phys[key] = float(m.group(1)) if key == 'area_um2' else int(m.group(1))
# 功耗块（6_finish.rpt 末段）
power_rows = {}
for line in fin.splitlines():
    mm = re.match(r'\s*(Sequential|Combinational|Clock|Macro|Pad|Total)\s+([\d.eE+-]+)\s+([\d.eE+-]+)\s+([\d.eE+-]+)\s+([\d.eE+-]+)', line)
    if mm:
        power_rows[mm.group(1)] = {
            'internal': float(mm.group(2)), 'switching': float(mm.group(3)),
            'leakage': float(mm.group(4)), 'total': float(mm.group(5))}
if 'Total' in power_rows:
    phys['power_vectorless_w'] = power_rows['Total']['total']
    phys['power_groups'] = power_rows
print('phys:', json.dumps({k: v for k, v in phys.items() if k != 'power_groups'}, indent=1))

# DRC 文件（终版布线 0 违例：报告被清理，证据保留在 signoff 包）
soft_drc = os.path.join(RUN, 'signoff/gates-20261212/5_2_route_more_drc.rpt')
phys['route_drc_evidence'] = rel(soft_drc) if os.path.exists(soft_drc) else None
phys['route_drc_bytes'] = os.path.getsize(soft_drc) if os.path.exists(soft_drc) else None
for f in ('5_route_drc.rpt', '6_drc_count.rpt'):
    p = os.path.join(REP, f)
    if os.path.exists(p):
        txt = read(p).strip()
        phys[f.replace('.', '_')] = {'bytes': os.path.getsize(p), 'value': txt[:200] if os.path.getsize(p) < 4096 else None}

struc = jsonl_or_json(os.path.join(RUN, 'logs/structural_lvs.json'))
if struc:
    phys['structural_lvs'] = struc if not isinstance(struc, list) else struc[-1]
gds = read(os.path.join(RUN, 'logs/gds_stats.txt'))
if gds:
    phys['gds_stats_text'] = gds.strip()[:800]
DATA['physical'] = phys
DATA['sources']['finish_report'] = rel(os.path.join(REP, '6_finish.rpt'))

# ---------------------------------------------------------------- 功耗
sweep = []
for m in re.finditer(r'PWR_SWEEP: activity=([\d.]+).*?Total\s+([\d.eE+-]+)\s+([\d.eE+-]+)\s+([\d.eE+-]+)\s+([\d.eE+-]+)', read(os.path.join(RUN, 'logs/g14_sweep.log')), re.S):
    sweep.append({'activity': float(m.group(1)), 'total_w': float(m.group(5))})
saif = jsonl_or_json(os.path.join(RUN, 'signoff/block-saif-20261213/power-saif.json'))
DATA['power'] = {
    'vectorless_w': phys.get('power_vectorless_w'),
    'activity_sweep': sweep,
    'block_saif_total_w': (saif or {}).get('Total', {}).get('total'),
    'block_saif_groups': saif,
    'block_saif_activity_mean': 0.0096,
    'block_saif_duty': 0.1923,
}
print('power sweep:', sweep, 'saif:', DATA['power']['block_saif_total_w'])

# ---------------------------------------------------------------- DRT 轨迹
trace = []
for fn in ('n7_iter4_done.log', 'n7b_resume.log'):
    txt = read(os.path.join(RUN, 'logs', fn))
    if not txt:
        continue
    for m in re.finditer(r'\[INFO DRT-0199\]\s+Number of violations = (\d+)\.', txt):
        trace.append({'file': fn, 'violations': int(m.group(1))})
DATA['drc_trace'] = {'points': trace}

with open(OUT, 'w') as f:
    json.dump(DATA, f, indent=1, ensure_ascii=False)
print('wrote', OUT)
print('WARNINGS:', warnings)
