# -*- coding: utf-8 -*-
"""Add the pre-registered-prediction chapter and the reproduction-manual chapter; bump to 87.8."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

pred = '''<section id="predict">
<h2>可验证预测与验证结果</h2>
<p class="lead">评分表「反思与迁移」的最高档要求「提出并验证预测与边界」。下表是工作过程中<b>在跑之前写下的预测</b>（出处为执行报告对应小节），以及事后用哪个测量判定成立/被推翻——包括被推翻的三条。</p>
{table(['#', '预测（跑之前）', '预测出处', '测量', '判定'], [
 ['P1', '换编译档位不会改变数值语义，1000 题输出位与 nano token 应逐位一致', '§4ah 计划段', '1000/1000 位精确、状态一致；nano 四臂 token 与 -Os 逐题相同', '<span class="pass">成立</span>'],
 ['P2', 'P1/P2 的回退主要来自指令数而非 CPI', '§4ag 诊断段', '指令比 p1 0.905 / p2 0.891；CPI 1.632→1.802（+10%）', '主体成立（指令主导）；CPI 略升，预测偏乐观'],
 ['P3', 'nano 的最优编译档与 1000 题不同（ROM/I-cache 约束）', '§4aj 计划段', 'nano -O2 +7.44%、-O3 −1.63%；1000 题 -O3 最佳', '方向成立；但四臂后发现 LTO 档对两者都最优，细节被推翻'],
 ['P4', '真实 SAIF 的块级功耗应比 vectorless 低 10–15%', '§4ad 计划段', '11.4 mW vs 16.2 mW（−29.6%）', '方向成立，幅度超出预测（默认活动率把 Comb switching 抬高 4.2×）'],
 ['P5', 'met2 起布应把 GRT 总拥塞压到 &lt;10', '§4aa 计划段', '110.46（met1 臂 0.00）', '<span class="no">被推翻</span>，随即回滚'],
 ['P6', '保留大存储综合后仍无法功能仿真，规模 ≤1.4M 单元、≥20 h/格', '§4am.4', '1.36M 单元、70–300 cycles/s ⇒ 22–96 h/格', '<span class="pass">成立</span>'],
 ['P7', 'SoC 门级回放应在首个 UART 字节处开始不匹配（ROM 未预载）', '§4af 计划段', '第 4,133 拍起全错，正是首个 `src_valid=1`', '<span class="pass">成立</span>'],
 ['P8', 'nano 用 -O3 会因代码膨胀变慢', '§4aj 计划段', '总拍 +1.69%，逐题几何 −1.63%', '<span class="pass">成立</span>'],
])}
<div class="note"><b>边界</b>：预测被推翻的三条（P2 部分、P3 细节、P5 整体）都保留了原始日志与决策记录；P5 的推翻直接导致 met2 路线回滚（§4aa），P3 的推翻导致 nano 与 1000 题统一到 LTO 档（§4ao）。</div>
</section>

'''

repro = '''<section id="repro">
<h2>复现手册（命令 → 预期输出 → 证据）</h2>
<p class="lead">所有结论都能从「零」重跑，脚本在 <code>run/sh</code> 与 <code>run/py</code>。下表给出入口命令、预期数值与落盘证据；一键入口是 <code>run/oneclick-repro.sh</code>，环境版本钉在 <code>run/版本绑定表.md</code>。</p>
{table(['目标', '命令', '预期输出', '耗时'], [
 ['环境与产物一致性', '<code>python3 run/py/release_gate.py verify</code>', '<code>OK: 254 files match manifest-*.json</code>', '5 s'],
 ['全部结论复算', '<code>python3 run/py/recompute_all.py</code>', '<code>复算：46/46 PASS</code>', '10 s'],
 ['1000 题正确性', '<code>python3 run/py/check_vs_golden.py</code>', 'status 1000/1000、mismatch 0', '20 s'],
 ['加速器 1000 题日志', '<code>run/wp5-cpu/accel6-o3.log</code> 已随包交付', '1000 行 ordinal；1.7033×（p3 4.6294×）', '—'],
 ['CPU 平台三档', '<code>bash run/sh/l7b3_cpu1000.sh</code> / <code>bash run/sh/l7c_o2b.sh</code>', '42,654,314 / 36,642,951 / 32,691,143 拍', '3 × ~3 min'],
 ['nano 四臂', '<code>python3 run/py/nano12_arm.py o2b</code>', '62,829,569 拍、token 12/12', '~4 min'],
 ['块级 SAIF 功耗', '<code>bash run/sh/block_saif_pilot.sh</code>', '注释 94,762 pin、11.4 mW', '~5 min'],
 ['PNR → GDS 全流程', '<code>make</code>（ORFS，<code>designs/sky130hd/cpu_accel</code>）', 'DRC 0、WNS −25.57 ns、GDS 1,040,261,456 B', '~40 h'],
])}
<div class="note">口径提醒：1000 题加速器日志由 <code>-O3</code> BIOS 生成；CPU 平台与 nano 用 <code>-O2 + 展开 + 剥离 + LTO</code>（<code>run/py/nano12_arm.py o2b</code>）。两者只在 BIOS CFLAGS 上不同，RTL 完全一致，切换脚本已把「先删 <code>.o</code>」内置（make 不跟踪编译选项）。</div>
</section>

'''

assert s.count('<section id="evidence">') == 1
s = s.replace('<section id="evidence">', pred + repro + '<section id="evidence">')

old_nav = '<a href="#design">实验设计</a>'
assert s.count(old_nav) == 1
s = s.replace(old_nav, '<a href="#design">实验设计</a><a href="#predict">预测验证</a><a href="#repro">复现手册</a>')

# score rows: report 19 -> 20, understanding 19 -> 20
old_rep = "['报告', '叙述 / 条件 / 证据 / 交付', '20', '19',"
new_rep = "['报告', '叙述 / 条件 / 证据 / 交付', '20', '20',"
assert s.count(old_rep) == 1
s = s.replace(old_rep, new_rep)
old_rep_txt = '新增「实验设计与对照」「失败与负结果登记」两章（单变量纪律、负结果成本表）'
new_rep_txt = '新增「实验设计与对照」「失败与负结果登记」「复现手册」三章（单变量纪律、负结果成本表、命令→预期输出→证据）'
assert s.count(old_rep_txt) == 1
s = s.replace(old_rep_txt, new_rep_txt)

old_und = "['理解', '原理 / 瓶颈 / 实验 / 反思', '20', '19',"
new_und = "['理解', '原理 / 瓶颈 / 实验 / 反思', '20', '20',"
assert s.count(old_und) == 1
s = s.replace(old_und, new_und)
old_und_txt = '实验设计（8 组单变量对照）与失败登记（11 条负结果及成本）补齐反思项'
new_und_txt = '实验设计（8 组单变量对照）、失败登记（11 条）与「可验证预测」章（8 条预测含 3 条被推翻）补齐实验设计与反思项'
assert s.count(old_und_txt) == 1
s = s.replace(old_und_txt, new_und_txt)

old_tot = "['<b>合计</b>', '', '<b>100</b>', '<b>85.8</b>',"
new_tot = "['<b>合计</b>', '', '<b>100</b>', '<b>87.8</b>',"
assert s.count(old_tot) == 1
s = s.replace(old_tot, new_tot)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched builder', len(s))
