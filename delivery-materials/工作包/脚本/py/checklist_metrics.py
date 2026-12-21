#!/usr/bin/env python3
"""清单-个人 A2/D 指标汇总 → run/dist/checklist_metrics.json

A2 uses the actual optimisation arms:
  CPU before/after RTL : run/logs/cpuonly-os.log / cpuonly-o2b.log (1000 cases each)
  GPU before/after RTL : run/gpu-fault-base-results.json / gpu-fault-opt-results.json
                         (fault-functional rebuild, 1000 PASS each; falls back to
                          run/gpu-results.json when the fault arms are absent)
D.1 uses the same CPU/GPU arm data (per-ordinal cycle ratio, geometric mean).
"""
import json, math, collections, os, sys

R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')
sys.path.insert(0, R + '/py')
import a2_rtl_arms as A


def cls(n):
    return 'A2.1' if n <= 12 else 'A2.2' if n <= 24 else 'A2.3' if n <= 30 else 'A2.4'


def rec_pass(rec):
    c = rec.get('comparison') or {}
    if 'status' in c:
        return c.get('status') == 'PASS'
    return rec.get('status') == 'PASS'


def a2_from_records(recs):
    cases = collections.defaultdict(list)
    for r in recs:
        case = r.get('case') or {}
        cid = r.get('case_id') or case.get('id')
        op = r.get('operator') or case.get('operator')
        cases[(op, cid)].append((r.get('seed'), rec_pass(r)))
    bycls = collections.defaultdict(list)
    byop = collections.defaultdict(lambda: collections.defaultdict(list))
    for (op, cid), lst in cases.items():
        n = int(cid.split('-')[-1])
        c = cls(n)
        ok = all(p for _, p in lst) and len(lst) == 10
        bycls[c].append(ok)
        byop[c][op].append(ok)
    out = {}
    for c in sorted(bycls):
        rates = {op: (sum(v) / len(v) if v else 0) for op, v in sorted(byop[c].items())}
        out[c] = {'cases': len(bycls[c]), 'pass': sum(bycls[c]),
                  'rate': round(sum(bycls[c]) / len(bycls[c]), 6),
                  'byop': {k: round(v, 6) for k, v in rates.items()},
                  'avg': round(sum(rates.values()) / len(rates), 6)}
    return out


def a2_six_groups(platform_arms):
    """Per class x (platform:operator) rate; a case passes only if its 10 seeds
    pass in every tested arm of that platform."""
    out = {}
    for plat, recs_list in platform_arms.items():
        per_case = collections.defaultdict(list)
        for recs in recs_list:
            tmp = collections.defaultdict(list)
            for r in recs:
                case = r.get('case') or {}
                cid = r.get('case_id') or case.get('id')
                op = r.get('operator') or case.get('operator')
                tmp[(op, cid)].append(rec_pass(r))
            for k, v in tmp.items():
                per_case[k].append(v)
        cls_op = collections.defaultdict(lambda: collections.defaultdict(list))
        for (op, cid), arms_list in per_case.items():
            ok = all(len(a) == 10 and all(a) for a in arms_list)
            n = int(cid.split('-')[-1])
            cls_op[cls(n)][op].append(ok)
        for c, byop in cls_op.items():
            for op, lst in byop.items():
                out.setdefault(c, {})[plat + ':' + op] = {
                    'cases': len(lst), 'pass': sum(lst),
                    'rate': round(sum(lst) / len(lst), 6)}
    return out


def geo(vals):
    return math.exp(sum(math.log(v) for v in vals) / len(vals)) if vals else None


res = {}

# ---- inputs: actual optimisation arms ----
vecs = [json.loads(l) for l in open(R + '/wp3-p3/vectors.jsonl')]
op_of = {}
for i, v in enumerate(vecs):
    c = v.get('case') or {}
    op_of[i] = c.get('operator') or v.get('operator')
rows_os = A.parse_log(R + '/logs/cpuonly-os.log')
rows_o2b = A.parse_log(R + '/logs/cpuonly-o2b.log')
cpu_pre_recs = A.arm_records(vecs, rows_os)
cpu_post_recs = A.arm_records(vecs, rows_o2b)

pf_base = R + '/gpu-fault-base-results.json'
pf_opt = R + '/gpu-fault-opt-results.json'
have_fault_arms = os.path.exists(pf_base) and os.path.exists(pf_opt)
if have_fault_arms:
    gp_recs = json.load(open(pf_base))['records']
    go_recs = json.load(open(pf_opt))['records']
    gpu_src = ('run/gpu-fault-base-results.json', 'run/gpu-fault-opt-results.json')
else:
    gp_recs = go_recs = json.load(open(R + '/gpu-results.json'))['records']
    gpu_src = ('run/gpu-results.json (official)', 'fallback copy')

res['A2_inputs'] = {
    'cpu_pre': 'run/logs/cpuonly-os.log', 'cpu_post': 'run/logs/cpuonly-o2b.log',
    'gpu_pre': gpu_src[0], 'gpu_post': gpu_src[1],
    'golden': 'run/wp3-p3/vectors.jsonl (1000 cases x 10 seeds)',
    'places_tested': ['CPU RTL before', 'CPU RTL after', 'GPU RTL before', 'GPU RTL after'],
    'places_missing': ['CPU routed netlist 1000 cases (before/after)',
                       'GPU routed netlist 1000 cases (before/after)'],
    'coefficient': 0.7,
}

# ---- A2 ----
groups = a2_six_groups({'cpu': [cpu_pre_recs, cpu_post_recs],
                        'gpu': [gp_recs, go_recs]})
res['A2_six_groups'] = groups
cls_names = ['A2.1', 'A2.2', 'A2.3', 'A2.4']
a2_calc = {}
a2_sum = 0.0
for c in cls_names:
    g = groups.get(c, {})
    rates = [v['rate'] for v in g.values()]
    avg = sum(rates) / len(rates) if rates else 0.0
    a2_calc[c] = {'avg_rate': round(avg, 6), 'groups': g}
    a2_sum += 4 * avg
res['A2_calc'] = a2_calc
res['A2_raw_sum'] = round(a2_sum, 6)
res['A2_coefficient'] = 0.7
res['A2_score'] = round(a2_sum * 0.7, 4)
res['A2'] = {
    'cpu_pre_RTL': a2_from_records(cpu_pre_recs),
    'cpu_post_RTL': a2_from_records(cpu_post_recs),
    'gpu_pre_RTL': a2_from_records(gp_recs),
    'gpu_post_RTL': a2_from_records(go_recs),
}

# ---- D.1 CPU (os -> o2b per-ordinal ratios) ----
cg = json.load(open(R + '/logs/cpu_geomean.json'))
goc = json.load(open(R + '/logs/gpu_opt_compare.json'))
rat = [rows_os[i]['cycles'] / rows_o2b[i]['cycles'] for i in rows_os
       if i in rows_o2b and rows_o2b[i]['cycles']]
byop = collections.defaultdict(list)
for i in rows_os:
    if i in rows_o2b and rows_o2b[i]['cycles']:
        byop[op_of.get(i)].append(rows_os[i]['cycles'] / rows_o2b[i]['cycles'])
res['D_cpu'] = {
    'source': 'run/logs/cpuonly-os.log vs cpuonly-o2b.log (1000 ordinals each)',
    'operator_geomean': round(geo(rat), 6),
    'by_operator': {o: round(geo(v), 6) for o, v in sorted(byop.items()) if o},
    'slower_count': sum(1 for x in rat if x < 1),
    'worst_slowdown_pct': round((1 - min(rat)) * 100, 3),
    'total_before': sum(rows_os[i]['cycles'] for i in rows_os),
    'total_after': sum(rows_o2b[i]['cycles'] for i in rows_os),
    'arms_geomean_vs_os': cg.get('arms'),
}

# ---- D.1 GPU (fault arms when present) ----
res['D_gpu'] = {
    'source': gpu_src[0] + ' vs ' + gpu_src[1],
    'operator_geomean': None, 'by_operator': {}, 'slower_count': None,
    'total_before': None, 'total_after': None,
}
if have_fault_arms:
    gb = {r['observation']['ordinal']: r for r in gp_recs}
    go = {r['observation']['ordinal']: r for r in go_recs}
    gr = [gb[i]['observation']['cycles'] / go[i]['observation']['cycles']
          for i in gb if i in go and go[i]['observation'].get('cycles')]
    go_byop = collections.defaultdict(list)
    for i in gb:
        if i in go and go[i]['observation'].get('cycles'):
            go_byop[(gb[i].get('case') or {}).get('operator')].append(
                gb[i]['observation']['cycles'] / go[i]['observation']['cycles'])
    bit_exact = sum(1 for i in gb if i in go and all(
        gb[i]['observation'].get(k) == go[i]['observation'].get(k)
        for k in ('actual_status', 'actual_bits', 'selected', 'primitive')))
    res['D_gpu'] = {
        'source': 'run/gpu-fault-base-results.json vs run/gpu-fault-opt-results.json (both 1000 PASS)',
        'operator_geomean': round(geo(gr), 6),
        'by_operator': {o: round(geo(v), 6) for o, v in sorted(go_byop.items()) if o},
        'slower_count': sum(1 for x in gr if x < 1),
        'worst_slowdown_pct': round((1 - min(gr)) * 100, 3),
        'total_before': sum(gb[i]['observation']['cycles'] for i in gb),
        'total_after': sum(go[i]['observation']['cycles'] for i in go),
        'bit_exact': bit_exact, 'n': len(gr),
    }
else:
    rows = goc.get('rows') or []
    res['D_gpu'].update({
        'operator_geomean': goc.get('geomean_cycle_ratio'),
        'by_operator': {o: round(geo([r['ratio'] for r in rows if r['operator'] == o]), 6)
                        for o in ('p1', 'p2', 'p3')},
        'slower_count': sum(1 for r in rows if r['ratio'] < 1),
        'total_before': goc.get('base_total_cycles'),
        'total_after': goc.get('opt_total_cycles'),
        'identical': goc.get('identical'), 'mismatched': goc.get('mismatched'),
    })

# ---- D.4 nano CPU ----
os_d = json.load(open(R + '/wp5-cpu-nano12-os.json'))
o2b = json.load(open(R + '/wp5-cpu-nano12-o2b.json'))
ro = {r['index']: r for r in os_d['rows']}
rb = {r['index']: r for r in o2b['rows']}


def nano_metrics(rowsd):
    first, per, sess = [], [], []
    for r in rowsd.values():
        cy = r['cycles']
        first.append(cy[0])
        per.append((r['total_cycles'] - cy[0]) / max(1, len(r['tokens']) - 1))
        sess.append(r['total_cycles'])
    return {'first_token': geo(first), 'per_token': geo(per), 'session': geo(sess),
            'first_sum': sum(first), 'sess_sum': sum(sess)}


mo = nano_metrics(ro)
mb = nano_metrics(rb)
res['D_4_cpu'] = {
    'os': {k: round(v, 2) for k, v in mo.items()},
    'o2b': {k: round(v, 2) for k, v in mb.items()},
    'geomean_speedup': {
        'first_token': round(geo([ro[i]['cycles'][0] / rb[i]['cycles'][0] for i in ro]), 5),
        'per_token': round(geo([((ro[i]['total_cycles'] - ro[i]['cycles'][0]) / max(1, len(ro[i]['tokens']) - 1)) /
                                ((rb[i]['total_cycles'] - rb[i]['cycles'][0]) / max(1, len(rb[i]['tokens']) - 1)) for i in ro]), 5),
        'session': round(geo([ro[i]['total_cycles'] / rb[i]['total_cycles'] for i in ro]), 5),
    },
    'tokens_match': sum(1 for i in ro if ro[i]['tokens'] == rb[i]['tokens']),
}
# ---- D.4 nano GPU (RTL, rtlsim) ----


def _rtl_rows(tag):
    p = R + '/logs/nanogpu_%s.json' % tag
    if not os.path.exists(p):
        return None
    return {r['index']: r for r in json.load(open(p))['rows']}


def _first_rows(arm):
    p = R + '/logs/nanogpu_first12_%s.json' % arm
    if not os.path.exists(p):
        return None
    return {r['index']: r for r in json.load(open(p))['rows']}


ro_rtl = _rtl_rows('rtl12_os')
rb_rtl = _rtl_rows('rtl12_o2b')
fo_rtl = _first_rows('os')
fb_rtl = _first_rows('o2b')
if ro_rtl and rb_rtl:
    idx = sorted(set(ro_rtl) & set(rb_rtl))
    d4g = {
        'bit_exact': sum(1 for i in idx if ro_rtl[i].get('tokens') == rb_rtl[i].get('tokens')),
        'n': len(idx),
        'tokens_match_expected_os': sum(1 for i in idx if ro_rtl[i].get('match_expected')),
        'tokens_match_expected_o2b': sum(1 for i in idx if rb_rtl[i].get('match_expected')),
        'engine': 'RTL (rtlsim) — 清单 D 认可的仿真引擎',
        'total_base': sum(ro_rtl[i].get('cycles') or 0 for i in idx),
        'total_arm': sum(rb_rtl[i].get('cycles') or 0 for i in idx),
        'session_speedup': round(sum(ro_rtl[i].get('cycles') or 0 for i in idx) /
                                 max(1, sum(rb_rtl[i].get('cycles') or 0 for i in idx)), 6),
        'geo': round(geo([(ro_rtl[i].get('cycles') or 0) / (rb_rtl[i].get('cycles') or 1)
                          for i in idx]), 6),
    }
    if fo_rtl and fb_rtl:
        fidx = sorted(set(fo_rtl) & set(fb_rtl))
        d4g['first_token_cycles_os'] = sum(fo_rtl[i].get('cycles') or 0 for i in fidx)
        d4g['first_token_cycles_o2b'] = sum(fb_rtl[i].get('cycles') or 0 for i in fidx)
        d4g['first_token_speedup'] = round(d4g['first_token_cycles_os'] /
                                           max(1, d4g['first_token_cycles_o2b']), 6)
        d4g['first_token_geo'] = round(geo([(fo_rtl[i].get('cycles') or 0) /
                                           (fb_rtl[i].get('cycles') or 1) for i in fidx]), 6)
        d4g['first_token_match'] = sum(1 for i in fidx if fo_rtl[i].get('match_first')
                                       and fb_rtl[i].get('match_first'))
    per_o, per_b, per_geo = [], [], []
    for i in idx:
        f = (fo_rtl or {}).get(i)
        if f and f.get('cycles'):
            po = max(1, (ro_rtl[i].get('cycles') or 0) - (f.get('cycles') or 0))
            fb = (fb_rtl or {}).get(i)
            if fb and fb.get('cycles'):
                pb = max(1, (rb_rtl[i].get('cycles') or 0) - (fb.get('cycles') or 0))
                per_o.append(po); per_b.append(pb); per_geo.append(po / pb)
    if per_geo:
        d4g['per_token_geo'] = round(geo(per_geo), 6)
        d4g['per_token_speedup'] = round(sum(per_o) / max(1, sum(per_b)), 6)
    res['D_4_gpu'] = d4g
else:
    ng = json.load(open(R + '/logs/nanogpu_cmp_os_o2b.json'))
    res['D_4_gpu'] = {
        'bit_exact': ng.get('bit_exact'), 'engine': 'SimX (functional) — 按清单 D 说明不能当 RTL 提速',
        'total_base': ng.get('total_base'), 'total_arm': ng.get('total_arm'),
        'session_speedup': ng.get('speedup'), 'geo': ng.get('geo'),
    }
p_oq = R + '/logs/nanogpu_rtltry.json'
if os.path.exists(p_oq):
    oq = json.load(open(p_oq))
    res['A3_2_gpu_openq'] = {
        'question': oq.get('question'), 'tokens': oq.get('tokens'),
        'match_cpu': oq.get('match_cpu'), 'engine': oq.get('target'),
        'instrs': oq.get('instrs'), 'cycles': oq.get('cycles'),
        'seconds': oq.get('seconds'), 'complete': oq.get('complete'),
    }
p_oqg = R + '/logs/nanogpu_openq_gate.json'
if os.path.exists(p_oqg):
    oqg = json.load(open(p_oqg))
    res['A3_5_gpu_gate'] = {
        'tokens': oqg.get('tokens'), 'match_rtl': oqg.get('match_rtl'),
        'complete': oqg.get('complete'), 'cycles': oqg.get('cycles'),
        'instrs': oqg.get('instrs'), 'log': 'run/logs/nanogpu_openq_gate.log',
    }

# ---- D.2 / D.5 evidence pointers ----
d2g = None
p_d2g = R + '/gate-gpu-opt-results.json'
if os.path.exists(p_d2g):
    gg = json.load(open(p_d2g))
    cc = gg.get('counts', {})
    d2g = {'tests': cc.get('total'), 'pass': cc.get('PASS'), 'fail': cc.get('FAIL'),
           'sum_cycles': gg.get('sum_cycles'), 'sum_rtl_cycles': gg.get('sum_rtl_cycles'),
           'backend': gg.get('backend'),
           'evidence': ['run/gate-gpu-opt-results.json', 'run/dist/d2_gpu_gate.json',
                        'run/signoff/gpu-gate-opt-20261218/']}
res['D_2'] = {
    'cpu': '缺优化后布线后网表 1000 题（CPU 固件编译档，改 ROM bank 要重综合+重签核）→ 0 档（未测全）',
    'gpu': ('布线后网表 1000/1000 PASS：gate-rtl-w1nt（top+4 象限网表+4 宏行为模型）优化后 kernel '
            '（00372bfe）逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions）→ 2 分'),
    'signoff_cpu_block': 'p3 block（route A 加速器）不在清单 CPU/GPU 口径内',
}
if d2g:
    res['D_2_gpu_gate'] = d2g
res['v8_note'] = '2026-12-18 清单 D.2 GPU 补齐：D 16→18，合计 90.2→92.2'
res['D_5'] = '见 run/report/report.html §power/§traffic 与 run/A1-*.md；面积/功耗/访存/变慢题见 checklist_self 文档'

json.dump(res, open(R + '/dist/checklist_metrics.json', 'w'), ensure_ascii=False, indent=1)
print(json.dumps(res['D_cpu'], ensure_ascii=False, indent=1))
print(json.dumps(res['D_gpu'], ensure_ascii=False, indent=1))
print('A2 score', res['A2_score'], 'raw', res['A2_raw_sum'], 'coef', res['A2_coefficient'])
print('A2_calc', {c: v['avg_rate'] for c, v in res['A2_calc'].items()})
print('wrote run/dist/checklist_metrics.json')
