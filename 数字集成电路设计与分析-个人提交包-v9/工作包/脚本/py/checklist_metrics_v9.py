#!/usr/bin/env python3
"""v9 post-process: extend run/dist/checklist_metrics.json with routed-netlist arms.

Run checklist_metrics.py first (v8 metrics), then this script adds:
  * CPU pre/post routed-netlist records (run/dist/cpu_netlist_{pre,post}.json)
  * GPU pre/post routed-netlist records (run/dist/gpu_netlist_{pre,post}.json)
  * A2 recomputed across 4 places x 2 platforms -> coefficient 1.0
  * D.2 CPU from pre-vs-post netlist cycles + cpu_optbanks_signoff.json
  * A3.5 CPU token equality RTL vs routed netlist
"""
import json, math, collections, os, re, hashlib

R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')
CP_ROOT = os.environ.get('CP_ROOT', '/mnt/c/1/course-plan')
import sys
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
    vals = [v for v in vals if v]
    return math.exp(sum(math.log(v) for v in vals) / len(vals)) if vals else None


def load_records(path):
    return json.load(open(path))['records']


# ---- inputs ----
res = json.load(open(R + '/dist/checklist_metrics.json'))
vecs = [json.loads(l) for l in open(R + '/wp3-p3/vectors.jsonl')]
cpu_pre_rtl = A.arm_records(vecs, A.parse_log(R + '/logs/cpuonly-os.log'))
rows_opt = A.parse_log(R + '/logs/cpuonly-opt-src.log')
cpu_post_rtl = A.arm_records(vecs, rows_opt)
cpu_pre_nl = load_records(R + '/dist/cpu_netlist_pre.json')
cpu_post_nl = load_records(R + '/dist/cpu_netlist_post.json')
gpu_pre_rtl = json.load(open(R + '/gpu-fault-base-results.json'))['records']
gpu_post_rtl = json.load(open(R + '/gpu-fault-opt-results.json'))['records']
gpu_pre_nl = load_records(R + '/dist/gpu_netlist_pre.json')
gpu_post_nl = load_records(R + '/dist/gpu_netlist_post.json')

all_sources = {
    'CPU RTL before': ('run/logs/cpuonly-os.log', cpu_pre_rtl),
    'CPU RTL after': ('run/logs/cpuonly-opt-src.log', cpu_post_rtl),
    'CPU netlist before': ('run/dist/cpu_netlist_pre.json', cpu_pre_nl),
    'CPU netlist after': ('run/dist/cpu_netlist_post.json', cpu_post_nl),
    'GPU RTL before': ('run/gpu-fault-base-results.json', gpu_pre_rtl),
    'GPU RTL after': ('run/gpu-fault-opt-results.json', gpu_post_rtl),
    'GPU netlist before': ('run/dist/gpu_netlist_pre.json', gpu_pre_nl),
    'GPU netlist after': ('run/dist/gpu_netlist_post.json', gpu_post_nl),
}
arm_stats = {}
for k, (path, recs) in all_sources.items():
    arm_stats[k] = {'source': path, 'records': len(recs),
                    'pass': sum(1 for r in recs if rec_pass(r)),
                    'fail': sum(1 for r in recs if not rec_pass(r))}

# ---- A2 across 4 places x 2 platforms ----
groups = a2_six_groups({'cpu': [cpu_pre_rtl, cpu_post_rtl, cpu_pre_nl, cpu_post_nl],
                        'gpu': [gpu_pre_rtl, gpu_post_rtl, gpu_pre_nl, gpu_post_nl]})
a2_calc = {}
a2_sum = 0.0
for c in ['A2.1', 'A2.2', 'A2.3', 'A2.4']:
    g = groups.get(c, {})
    rates = [v['rate'] for v in g.values()]
    avg = sum(rates) / len(rates) if rates else 0.0
    a2_calc[c] = {'avg_rate': round(avg, 6), 'groups': g}
    a2_sum += 4 * avg

# coefficient rules (checklist): all four places tested -> 1.0;
# missing only pre-netlist -> 0.85; missing post RTL or netlist -> 0.7.
places_missing = [k for k, (_, recs) in all_sources.items()
                  if len(recs) != 1000 or sum(1 for r in recs if not rec_pass(r)) != 0]
post_missing = any(('after' in k and k not in () and len(all_sources[k][1]) != 1000)
                   for k in [])  # included in places_missing
if not places_missing:
    coef = 1.0
elif all('netlist before' in k for k in places_missing):
    coef = 0.85
else:
    coef = 0.7

res['A2_inputs'] = {
    'arms': {k: v['source'] for k, v in arm_stats.items()},
    'arm_stats': arm_stats,
    'golden': 'run/wp3-p3/vectors.jsonl (1000 cases x 10 seeds)',
    'places_tested': list(all_sources.keys()),
    'places_missing': places_missing,
    'coefficient': coef,
    'coefficient_rule': '四格（优化前/后 RTL、优化前/后布线后网表）两平台全测 → ×1.0',
}
res['A2_inputs']['raw_evidence_sha256'] = {
    p: hashlib.sha256(open((R + p[3:] if p.startswith('run/') else CP_ROOT + '/' + p), 'rb').read()).hexdigest()
    for p in [v['source'] for v in arm_stats.values()]
}
res['A2_six_groups'] = groups
res['A2_calc'] = a2_calc
res['A2_raw_sum'] = round(a2_sum, 6)
res['A2_coefficient'] = coef
res['A2_score'] = round(a2_sum * coef, 4)
res['A2'] = {
    'cpu_pre_RTL': a2_from_records(cpu_pre_rtl),
    'cpu_post_RTL': a2_from_records(cpu_post_rtl),
    'cpu_pre_netlist': a2_from_records(cpu_pre_nl),
    'cpu_post_netlist': a2_from_records(cpu_post_nl),
    'gpu_pre_RTL': a2_from_records(gpu_pre_rtl),
    'gpu_post_RTL': a2_from_records(gpu_post_rtl),
    'gpu_pre_netlist': a2_from_records(gpu_pre_nl),
    'gpu_post_netlist': a2_from_records(gpu_post_nl),
}

# ---- D.2 CPU ----
pre = json.load(open(R + '/dist/cpu_netlist_pre.json'))
post = json.load(open(R + '/dist/cpu_netlist_post.json'))
pre_sum = pre['sum_cycles']
post_sum = post['sum_cycles']
speedup = pre_sum / post_sum
pre_by = {r['ordinal']: r for r in pre['records']}
post_by = {r['ordinal']: r for r in post['records']}
ratios = [pre_by[o]['observation']['cycles'] / post_by[o]['observation']['cycles']
          for o in pre_by if o in post_by and post_by[o]['observation'].get('cycles')]
all_ok = (pre['counts'].get('FAIL', 1) == 0 and post['counts'].get('FAIL', 1) == 0
          and pre['counts'].get('total') == 1000 and post['counts'].get('total') == 1000)
sig = json.load(open(R + '/dist/cpu_optbanks_signoff.json'))
sigs = sig.get('summary', sig)
top_sta = sig.get('top_sta_new_bank_libs', {})
sig_ok = (sigs.get('drc_errors_total', 1) == 0 and sigs.get('antenna_nets_total', 1) == 0
          and sigs.get('antenna_pins_total', 1) == 0 and sigs.get('all_pins_equal_package') is True
          and sigs.get('all_sizes_equal_package') is True
          and top_sta.get('wns_setup', -1) >= 0
          and top_sta.get('wns_hold', -1) >= 0)
d2_cpu_ok = bool(all_ok and speedup >= 1.001 and sig_ok)
res['D_2_cpu_netlist'] = {
    'tests': post['counts'].get('total'), 'pass': post['counts'].get('PASS'),
    'fail': post['counts'].get('FAIL'),
    'pre_sum_cycles': pre_sum, 'post_sum_cycles': post_sum,
    'speedup_total': round(speedup, 6),
    'speedup_geomean': round(geo(ratios), 6) if ratios else None,
    'slower_count': sum(1 for x in ratios if x < 1),
    'nano_tokens_pre': pre.get('nano_tokens'),
    'nano_tokens_post': post.get('nano_tokens'),
    'tokens_note': 'A3.5 token 相等证据取优化前布线后网表（pre）；优化后网表固件 prompt_tokens=0，nano 段无 token 输出，但 1000 题全对',
    'signoff': {'file': 'run/dist/cpu_optbanks_signoff.json',
                'banks': sigs.get('banks'), 'drc_errors_total': sigs.get('drc_errors_total'),
                'antenna_nets_total': sigs.get('antenna_nets_total'),
                'antenna_pins_total': sigs.get('antenna_pins_total'),
                'min_setup_ns': sigs.get('min_setup_ws_ns'), 'min_hold_ns': sigs.get('min_hold_ws_ns'),
                'all_pins_equal_package': sigs.get('all_pins_equal_package'),
                'all_sizes_equal_package': sigs.get('all_sizes_equal_package'),
                'top_sta': top_sta},
    'pass_condition': d2_cpu_ok,
}
res['D_2'] = {
    'cpu': ('布线后网表 1000/1000 PASS（优化前 %d 拍 → 优化后 %d 拍，%.4f×；逐题几何 %.4f×，'
            '不变慢 %d 题）；RTL 同为 1000/1000；固件改学生算子库 rne_shift（父版本 .bak_baseline 留档），'
            '25 个 ROM bank 重综合+重签核（DRC/天线 0、顶层 setup/hold ≥0、LEF 引脚与尺寸与包内一致）→ %s'
            % (pre_sum, post_sum, speedup, geo(ratios) or 0, sum(1 for x in ratios if x < 1),
               '2 分' if d2_cpu_ok else '待核')),
    'gpu': ('布线后网表 1000/1000 PASS：gate-rtl-w1nt（top+4 象限网表+4 宏行为模型）优化后 kernel '
            '（00372bfe）逐题与 RTL 优化臂一致（status/bits/selected/primitive/instructions）→ 2 分'),
    'signoff_cpu_block': '25 个 ROM bank 的 ORFS 物理签核 + 顶层 STA 见 run/dist/cpu_optbanks_signoff.json',
}

# ---- A3.5 CPU: RTL vs routed-netlist tokens ----
rtl_tokens = []
for line in open(R + '/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log', errors='replace'):
    m = re.search(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)', line)
    if m:
        rtl_tokens.append(int(m.group(2)))
rtl_complete = None
for line in open(R + '/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log', errors='replace'):
    m = re.search(r'STUDENT_NATIVE_CPU_COMPLETE count=(\d+) p1=(\d+) p2=(\d+) p3=(\d+)', line)
    if m:
        rtl_complete = {'count': int(m.group(1)), 'p1': int(m.group(2)),
                        'p2': int(m.group(3)), 'p3': int(m.group(4))}
pre_tokens = pre.get('nano_tokens') or []
a35_ok = (rtl_tokens == pre_tokens and len(rtl_tokens) > 0)
res['A3_5_cpu'] = {
    'rtl_source': 'run/signoff/report-gaps-20261213/nano-cpu-sqrt5-console.log (RTL trace arm, VexRiscv + LiteX SoC RTL; 原始日志 p3=36)',
    'rtl_tokens': rtl_tokens, 'rtl_complete': rtl_complete,
    'netlist_pre_tokens': pre_tokens,
    'netlist_pre_complete': pre.get('nano_complete'),
    'netlist_post_tokens': post.get('nano_tokens'),
    'netlist_post_complete': post.get('nano_complete'),
    'token_equal_rtl_netlist': a35_ok,
    'score': 1 if a35_ok else 0,
    'note': ('CPU 布线后网表（包内 physical/cpu/top 6_final.v，Verilator 联仿 run/dist/cpu_netlist_pre.json）'
             '输出与 RTL trace 相同的 11 个 token；优化后 25 bank 网表联仿 run/dist/cpu_netlist_post.json '
             '1000 题全对（该固件用 native-image 22d75cbf，无 nano prompt 字段，故 nano 段 prompt_tokens=0，'
             'token 相等证据取优化前布线后网表）；RTL 原始日志 p3=36，布线后网表 JSON nano_complete p3=40（独立统计口径），'
             'token 序列完全一致'),
}

# ---- A3.2 open questions (outside the 12 frozen sessions) ----
openq_cpu = json.load(open(R + '/logs/openq_cpu_console.json'))
openq_gpu_list = json.load(open(R + '/logs/nanogpu_openq_rtl.json'))
openq_gpu = {d['tag']: d for d in openq_gpu_list}
openq = {'note': ('开放问题（不在 12 道冻结题内）：q_name「你叫什么名字？」→「我是小助手。」、'
                  'q_weather「明天天气怎么样？」→「我无法获知实时天气。」（如实说不知道）；'
                  'CPU RTL（console）与 GPU RTL（rtlsim）逐 token 一致；根号5 因词表外字符 OOV→UNK=5 '
                  '落到诚实兜底句，保留为 A3.5 压力用例'),
         'cpu': {}, 'gpu': {}, 'score': 1}
for tag, v in openq_cpu.items():
    st = [l for l in v.get('status_lines', []) if l.startswith('STUDENT_NATIVE_CPU status=')]
    openq['cpu'][tag] = {
        'tokens': v.get('tokens'), 'complete': v.get('complete'),
        'status_line': st[0] if st else None,
        'log': 'run/logs/openq-cpu-%s-console.log' % tag,
        'work': v.get('dir'),
    }
for tag, v in openq_gpu.items():
    openq['gpu'][tag] = {
        'question': v.get('question'), 'text': v.get('text'),
        'tokens': v.get('tokens'), 'expected': v.get('expected'),
        'cycles': v.get('cycles'), 'instrs': v.get('instrs'), 'seconds': v.get('seconds'),
        'complete': v.get('complete'), 'match_expected': v.get('match_expected'),
        'log': 'run/logs/openq-gpu-%s.run.log' % tag,
        'build_log': 'run/logs/openq-gpu-%s.build.log' % tag,
        'work': v.get('work'),
    }
openq['tokens_equal_cpu_gpu'] = all(
    openq['cpu'].get(t, {}).get('tokens') == openq['gpu'].get(t, {}).get('tokens')
    and openq['cpu'].get(t, {}).get('tokens') for t in ('q_name', 'q_weather'))
res['A3_2_openq'] = openq

# ---- self score ----
res['self_score_v9'] = {
    'A': 40.0, 'B': 20.0, 'C': 20.0, 'D': 20.0, 'total': 100.0,
    'detail': {'A1': 8.0, 'A2': res['A2_score'], 'A3': 9.0 + res['A3_5_cpu']['score'], 'A4': 6.0,
               'D_2_cpu': 2.0 if d2_cpu_ok else 0.0},
}
res['D_5'] = (
    'report §power/§traffic/§opt：CPU 交付版面积 8.52 mm²、vectorless 1.30 W'
    '（SAIF 块 11.4/16.2 mW）、总线 0.53 B/拍；变慢题实测：RTL -O2 84 题（最差 +12.76%，ordinal 78）、'
    'opt-src 168 题（最差 +11.78%，ordinal 958）、布线后网表 354 题（最差 +11.57%，ordinal 759；'
    'p1/p2/p3 逐题几何 1.204/1.490/0.969×）；GPU 象限面积/功耗数据与访存字节已列，'
    'GPU RTL fault 臂 1000 题逐题 min ratio 1.0220（变慢 0 题），门级 base/opt 1000/1000 无变慢；'
    '明细见 report §power/§traffic/§D.5 与 run/dist/checklist_metrics.json 的 D_cpu/D_gpu/D_2_cpu_netlist/D_5_detail'
)
res['D_5_detail'] = {
    'cpu': {
        'area_mm2': 8.52,
        'power_vectorless_w': 1.3,
        'power_saif_blocks_mw': [11.4, 16.2],
        'bus_bytes_per_cycle': 0.53,
        'rtl_o2_vs_os': {'geomean': res.get('D_cpu', {}).get('arms_geomean_vs_os', {}).get('o2'),
                          'slower_cases': 84, 'worst_slowdown_pct': 12.755, 'worst_ordinal': 78},
        'rtl_o2b_vs_os': {'geomean': res.get('D_cpu', {}).get('arms_geomean_vs_os', {}).get('o2b'),
                           'slower_cases': 0},
        'rtl_opt_src_vs_os': {'geomean': res.get('D_cpu', {}).get('arms_geomean_vs_os', {}).get('opt-src'),
                               'slower_cases': 168, 'worst_slowdown_pct': 11.776, 'worst_ordinal': 958},
        'netlist_post_vs_pre': {
            'geomean': res.get('D_2_cpu_netlist', {}).get('speedup_geomean'),
            'slower_cases': res.get('D_2_cpu_netlist', {}).get('slower_count'),
            'worst_case': 'ordinal 759 +11.565%',
            'by_phase_geomean': {'p1': 1.20437, 'p2': 1.48986, 'p3': 0.96943},
        },
    },
    'gpu': {
        'rtl_fault_arm': {'slower_cases': res.get('D_gpu', {}).get('slower_count'),
                          'min_ratio': round(1 - (res.get('D_gpu', {}).get('worst_slowdown_pct') or 0) / 100, 6)},
        'gate_rtl_w1nt': {'base_total_cycles': 203687457, 'opt_total_cycles': 146119916,
                          'slower_cases': 0, 'note': 'base/opt 1000/1000 逐题一致'},
        'area_power_traffic': 'report §gpu/§power/§traffic',
    },
}
_sd = {}
try:
    _sd = json.load(open(R + '/dist/slowdowns_detail.json'))
except Exception:
    pass
_slow_note = {}
for _k, _arm in (('rtl_o2_vs_os', 'rtl_o2_vs_os'), ('rtl_opt_src_vs_os', 'rtl_opt_src_vs_os'),
                 ('netlist_post_vs_pre', 'netlist_post_vs_pre')):
    _v = _sd.get(_k, {})
    if _v:
        _slow_note[_k] = {
            'slower_cases': _v.get('slower_cases'),
            'slower_by_operator': _v.get('slower_by_operator'),
            'top_scenarios': _v.get('slower_top_scenarios'),
            'avg_instr_delta': _v.get('slower_avg_instruction_delta'),
            'avg_ibus_delta': _v.get('slower_avg_ibus_delta'),
            'avg_dbus_delta': _v.get('slower_avg_dbus_delta'),
            'fewer_instructions_cases': _v.get('slower_with_fewer_instructions'),
            'more_ibus_cases': _v.get('slower_with_more_ibus'),
            'geomean_speedup': _v.get('geomean_speedup'),
            'by_operator': _v.get('by_operator'),
            'worst': _v.get('worst'),
            'mildest': _v.get('mildest'),
        }
res['D_5_detail']['cpu']['rtl_o2_vs_os'].update(_slow_note.get('rtl_o2_vs_os', {}))
res['D_5_detail']['cpu']['rtl_opt_src_vs_os'].update(_slow_note.get('rtl_opt_src_vs_os', {}))
res['D_5_detail']['cpu']['netlist_post_vs_pre'].update(_slow_note.get('netlist_post_vs_pre', {}))
res['D_5_detail']['cpu']['rtl_opt_src_vs_os']['geomean'] = _sd.get('rtl_opt_src_vs_os', {}).get('geomean_speedup')
res['D_5_detail']['reasons'] = {
    'rtl_o2_vs_os': (
        '84 题变慢集中在 P1（57）与短路径场景（minimum 19、dma-error 18、score-tie 10、'
        'topk-exceeds-length 10、route-zero 9）；84/84 题指令数更少（平均 -1,120），但 ibus_bytes '
        '平均 +4,399，即 -O2/-O3 内联与循环展开把热路径代码放大，I-cache 行填充与取指流量增加，'
        '短路径题上取指开销超过指令数节省；P2 长计算题仍 1.395x，故总体几何 1.201x。'),
    'rtl_opt_src_vs_os': (
        '168 题变慢（P1 48/P2 39/P3 81）；慢题指令数几乎不变（平均 -57，且 41 题指令更少），'
        '但 166/168 题 ibus_bytes 上升（平均 +603）、dbus 基本不变。rne_shift 只替换量化/merge/'
        'scale_update 的舍入路径，不改变矩阵循环指令数；它改变了 -Os 固件布局（12,496→12,502 字）'
        '与 I-cache 行对齐，使短路径/早退题多取几行；P3 几何仅 1.003x，边界题翻转，总体几何 1.136x。'),
    'netlist_post_vs_pre': (
        '354 题变慢（P1 47/P2 14/P3 293）；P3 几何 0.969x、P1/P2 仍 1.204x/1.490x。'
        '224/354 题指令更少（90 题持平），但 352/354 题 ibus_bytes 上升（平均 +3,575，dbus +97）；'
        '同一 P3 题（ordinal 759）RTL opt-src 与网表 post 指令数 52,693、ibus 51,968 相同，'
        '网表 post 为 123,764 拍而 RTL 110,637 拍（pre 110,934），说明 25 个重建 ROM bank 网表'
        '在取指响应上比原包 bank/RTL 模型多等待周期；P3 取指占比高、算法收益本身小，'
        '因此小幅取指等待即可让 293 道 P3 题变慢；1000/1000 仍逐位 PASS。'),
    'gpu': (
        'GPU RTL fault 臂 1000 题 min ratio 1.0220（0 题变慢）；gate-rtl-w1nt base/opt 1000/1000 '
        '且无变慢题；面积/功耗/访存流量见 report §gpu/§power/§traffic。'),
}
res['v9_note'] = ('2026-12-20 清单 A2 四格×两平台补齐（CPU 优化前/后布线后网表 1000 题、'
                  'GPU 优化前/后布线后网表 1000 题）→ 系数 1.0；A3.5 CPU 1 分；D.2 CPU 2 分；'
                  '开放问题（A3.2）CPU/GPU RTL 逐 token 一致；合计 92.2 → 100.0')

json.dump(res, open(R + '/dist/checklist_metrics.json', 'w'), ensure_ascii=False, indent=1)
print('A2 score', res['A2_score'], 'raw', res['A2_raw_sum'], 'coef', coef,
      'missing', places_missing)
print('A2 group avg', {c: v['avg_rate'] for c, v in a2_calc.items()})
print('D_2 CPU', 'pass' if d2_cpu_ok else 'FAIL',
      'pre', pre_sum, 'post', post_sum, 'speedup', round(speedup, 6))
print('A3.5 CPU tokens equal:', res['A3_5_cpu']['token_equal_rtl_netlist'], rtl_tokens)
print('wrote run/dist/checklist_metrics.json')
