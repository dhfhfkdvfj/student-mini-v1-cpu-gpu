#!/usr/bin/env python3
"""v7 doc sync after gate-level open-question success (A3.5 GPU 0 -> 1, 89.2 -> 90.2)."""
from pathlib import Path
import json

ROOT = Path('/mnt/c/1/course-plan/run')
g = json.loads((ROOT / 'logs' / 'nanogpu_openq_gate.json').read_text(encoding='utf-8'))
if not (g.get('match_rtl') and g.get('complete')):
    print('gate not successful; skip v7 doc sync')
    raise SystemExit(0)

# 1) README
p = ROOT / 'README.md'
t = p.read_text(encoding='utf-8')
lines = t.splitlines()
out = []
done_v6 = False
for ln in lines:
    if ln.startswith('| 清单自评 v5（终稿）'):
        out.append('| 清单自评 v6（终稿，门级补分） | **90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）：48 行逐项自评 + A2 算式 + 4 条待补 + 3 问；A3.5 GPU 已补（布线后网表门级 11 token 与 RTL 同，`run/GPU门级仿真-开放问题.md`），剩余 9.8 分（A2 系数 +4.8、D.2 ×2、A3.5 CPU）依赖网表级 1000 题 / CPU DFI harness，不可行已如实登记 | `run/清单个人-自评-v6.md`、`run/dist/checklist_ladder.json`、`run/py/checklist_metrics.py` |')
        done_v6 = True
        continue
    out.append(ln)
    if ln.startswith('| GPU 算子消融（D.3）'):
        out.append('| GPU 门级仿真（A3.5，新） | 开放问题「根号5=？」在布线后网表（`physical/gpu/top/6_final.v.gz` + 4 象限）上复现 11 token，与 RTL 逐 token 相同；门级模型 1,804.6 拍/s（去掉 `--timing`，4.79×） | `run/GPU门级仿真-开放问题.md`、`run/logs/nanogpu_openq_gate.json` |')
if done_v6:
    p.write_text('\n'.join(out) + '\n', encoding='utf-8')
    print('README updated')
else:
    print('README v5 row not found')

# 2) board
b = ROOT / '进度看板.md'
bt = b.read_text(encoding='utf-8')
if '门级仿真补分' not in bt:
    ls = bt.splitlines(keepends=True)
    ins = 0
    for i, ln in enumerate(ls):
        if ln.startswith('# 项目进度看板'):
            ins = i + 1
            break
    ls.insert(ins, '- **2026-12-15 19:30 门级仿真补分（A3.5 GPU +1）**：Verilator 5.050 门级仿真（包内 GPU 物理网表 `6_final.v.gz` + 4 象限 + Liberty 生成 228 个 sky130 行为模型 + 37 个宏模型）跑开放问题「根号5=？」→ 门级 token `[67,69,84,97,90,56,71,51,82,8,4]` 与 RTL 逐 token 相同、会话完成；去掉 `--timing` 后 1,804.6 拍/s（原 376.4 的 4.79×），构建 2,187.5 s。自评 v6 **90.2**（A 34.2 / B 20 / C 20 / D 16）；剩余 9.8 分（A2 系数、D.2 两平台、A3.5 CPU）仍卡网表级 1000 题 / CPU DFI harness。详见 `run/GPU门级仿真-开放问题.md`、`run/清单个人-自评-v6.md`。\n')
    b.write_text(''.join(ls), encoding='utf-8')
    print('board updated')
else:
    print('board already noted')

# 3) gate feasibility doc section 6
p = ROOT / '门级验证可行性评估.md'
t = p.read_text(encoding='utf-8')
if '## 6.' not in t:
    add = '''

## 6. 门级仿真补分（2026-12-15 晚，A3.5 GPU +1）

- 结论更正：§5 的课程 gatesim 事件引擎 + 最终 RTL trace 路线因最终边界 RTL 缺失走不通；改用 **Verilator 门级仿真** 路线打通。
- 做法：把课程 Vortex rtlsim 文件表的 `physical-project.v` / `physical-top.sv` 换成 `physical/gpu/top/6_final.v.gz` + 4 个象限网表 + 由 Liberty 生成的 228 个 sky130hd 标准单元行为模型（`run/py/gen_sky130_models.py`）+ 4 个 OpenRAM 宏行为模型；`student_mini_gpu_fault_bridge` 的 `vortex_physical_top dut` 端口与网表同名对齐（宽度 0 失配）。
- 模型与提速：带 `--timing` 376.4 拍/s → 去掉 `--timing`（设计无 `#` 延迟、宏模型为行为模型）、`eval()` 改单次 `device_->eval()`、`-O3` 后 **1,804.6 拍/s（4.79×）**；门级构建 `Walltime 2187.499 s`（elab 11.2 / cvt 1527.2 / bld 626.3）。
- 结果：开放问题「根号5=？」门级 11 token `[67,69,84,97,90,56,71,51,82,8,4]` 与 RTL（rtlsim）逐 token 相同（`run/logs/nanogpu_openq_gate.json`、`run/GPU门级仿真-开放问题.md`）；**A3.5 GPU 0 → 1**，自评 v6 = **90.2**。
- 仍未做：1000 题门级（GPU 186.7M 拍 ≈28.7 h/臂，两平台四格 ≥ 多日）；CPU 物理网表（DFI 外存 + 25 ROM bank + 12 OpenRAM 宏）无 harness work。A2 系数 0.7、D.2 0、A3.5 CPU 0 不变。
'''
    p.write_text(t.rstrip() + '\n' + add, encoding='utf-8')
    print('feasibility doc updated')
else:
    print('feasibility doc already has section 6')

# 4) build_submission lists
p = ROOT / 'py' / 'build_submission.py'
t = p.read_text(encoding='utf-8')
n = 0
old = "'清单个人-自评-v5.md', '门级验证可行性评估.md'"
new = "'清单个人-自评-v5.md', '清单个人-自评-v6.md', 'GPU门级仿真-开放问题.md', '门级验证可行性评估.md'"
if old in t:
    t = t.replace(old, new, 1); n += 1
old = "'nanogpu_rtltry.json', 'nanogpu_openq_simx.json',"
new = "'nanogpu_rtltry.json', 'nanogpu_openq_simx.json', 'nanogpu_openq_gate.json',"
if old in t:
    t = t.replace(old, new, 1); n += 1
old = "add(STAGE, RUN / 'logs' / 'signoff' / 'sta_tops_rerun.log', '05-日志/signoff/sta_tops_rerun.log', plan, skipped)"
new = old + "\n    add(STAGE, RUN / 'logs' / 'nanogpu_openq_gate.log', '05-日志/nanogpu_openq_gate.log', plan, skipped)"
if old in t and 'nanogpu_openq_gate.log' not in t:
    t = t.replace(old, new, 1); n += 1
p.write_text(t, encoding='utf-8')
print('build_submission replacements:', n)
