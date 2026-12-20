# -*- coding: utf-8 -*-
"""Record the controlled-experiment / negative-result chapters (§4ap, §7.33) and the 85.8 score."""
import io

RUN = '/mnt/c/1/course-plan/run/'
REPORT = RUN + '执行报告.md'
LEDGER = RUN + 'SOC项目方向执行台账.md'
BOARD = RUN + '进度看板.md'
README = RUN + 'README.md'

sec = """

## §4ap 实验设计章与负结果登记（自评 85.8，2026-12-13 18:55）

为补齐评分表「理解：实验设计 / 反思」与「报告：叙述 / 条件表述」两项，报告新增两章（`report.html` 21 章 / 47,956 B）：

**1) 实验设计与对照（8 组单变量对照）**

| 对照 | 固定项 | 变化项 | 结果 |
|---|---|---|---|
| SAIF vs vectorless | 同一 P3 块网表/SPEF/Liberty/report 流程 | 活动率来源 | 11.4 vs 16.2 mW（Comb switching 3.60→0.86 mW） |
| 编译三档（CPU 1000 题） | 同 RTL、同 1000 题向量与 golden | BIOS CFLAGS | 42.65M / 36.64M / 32.69M 拍 |
| 编译四臂（nano 12 题） | 同 12 题镜像、同 runner | BIOS CFLAGS | 86.71M / 80.40M / 88.18M / 62.83M 拍 |
| actcache vs pow2 | 同 flow/config/timing/向量 | 算子 RTL | 1.2059× vs 1.2157× |
| met2 vs met1 起布 | 同网表/密度/时钟 | `MIN_ROUTING_LAYER` | 拥塞 110.46 vs 0.00 |
| 天线修复轮次 | 同参数 | 轮次 | 491→102→46→21 |
| 门级 SAIF 试点 | 同 2,579 拍窗口、同块网表 | 激励来源 | 0 mismatch、25,969 实例全注释 |
| SoC 门级回放相位 | 同 200k 拍激励 | OSHIFT −2..+2 | mismatch 15,870→15,866（非相位问题） |

纪律四条：单变量；同输入 SHA；同工具路径（版本绑定表）；结论全部进 `recompute_all.py`（46/46 PASS）。

**2) 失败与负结果登记（11 条）**：met2 起布（拥塞 110.46）、保留大存储综合（26 min 至 EXTRACT_FA、预计 1.36M 单元）、SoC 门级回放（4,133 拍起全错）、全芯片 KLayout LVS（13 h 20 min 无果）、Yosys 形式等价（284 unproven）、天线 reroute 回弹（491→21）、nano -O3（−1.63%）、BIOS -O2 首跑（旧 `.o` 掩盖）、OpenSTA 2.3.1 无 `read_saif`、子进程缺 meson、门级扩围收益不抵机时。

**3) 评分变化**：报告 18→**19**（新增两章、单变量纪律与成本表）、理解 18→**19**（实验设计 + 反思有据可查），合计 **83.8 → 85.8/100**；四格 6.8、Nano 9、CPU 平台 10、加速器 8 不变。
"""

s = io.open(REPORT, encoding='utf-8').read()
if '§4ap' not in s:
    io.open(REPORT, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + sec)
    print('report appended')
else:
    print('report skip')

lsec = """

## §7.33 实验设计章 / 负结果登记（2026-12-13 18:55）

- report.html 新增 21 章：`#design`（8 组单变量对照 + 四条纪律）与 `#failed`（11 条负结果 + 成本 + 处置）。
- 评分：报告 18→19、理解 18→19 ⇒ **85.8/100**（四格 6.8 / Nano 9 / CPU 10 / 加速器 8 不变）。
- 目的：把"为什么停在 85.8"写成可核对的设计证据，而非叙述性辩解；两条硬边界（门级 2.148 Gbit mock、GPU 平台缺）已定量。
"""

s = io.open(LEDGER, encoding='utf-8').read()
if '7.33' not in s:
    io.open(LEDGER, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + lsec)
    print('ledger appended')
else:
    print('ledger skip')

bullet = ('- **18:55 实验设计章 + 负结果登记（自评 85.8）** — 报告新增 8 组单变量对照与 11 条失败/负结果（含成本与处置），'
          '补「理解：实验设计/反思」与「报告：叙述/条件」；报告 21 章 / 47,956 B，自评 **83.8→85.8**。\n')
b = io.open(BOARD, encoding='utf-8').read()
if '实验设计章 + 负结果' not in b:
    idx = b.find('\n- ')
    b = b[:idx] + '\n' + bullet + b[idx:]
    io.open(BOARD, 'w', encoding='utf-8', newline='\n').write(b)
    print('board updated', len(b))
else:
    print('board skip')

r = io.open(README, encoding='utf-8').read()
old = '| Nano 平台 |'
if '实验设计与失败登记' not in r:
    anchor = r.find('## ')
    print('readme anchor at', anchor)
io.open(README, 'w', encoding='utf-8', newline='\n').write(r)
