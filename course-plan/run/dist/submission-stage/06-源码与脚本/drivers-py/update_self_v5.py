#!/usr/bin/env python3
"""v5: fix stale section 4 (list the 5 remaining/ranked gaps) + add ceiling note."""
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')
src = (ROOT / '清单个人-自评-v4.md').read_text(encoding='utf-8')
t = src

t = t.replace('# 《清单-个人-设计与分析》自评 v4（2026-12-15）',
              '# 《清单-个人-设计与分析》自评 v5（终稿，2026-12-15）')

old_note = '> v4 变更：'
head, rest = t.split('\n', 2)[0], t.split('\n', 2)[2]
body = t.split('\n', 2)[2]
v5_note = ('> v5 变更：修正 §4「先补哪几项」——只列尚未拿到的分（共 10.8 分，全部依赖布线后网表级 1000 题运行）；'
           '新增 §0 末尾的上限说明；其余分数与证据同 v4。\n\n'
           '> v4 变更：C 理解补齐（报告 §c，4 项均 5 档；C 15→20）；GPU D.3 逐项消融（`run/GPU-D3消融结果.md`，D 13→15）；'
           'GPU 小模型 RTL/rtlsim（`run/GPU-RTL小模型与消融.md`，D.4 GPU 0→2、A3.2 GPU 0→1，A 32.2→33.2）。三块合计 **89.2**。')
t = t.replace('> v4 变更：C 理解补齐（报告 §c，4 项均 5 档；C 15→20）；GPU D.3 逐项消融（`run/GPU-D3消融结果.md`，D 13→15）；GPU 小模型 RTL/rtlsim（`run/GPU-RTL小模型与消融.md`，D.4 GPU 0→2、A3.2 GPU 0→1，A 32.2→33.2）。三块合计 **89.2**。',
              v5_note, 1)

old4 = '''## 4. 先补哪几项（按「能加的分 ÷ 工作」）

1. **B3.1 时序方程（+1）**：在报告加 setup/hold 裕量算式并代入真实数值（block WNS +0.49 / 顶层 −0.0415…），1 小时文档工作。
2. ~~B2.3 取舍补齐~~（已完成，report §b2）：两方案三项对照 + 落选臂数据。
3. ~~D.3 GPU 消融~~（已完成，`run/GPU-D3消融结果.md`）+ ~~D.4 GPU RTL~~（已完成，`run/GPU-RTL小模型与消融.md`）。
4. ~~A1.2 split∈{1,2,4} 边界实测~~（已完成，`run/清单边界合规-A1.2.md`）：实测 splits {1,2,4} 与 K≤4，边界全过。
5. ~~A3.2 GPU 开放问题~~（已完成：RTL rtlsim，tokens 与 CPU 一致）。
'''
new4 = '''## 4. 先补哪几项（按「能加的分 ÷ 工作」，现只剩布线后网表一类）

1. **A2 优化前/后布线后网表（CPU 与 GPU，各 1000 题）→ +4.8**：把系数从 0.7 提到 1.0（16→11.2 的差额 4.8）。补在 `run/清单个人-自评-v5.md` §2 A2 计算 + 报告 §c/§limits；需要门级网表级 2000 题×两态（优化前/后）运行。本机估算：全芯片网表 502,037 实例、存储被 mock（`synth_mocked_memories.txt` 4 条、`6_final.v` 无 `$readmemh`）→ 22–96 h/格，4 格 ≈ 多日，不可行（登记）。
2. **D.2 有效晋升（CPU）→ +2**：需优化后网表 1000 题全对 + 条件相同 + 提速 ≥0.1% + 改硬件要重签核。
3. **D.2 有效晋升（GPU）→ +2**：同上；GPU 整芯片无 GDS/缺存储宏 Liberty，网表不存在。
4. **A3.5 真实执行（CPU）→ +1**：开放问题在优化后网表上 token 复现（现仅 RTL）。
5. **A3.5 真实执行（GPU）→ +1**：同上（现仅 RTL/rtlsim）。

> 其余 46 行均已按证据满档（B 20/20、C 20/20）；再往上只有上述 10.8 分，全部卡在网表级运行上。
'''
if old4 not in t:
    raise SystemExit('section 4 anchor not found')
t = t.replace(old4, new4, 1)

anchor = '| 合计 | 100 | **≈89.2** | |'
ceil = ('| 合计 | 100 | **≈89.2** | |\n\n'
        '> **上限说明**：本机可复现的上限就是 89.2。剩余 10.8 分（A2 系数 +4.8、D.2 ×2 = +4、A3.5 ×2 = +2）全部要求「布线后网表级 1000 题 / token 复现」；'
        '现有 6_final.v（502,037 实例、133,879 触发器）以存储被 mock、无 `$readmemh` 的方式生成，全芯片门级重放 0.86 ms/拍（67.2M 拍 ≈ 16 h/次）、单次编译 77 s、内存 1.44 GB，4 格（CPU/GPU × 前/后）≥64 h 且缺 ROM/RAM 预载；GPU 整芯片物理无 GDS、缺存储宏 Liberty ⇒ 网表不存在。'
        '因此本表把无法实测的项按 0 档与系数 0.7 如实登记，不虚构通过率。')
if anchor not in t:
    raise SystemExit('total anchor not found')
t = t.replace(anchor, ceil, 1)

(ROOT / '清单个人-自评-v5.md').write_text(t, encoding='utf-8')
print('wrote 清单个人-自评-v5.md', len(t), 'chars')

# ladder md: append v5 note
lad = ROOT / '清单个人-设计与分析-阶梯任务.md'
lt = lad.read_text(encoding='utf-8')
if 'v5' not in lt:
    lt = lt.rstrip() + '\n\n## 4. 终稿自评（v5）\n\n- 自评 **89.2 / 100**（见 `run/清单个人-自评-v5.md`；48 行逐项、A2 算式、数字不一致、5 条待补项、3 个问题）。\n- 可达上限说明：剩余 10.8 分全部依赖布线后网表级运行（全芯片门级 22–96 h/格、4 格 ≥64 h，存储被 mock、GPU 无网表），已如实登记不可行。\n- 交付件：报告 29 章 + §b1/§b2/§b3/§c、`run/dist/report.pdf`、证据索引、提交包、发布门 10 门 PASS。\n'
    lad.write_text(lt, encoding='utf-8')
    print('ladder md updated', len(lt))
else:
    print('ladder md already has v5')
