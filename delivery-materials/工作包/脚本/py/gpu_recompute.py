# -*- coding: utf-8 -*-
"""Independent recomputation of the GPU platform baseline cell.

Sources (all read-only):
  * raw rtlsim run records  : build/student-mini/gpu-platform-rtl/056d.../runs/*/record.json
  * frozen per-seed vectors : data/golden/vectors.jsonl   (1000 lines, ordinal order)
  * assembled results       : run/gpu-results.json        (for cross-check only)
"""
import json
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
C = Path('/home/h18/course/student-mini-v1-cpu-gpu')
D = C / 'sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875/runs'

golden = []
for line in (C / 'data/golden/vectors.jsonl').read_text(encoding='utf-8').splitlines():
    if line.strip():
        golden.append(json.loads(line))
print('frozen vectors', len(golden))

cycles, instr, actual, faults = {}, {}, {}, 0
for d in sorted(D.iterdir()):
    rec = json.loads((d / 'record.json').read_text(encoding='utf-8'))
    if rec['counter_class'] == 0:
        o = rec['ordinal']
        cycles[o] = rec['cycles']
        instr[o] = rec['instructions']
        out = rec.get('output') or {}
        # course rule (grading_tools/run_gpu_platform_rtl.py: only the device status
        # register may turn an unsupported bus injection into a BUS_ERROR verdict)
        if out.get('actual_status') == 'UNSUPPORTED_BUS_INJECTION' and int(rec.get('device_fault') or 0) == 1:
            out['actual_status'] = 'BUS_ERROR'
        actual[o] = out
        faults += int(rec.get('device_fault') or 0)

assembled = {r['observation']['ordinal']: r for r in json.loads((RUN / 'gpu-results.json').read_text())['records']}
assert sorted(cycles) == list(range(len(golden))), (len(cycles), len(golden))

pass_n, fail_n, fails = 0, 0, []
per_op = {}
for o, g in enumerate(golden):
    cid = g['case']['id']
    assert assembled[o]['case']['id'] == cid and assembled[o]['seed'] == g['seed'], (o, cid)
    gg = g['golden']
    out = actual[o]
    exp_status = gg['expected_status']
    exp_bits = [int(b) for b in gg.get('output_bits') or []]
    got_bits = [int(b) for b in (out.get('actual_bits') or [])]
    if exp_status == 'OK':
        ok = out.get('actual_status') == 'OK' and exp_bits == got_bits
    else:
        ok = out.get('actual_status') == exp_status and not got_bits
    if ok:
        pass_n += 1
    else:
        fail_n += 1
        fails.append(dict(ordinal=o, case=cid, seed=g['seed'], expected=exp_status,
                          got=out.get('actual_status'), exp_n=len(exp_bits), got_n=len(got_bits)))
    per_op[g['case']['operator']] = per_op.get(g['case']['operator'], 0) + cycles[o]

frozen_per_op = json.loads((RUN / 'wp5-gpu-compare.json').read_text())['per_operator']
ratios = {op: per_op[op] / frozen_per_op[op]['cycles']['frozen'] for op in per_op}
gm = 1.0
for r in ratios.values():
    gm *= r
gm **= 1.0 / len(ratios)

report = dict(
    runs=len(list(D.iterdir())), ordinals=len(cycles), frozen_vectors=len(golden),
    status_counts=dict(PASS=pass_n, FAIL=fail_n), failures=fails[:10],
    device_faults=faults,
    cycles_per_operator=per_op,
    frozen_cycles_per_operator={k: v['cycles']['frozen'] for k, v in frozen_per_op.items()},
    ratio_over_frozen={k: round(v, 6) for k, v in ratios.items()},
    geomean_over_frozen=round(gm, 6),
    total_cycles=sum(cycles.values()), total_instructions=sum(instr.values()),
    assembled_counts=json.loads((RUN / 'gpu-results.json').read_text()).get('counts'),
)
(RUN / 'logs/gpu_recompute.json').write_text(json.dumps(report, indent=2), encoding='utf-8')

md = ['# GPU 平台基线格独立复算', '',
      '从**原始 rtlsim run 记录**（每 case 一个 `record.json`）与**冻结逐 seed 向量** `data/golden/vectors.jsonl` 独立比对，',
      '不使用汇编产物 `run/gpu-results.json`（仅用它核对 ordinal→case 对齐）。', '',
      f'- 运行目录 `{D.relative_to(C)}`：**{report["runs"]}** 个 run（{report["ordinals"]} ordinal × 3 counter class 0/4/7）',
      f'- 位级/状态：**PASS {pass_n} / FAIL {fail_n}**，`device_fault` 合计 {faults}',
      f'- 周期合计 {report["total_cycles"]:,}，指令合计 {report["total_instructions"]:,}', '',
      '| 算子 | 复算周期 | 冻结 GPU 基线周期 | 比值 |', '|---|---|---|---|']
for op in sorted(per_op):
    f = frozen_per_op[op]['cycles']['frozen']
    md.append(f'| {op} | {per_op[op]:,} | {f:,} | {ratios[op]:.4f} |')
md += ['', f'- 逐算子几何平均（复算 ÷ 冻结基线）：**{gm:.4f}**',
       '',
       '口径说明：冻结 GPU 基线周期取自课件 `results.json` 的 GPU 记录（`run/wp5-gpu-compare.json` 的 `frozen`），',
       '复算周期来自本机 2026-12-08/09 的 Vortex rtlsim 运行记录。两者时钟域相同（10 ns），差异反映的是',
       '重新构建的映射核心与课件原始构建之间的实现差异，不是优化收益。']
if fails:
    md += ['', '## 前 5 条不一致', '', '```', json.dumps(fails[:5], ensure_ascii=False), '```']
(RUN / 'GPU平台基线复算.md').write_text('\n'.join(md) + '\n', encoding='utf-8')
print(json.dumps({k: report[k] for k in ('ordinals', 'status_counts', 'total_cycles', 'geomean_over_frozen')}, ensure_ascii=False))
