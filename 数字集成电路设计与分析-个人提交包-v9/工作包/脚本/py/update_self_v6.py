# -*- coding: utf-8 -*-
"""Self-assessment v6: A3.5 GPU (gate-level token replication) 0 -> 1 (89.2 -> 90.2)."""
import json, os, re

RUN = '/mnt/c/1/course-plan/run'
v5 = open(os.path.join(RUN, '清单个人-自评-v5.md'), encoding='utf-8').read()
g = json.load(open(os.path.join(RUN, 'logs', 'nanogpu_openq_gate.json'), encoding='utf-8'))
rtl = json.load(open(os.path.join(RUN, 'logs', 'nanogpu_rtltry.json'), encoding='utf-8'))
ok = bool(g.get('match_rtl')) and bool(g.get('complete'))
print('gate ok =', ok, 'tokens =', g.get('tokens'), 'cycles =', g.get('cycles'))

if not ok:
    # record the result without changing the score
    add = ('\n\n---\n\n**2026-12-15 门级仿真结果**：`run/logs/nanogpu_openq_gate.json` tokens=%s match_rtl=%s complete=%s '
           '⇒ A3.5 GPU 仍按 0 档；详见 `run/门级验证可行性评估.md`。' % (g.get('tokens'), g.get('match_rtl'), g.get('complete')))
    open(os.path.join(RUN, '清单个人-自评-v6.md'), 'w', encoding='utf-8').write(v5 + add)
    print('v6 written (score unchanged 89.2)')
    raise SystemExit(0)

v6 = v5
v6 = v6.replace('# 《清单-个人-设计与分析》自评 v5（终稿，2026-12-15）',
                '# 《清单-个人-设计与分析》自评 v6（终稿 + 门级补分，2026-12-15）')
note = ('> v6 变更：**A3.5 GPU 由 0 → 1** —— 开放问题「根号5=？」在布线后网表（Verilator 5.050 门级仿真）上复现 11 个 token '
        '`[67,69,84,97,90,56,71,51,82,8,4]`，与 RTL 逐 token 相同（`run/GPU门级仿真-开放问题.md`、`run/logs/nanogpu_openq_gate.json`）；'
        'A 33.2 → 34.2、合计 89.2 → **90.2**。剩余 9.8 分全卡在网表级 1000 题（A2 系数 +4.8、D.2 ×2 = +4、A3.5 CPU +1）。\n\n')
v6 = v6.replace('> v5 变更：', note + '> v5 变更：', 1)
v6 = v6.replace('| A 合规与正确 | 40 | 33.2 | A2 网表两格缺（系数 0.7）、A3.5 两平台网表 token 缺；A3.2 GPU 已补（RTL） |',
                '| A 合规与正确 | 40 | 34.2 | A2 网表两格缺（系数 0.7）、A3.5 CPU 网表 token 缺；A3.5 GPU 已补（门级，+1） |')
v6 = v6.replace('| 合计 | 100 | **≈89.2** | |', '| 合计 | 100 | **≈90.2** | |')
v6 = v6.replace('本机可复现的上限就是 89.2。剩余 10.8 分（A2 系数 +4.8、D.2 ×2 = +4、A3.5 ×2 = +2）',
                '补齐 A3.5 GPU 后本机可复现的上限是 90.2。剩余 9.8 分（A2 系数 +4.8、D.2 ×2 = +4、A3.5 CPU +1）')
# row 18
lines = v6.splitlines()
for i, ln in enumerate(lines):
    if ln.startswith('| 18 | A3.5 真实执行（GPU）'):
        lines[i] = ('| 18 | A3.5 真实执行（GPU） | 1 | 1 | **布线后网表（Verilator 5.050 门级仿真）**：'
                    '`run/logs/nanogpu_openq_gate.json` + `run/GPU门级仿真-开放问题.md`；开放问题「根号5=？」门级 11 token = '
                    '`[67,69,84,97,90,56,71,51,82,8,4]`，与 RTL（`nanogpu_rtltry.json`）逐 token 相同、complete；'
                    '网表为包内 `physical/gpu/top/6_final.v.gz` + 4 象限 `vortex_physical_top_q0..q3/6_final.v.gz`，'
                    '228 个 sky130 标准单元行为模型（Liberty 生成）+ 37 个存储宏模型 |')
        break
else:
    raise SystemExit('row 18 not found')
v6 = '\n'.join(lines)
# section 4 rewrite
s4 = v6.index('## 4. 先补哪几项')
s5 = v6.index('## 5. 可能被问到的 3 个问题')
new4 = '''## 4. 先补哪几项（按「能加的分 ÷ 工作」，现只剩 CPU 网表级 1000 题）

1. **A2 优化前/后布线后网表（CPU 与 GPU，各 1000 题）→ +4.8**：把系数从 0.7 提到 1.0（A2 11.2→16）。需门级网表级 2000 题×两态运行；GPU 1000 题门级重放按本机 Verilator 门级 1,804.6 拍/s 仍约 28.7 h/臂，4 格 ≥ 多日，登记不可行。
2. **D.2 有效晋升（CPU）→ +2**：需优化后网表 1000 题全对 + 条件相同 + 提速 ≥0.1% + 改硬件要重签核（固件编译档要重综合 25 个 ROM bank）。
3. **D.2 有效晋升（GPU）→ +2**：同上；GPU 整芯片物理无 GDS、缺存储宏 Liberty，网表不存在。
4. **A3.5 真实执行（CPU）→ +1**：开放问题在优化后 CPU 物理网表上 token 复现（该网表带 DFI 外部 SDRAM 接口 + 25 个 ROM bank 综合网表 + 12 个 OpenRAM 宏；本机无对应 harness work，未做）。

> 其余 47 行均已按证据满档（B 20/20、C 20/20、D 16/20）；再往上只有上述 9.8 分，全部卡在网表级 1000 题 / CPU 门级 harness 上。

'''
v6 = v6[:s4] + new4 + v6[s5:]
# append section 7
sec7 = '''

## 7. 门级验证（2026-12-15，A3.5 GPU 由 0 → 1）

- 环境修复：`gatesim.cpp` 引擎用本机 g++ 15.2 编译成功；4 个存储宏行为模型（`sources/grading/evidence/vortex-physical/macros/`）参数化补齐；`student_mini_gate_power.py` 的 OpenROAD/Liberty 硬编码路径改为本机；CPU/GPU 布线后顶层 gatesim 编译统计与包内 `power/` 记录逐项一致（GPU nets 695,257 / elements 566,226 / flops 126,183 / macros 37 / undriven 0；CPU 146,943 / 128,612 / 17,804 / 12）。
- 门级仿真通路：把课程 Vortex rtlsim 文件表里的 `physical-project.v` / `physical-top.sv` 换成 `physical/gpu/top/6_final.v.gz` + 4 个象限网表 + 由 Liberty 生成的 228 个 sky130 标准单元行为模型（`run/py/gen_sky130_models.py`）；`student_mini_gpu_fault_bridge` 的 `vortex_physical_top dut` 端口与网表顶层一致。
- 提速：带 `--timing` 的 Verilator 门级模型 376.4 拍/s（17.87M 拍需 13.2 h，首跑 3 h40 m 未完成被停）；去掉 `--timing`（设计无 `#` 延迟、宏模型为行为模型）、`eval()` 改单次 `device_->eval()`、`-O3` 重编后基准 **1,804.6 拍/s（4.79×）**，构建 `Walltime 2187.5 s`（elab 11.2 / cvt 1527.2 / bld 626.3）。
- 结果：`run/logs/nanogpu_openq_gate.json` —— 问题「根号5=？」token `%s`，与 RTL（rtlsim）`%s` 逐 token 相同（`match_rtl=%s`、`complete=%s`、cycles %s、instrs %s、%.1f s）。
- 边界：只补 A3.5 GPU 的开放问题 1 分；不是 1000 题门级回归。CPU 网表（DFI + 25 ROM bank）与 1000 题门级仍按 0 档登记。详见 `run/GPU门级仿真-开放问题.md`、`run/门级验证可行性评估.md` §6。
''' % (g.get('tokens'), rtl.get('tokens'), g.get('match_rtl'), g.get('complete'), g.get('cycles'), g.get('instrs'), (g.get('seconds') or 0))
v6 = v6.rstrip() + '\n' + sec7
open(os.path.join(RUN, '清单个人-自评-v6.md'), 'w', encoding='utf-8').write(v6)
print('v6 written', len(v6), 'chars')

# ladder json
lp = os.path.join(RUN, 'dist', 'checklist_ladder.json')
L = json.load(open(lp, encoding='utf-8'))
for lv in L['levels']:
    if lv['id'] == 'L4':
        lv['done'] = 'A3.1 GPU RTL 12/12、A3.2 GPU RTL、A3.4 已有；A3.5 GPU 已补（门级 11 token 与 RTL 同）；A3.5 CPU 缺网表（0，如实登记）'
    if lv['id'] == 'L10':
        lv['note'] = 'v6 自评 90.2；待重建 report/PDF/证据索引/提交包/freeze/release_manifest'
L['self_score'] = 90.2
json.dump(L, open(lp, 'w', encoding='utf-8'), ensure_ascii=False, indent=2)
print('ladder updated')
