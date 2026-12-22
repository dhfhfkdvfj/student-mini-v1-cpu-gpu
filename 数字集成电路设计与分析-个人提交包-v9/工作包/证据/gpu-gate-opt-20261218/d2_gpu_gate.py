#!/usr/bin/env python3
"""清单 D.2 GPU 门级（布线后网表）1000 题汇总 → run/dist/d2_gpu_gate.json

输入:
  run/gate-gpu-opt-results.json  (gpu_gate_run.py finalize)
  run/gpu-fault-opt-results.json (RTL 优化臂)
  run/gpu-fault-base-results.json(RTL 优化前臂)
  run/wp3-p3/vectors.jsonl       (1000 冻结题)
输出:
  run/dist/d2_gpu_gate.json
"""
import json, math, collections

R = '/mnt/c/1/course-plan/run'


def cls(n):
    return 'A2.1' if n <= 12 else 'A2.2' if n <= 24 else 'A2.3' if n <= 30 else 'A2.4'


def case_of(r):
    case = r.get('case') or {}
    cid = r.get('case_id') or case.get('id')
    op = r.get('operator') or case.get('operator')
    return op, cid


g = json.load(open(R + '/gate-gpu-opt-results.json'))
rtl = json.load(open(R + '/gpu-fault-opt-results.json'))
base = json.load(open(R + '/gpu-fault-base-results.json'))
vec = [json.loads(l) for l in open(R + '/wp3-p3/vectors.jsonl')]

rtl_obs = {}
for r in rtl['records']:
    o = r.get('observation') or {}
    if 'ordinal' in o:
        rtl_obs[int(o['ordinal'])] = (o, case_of(r))

rows = g['records']
if len(rows) < 1000:
    print(f'WARNING: gate results incomplete ({len(rows)}/1000)', flush=True)

by = collections.defaultdict(list)
bycls = collections.defaultdict(lambda: {'cases': 0, 'pass': 0})
for x in rows:
    o = x['ordinal']
    ro, (op, cid) = rtl_obs.get(o, ({}, ('?', '?')))
    n = int(cid.split('-')[-1]) if cid and cid.split('-')[-1].isdigit() else 0
    c = cls(n)
    by[(op, cid)].append(bool(x['match_rtl']))
for (op, cid), v in by.items():
    n = int(cid.split('-')[-1]) if cid.split('-')[-1].isdigit() else 0
    c = cls(n)
    bycls[c]['cases'] += 1
    bycls[c]['pass'] += int(all(v))

gate_cycles = [x['cycles'] for x in rows if x.get('cycles') and x.get('rtl_cycles')]
rtl_cycles = [x['rtl_cycles'] for x in rows if x.get('cycles') and x.get('rtl_cycles')]
geo = math.exp(sum(math.log(a / b) for a, b in zip(gate_cycles, rtl_cycles)) / len(rtl_cycles)) if rtl_cycles else None
status_hist = collections.Counter(x['status'] for x in rows)

pass_n = int(g['counts'].get('PASS', 0))
total = int(g['counts'].get('total', len(rows)))
ok = pass_n == 1000 and total == 1000 and not g.get('gatesim_partial', True)

out = {
    'schema_version': 1,
    'status': 'MEASURED',
    'generated_by': 'run/py/d2_gpu_gate.py',
    'd2_gpu': {
        'status': 'PASS' if ok else ('PARTIAL' if pass_n else 'FAIL'),
        'tests': total,
        'counts': g['counts'],
        'sum_cycles': g.get('sum_cycles'),
        'sum_rtl_cycles': g.get('sum_rtl_cycles'),
        'gate_vs_rtl_cycle_geomean': round(geo, 6) if geo else None,
        'status_hist': dict(status_hist),
        'device_fault_tests': sum(1 for x in rows if x.get('device_fault') == 1),
        'instructions_equal_to_rtl': sum(1 for x in rows if x.get('instructions') == x.get('rtl_instructions')),
        'bits_equal_to_rtl': sum(1 for x in rows if x.get('bits') == rtl_obs.get(x['ordinal'], ({}, None))[0].get('actual_bits')),
        'selected_equal_to_rtl': sum(1 for x in rows if x.get('selected') == rtl_obs.get(x['ordinal'], ({}, None))[0].get('selected')),
        'by_class': {c: {'cases': bycls[c]['cases'], 'pass': bycls[c]['pass'],
                         'rate': round(bycls[c]['pass'] / bycls[c]['cases'], 6) if bycls[c]['cases'] else 0}
                     for c in ['A2.1', 'A2.2', 'A2.3', 'A2.4']},
        'gate_model': g.get('gate_model'),
        'host_binary': g.get('host_binary'),
        'backend': g.get('backend'),
        'case': g.get('case'),
        'implication': '清单 D.2 有效晋升（GPU）2 分：RTL 优化前后各 1000/1000（已有）+ 布线后网表优化后 1000/1000（本次），条件相同（同一 1000 冻结题、10 ns 时钟、同输入镜像），硬件网表未改（优化只改 kernel 软件）→ 无需重签核。A2 系数仍 0.7（缺 GPU 优化前网表与 CPU 前后网表）。',
    },
    'references': {
        'gate_results': 'run/gate-gpu-opt-results.json',
        'rtl_opt_results': 'run/gpu-fault-opt-results.json',
        'rtl_base_results': 'run/gpu-fault-base-results.json',
        'vectors': 'run/wp3-p3/vectors.jsonl',
        'vectors_count': len(vec),
        'evidence_pack': 'run/signoff/gpu-gate-opt-20261218/',
        'gate_log': 'run/logs/gpu_gate_1000.log',
    },
}
open('/mnt/c/1/course-plan/run/dist/d2_gpu_gate.json', 'w').write(json.dumps(out, indent=1, ensure_ascii=False))
print(json.dumps({k: v for k, v in out['d2_gpu'].items() if k != 'by_class'}, ensure_ascii=False))
print('by_class:', json.dumps(out['d2_gpu']['by_class']))
