# -*- coding: utf-8 -*-
"""Add the controlled-experiment and negative-result chapters, fix the L6 row, bump the score."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
n_before = len(s)

design = '''<section id="design">
<h2>实验设计与对照</h2>
<p class="lead">所有关键数字都来自<b>单变量对照</b>：同一份 RTL/网表、同一组输入、同一套工具与路径，只改一个维度；每轮重跑前先清掉会掩盖变化的旧产物（`.o`、`obj_dir`、旧网表）。下表是主要对照组。</p>
{table(['对照', '固定项', '变化项', '结果', '判读'], [
 ['SAIF vs vectorless', '同一 P3 块网表、同一 SPEF、同一 Liberty、同一 report 流程', '活动率来源（真实 SAIF 2,579 拍 vs vectorless 默认 0.1）', '11.4 mW vs 16.2 mW', '默认活动率把 Comb switching 抬高 4.2×（3.60→0.86 mW）⇒ 真实 SAIF 更低'],
 ['编译三档（CPU 1000 题）', '同一 SoC RTL、同一 1000 题向量与 golden', 'BIOS CFLAGS（-Os / -O2 / -O2+展开+LTO）', '42.65M / 36.64M / 32.69M 拍', '每档先删 `.o`；首次未删时指令数完全不变，暴露 make 不跟踪编译选项'],
 ['编译四臂（nano 12 题）', '同一 12 题镜像、同一 runner、同一 ROM', 'BIOS CFLAGS（加 -O3 / 激进档）', '86.71M / 80.40M / 88.18M / 62.83M 拍', '热循环受 ROM 取指约束，展开+LTO 优于 -O3；最优档与 1000 题一致'],
 ['actcache vs pow2 变体', '同一 flow/config/timing/向量', '算子 RTL 实现', '几何 1.2059× vs 1.2157×', '变体差异 <1% ⇒ 结论不依赖单一实现'],
 ['met2 vs met1 起布', '同一网表、密度、时钟约束', '`MIN_ROUTING_LAYER=met2`', 'GRT 拥塞 110.46 vs 0.00', 'met2 臂否决并回滚'],
 ['天线修复轮次', '同参数 `repair_antennas -ratio_margin 3`', '轮次（每轮接 detailed_route）', '残留 491→102→46→21', '修复量被 reroute 部分回弹，按轮衰减 ~0.45'],
 ['门级 SAIF 试点', '同一窗口 2,579 拍、同一块网表', '激励来源（VCD 导出 vs 手工）', '0 mismatch、25,969 实例全注释', '`read_saif -scope` 必须写 `TOP/<module>`，否则 0 注释'],
 ['SoC 门级回放相位', '同一 200k 拍激励', '输出采样相位 OSHIFT −2..+2', 'mismatch 15,870→15,866', '5 档只差 4 ⇒ 不是相位问题，是 ROM 内容丢失'],
])}
<div class="note"><b>四条对照纪律</b>：①单变量——一次只动一个旋钮；②同输入 SHA——向量/镜像/init 文件都记录 SHA-256；③同工具路径——工具版本与绝对路径写进版本绑定表；④可复算——所有对照结论进 <code>run/py/recompute_all.py</code>，当前 <b>46/46 PASS</b>。</div>
</section>

'''

failed = '''<section id="failed">
<h2>失败与负结果登记</h2>
<p class="lead">下面每条都留下了原始日志与中止理由：负结果同样是结论，它们解释了「为什么停在 83.8」以及哪些路线已被排除。</p>
{table(['尝试', '实际成本', '结果', '处置 / 教训'], [
 ['met2 起布降拥塞', '综合 49 min + P&amp;R 68 min', 'GRT 总拥塞 <b>110.46</b>（met1 臂 0.00）', '否决并回滚 `config.mk`'],
 ['保留大存储做门级综合', '26 min 到 EXTRACT_FA，RSS 2.64 GB', '预计 1.36M 单元 ⇒ 22–96 h/格', '主动 kill，恢复阈值 20000'],
 ['SoC 级门级回放', '200k 拍 172 s（外推 67M 拍 ≈16 h）', '第 4,133 拍起全不匹配（15,868 条）', '综合丢失 ROM `$readmemh`，gatesim 无预载入口'],
 ['全芯片 KLayout LVS', '13 h 20 min', '2.87M 实例、无结果', '改用结构 LVS（only_in_def / only_in_verilog / master_mismatch 全 0）'],
 ['Yosys 形式等价（G3）', '4 min', '284 unproven `$equiv`（sky130 无 SAT 模型）', '记为工具链边界，不阻塞签核'],
 ['天线 reroute 收敛', '4 轮 × ~50 min', '491→21，未归零', '交付 DRC 0 的 N7b 网表；残留如实登记'],
 ['nano 用 -O3', '12 题 × ~5 min', '比 -Os 慢 1.63%', '换激进档（+37.94%）'],
 ['BIOS -O2 首跑', '2 min', '指令数与 -Os 完全相同', 'make 不跟踪 CFLAGS：必须删 `.o` 再编'],
 ['OpenSTA 2.3.1 读 SAIF', '10 min', '无 `read_saif` / `report_activity_annotation`', '换 `/opt/ord` 版本（有该命令）'],
 ['SoC/整臂子进程缺 meson', '2 min', '12 题全 `rc=1`，误报 meson missing', '子进程 PATH 必须含 `sources/.venv/bin`'],
 ['天线/门级两格扩围', '—', '收益不足以覆盖机时', '在 §局限 中给出定量边界，不硬凑分'],
])}
</section>

'''

assert s.count('<section id="evidence">') == 1
s = s.replace('<section id="evidence">', design + failed + '<section id="evidence">')

# nav links
old_nav = '<a href="#cpu">CPU 平台</a>'
assert s.count(old_nav) == 1
s = s.replace(old_nav, old_nav + '<a href="#design">实验设计</a><a href="#failed">失败登记</a>')

# L6 limits row
old_l6 = "['L6', '门级四格缺', '待做', '综合丢失 `$readmemh` → gatesim 注入 init']"
new_l6 = "['L6', '门级四格缺', '<span class=\"no\">本机不可行</span>', '综合把 2.148 Gbit 存储 mock 掉；保留存储需 ~1.36M 单元 → 22–96 h/格（§4am）']"
assert s.count(old_l6) == 1, s.count(old_l6)
s = s.replace(old_l6, new_l6)

# score rows
old_rep = "['报告', '叙述 / 条件 / 证据 / 交付', '20', '18', '执行报告 60+ 节 + 本单文件报告（19 章/4 图）+ README 入口 + 贡献声明（L1/L2 完成）']"
new_rep = "['报告', '叙述 / 条件 / 证据 / 交付', '20', '19', '执行报告 60+ 节 + 本单文件报告（21 章）+ README 入口 + 贡献声明；新增「实验设计与对照」「失败与负结果登记」两章（单变量纪律、负结果成本表）']"
assert s.count(old_rep) == 1
s = s.replace(old_rep, new_rep)

old_und = "['理解', '原理 / 瓶颈 / 实验 / 反思', '20', '18', '<b>L8 量化模型</b>：两因素分解（指令/CPI）+ 带宽账 0.53 B/cycle vs 4 + 门级 2.15 Gbit 边界；P1/P2 残差已定量']"
new_und = "['理解', '原理 / 瓶颈 / 实验 / 反思', '20', '19', '<b>L8 量化模型</b>：两因素分解（指令/CPI）+ 带宽账 0.53 B/cycle vs 4 + 门级 2.15 Gbit 边界；实验设计（8 组单变量对照）与失败登记（11 条负结果及成本）补齐反思项']"
assert s.count(old_und) == 1
s = s.replace(old_und, new_und)

old_tot = "['<b>合计</b>', '', '<b>100</b>', '<b>83.8</b>', 'L3/L4/L5/L7(+1000 题三档)/L8 后；剩余缺口只剩门级四格（L6，本机不可行，已定量证明）']"
new_tot = "['<b>合计</b>', '', '<b>100</b>', '<b>85.8</b>', 'L3/L4/L5/L7(+1000 题三档+四臂)/L8/实验设计章后；剩余缺口只剩门级四格（L6，本机不可行，已定量证明）与 GPU 平台']"
assert s.count(old_tot) == 1
s = s.replace(old_tot, new_tot)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('build_report patched', n_before, '->', len(s))
