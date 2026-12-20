# -*- coding: utf-8 -*-
"""Patch build_report.py: add B2.3 tradeoff section (#b2) with speed/area/power for
two delivered schemes plus rejected arms."""
from pathlib import Path

P = Path('/mnt/c/1/course-plan/run/py/build_report.py')
src = P.read_text(encoding='utf-8')
bak = P.with_name(P.name + '.bak_b2')
if not bak.exists():
    bak.write_text(src, encoding='utf-8')

if 'def _b2_section' in src:
    print('already patched')
    raise SystemExit(0)

FUNC = r'''

def _b2_section():
    rows = [
        ['软件方案 A：BIOS <code>-O2b</code>（CPU 平台，不改硬件）',
         '1000 题总拍 42,654,314 → 32,691,143（−23.4%，1.3048×；逐题几何 1.3916×，最慢单题仍 1.075×）',
         '0 增量（同 RTL / 同网表：die 38.61 mm²、cell 8,518,070 µm²、37 宏）',
         '同网表同频：整芯片 vectorless 1.30 W（输入活动率 0.00）',
         '得到：−23.4% 周期、0 面积、0 功耗；付出：仍受标量 CPU 上限（p3 独占 20.32M 拍）',
         '交付（CPU 平台）'],
        ['硬件方案 B：actcache+pow2 算子 + BIOS <code>-O3</code>（交付）',
         '1000 题总拍 37,912,561 → 17,941,411（−52.7%，2.113×；逐题几何 1.7033×；p3 总拍 4.9442×）',
         '算子块 routed 247,554 µm²（27% util、19,729 cells）；相对基线算子综合 +3.08%（741,871→764,692 µm²）；占整芯片 cell 面积 2.9%',
         '块 11.4 mW（SAIF 真实窗口）/ 16.2 mW（vectorless）；整芯片 1.30 W（vectorless）',
         '得到：p3 4.94×、全平台 1.70×；付出：0.248 mm²、11–16 mW（整芯片约 0.9–1.2%）、10 ns 目标下整芯片 WNS −25.57 ns（fmax 28.11 MHz）、门级 1000 题未做',
         '交付（加速器平台）'],
    ]
    tbl = table(['方案', '速度（实测）', '面积（实测）', '功耗（实测）', '得到什么 / 付出什么', '状态'], rows)
    bad = [
        ['pow2 流水算子，<code>-Os</code>', '24,283,819 拍（相对 accelerator 基线 37,912,561 为 1.561×；p3 4.1699×）',
         '未单独综合/布线（N/A）', '未单独测（N/A）',
         'p1 0.8654×、p2 0.656× 回退；p3 4.17× 低于 actcache 的 4.30×；总拍比 actcache 慢 0.75%（24,283,819 vs 24,101,907）'],
        ['actcache 算子，<code>-Os</code>', '24,101,907 拍（1.573×；p3 4.3039×）',
         '未单独综合/布线（N/A）', '未单独测（N/A）', '被 -O2/-O3 臂超越（18,657,124 / 17,941,411 拍）'],
        ['actcache + <code>-O2</code>', '18,657,124 拍（2.032×）', '同交付方案', '未单独测（N/A）', '比交付 -O3 臂慢 4.0%（18,657,124 vs 17,941,411 拍）'],
        ['MET2 起布（MIN_ROUTING_LAYER=met2）', '未测（拥塞阶段否决）', '同网表（8,518,070 µm²）', '未测（N/A）',
         'GRT 总拥塞 110.46（met1 臂 0.00），花 49 min 综合 + 68 min P&R 后回滚'],
        ['NanoChat CPU 编译档 <code>-O3</code>', '88,180,605 拍（比 -Os 基线 86,710,929 还慢 1.69%）；同机 -O2b 为 62,829,569（1.380×）',
         '0（只换编译标志，同 RTL）', '0（同网表）', '编译档不是越高越好：-O3 在本机 nano 上无收益，改用 -O2b'],
    ]
    bd = table(['落选臂（实测，作为取舍依据）', '速度（实测）', '面积（实测）', '功耗（实测）', '为什么落选'], bad)
    notes = ''.join([
        '<p class="lead">依据清单 B2.3（2 分）：比较两个以上方案，写清速度、面积、功耗各得到什么、付出什么，并给出落选方案的数据。',
        '所有数来自 <code>run/logs/ablation_ladder.json</code>、<code>run/wp5-cpu-attribution.json</code>、',
        '<code>run/wp3-p3/synth-summary.txt</code>、<code>run/wp3-p3/synth_stat.txt</code>、',
        '<code>/home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/6_report.json</code>、',
        '<code>run/report/data.json</code>（power 段）与 <code>run/logs/nanogpu_cmp_os_o2b.json</code>（nano 臂）。</p>',
        '<h3>B2.3 两方案 × 三项对照</h3>', tbl,
        '<h3>落选臂的实测数据</h3>', bd,
        '<h3>取舍结论</h3>',
        '<ul>',
        '<li><b>拿面积和功耗换周期的是硬件方案 B</b>：p3 4.94×、全平台 1.70×，代价是 0.248 mm²（整芯片 cell 面积 2.9%）与 11–16 mW；',
        '这是清单要求写清的「付出」。</li>',
        '<li><b>软件方案 A 是纯收益</b>：0 面积 / 0 功耗，只用 BIOS 编译档换 −23.4% 周期；但 p3 仍占 20.32M 拍，',
        '不解决算子瓶颈。</li>',
        '<li><b>编译档不单调</b>：-O3 在加速器平台最好（17.94M），在 NanoChat CPU 上反而比 -Os 慢 1.69%（88.18M vs 86.71M），',
        '故每个平台逐档实测。</li>',
        '<li><b>功耗口径</b>：整芯片 1.30 W 是输入活动率 0.00 的 vectorless 扫点（0.00→0.30 为 1.30→2.03 W）；',
        '块「11.4 mW」是 SAIF 真实窗口（2,579 拍），「16.2 mW」是同网表 vectorless 默认 0.1；',
        '不同口径不混作绝对比较，只用于量级对照。</li>',
        '<li><b>未换算成签核频率</b>：整芯片 10 ns 目标下 WNS −25.57 ns、fmax 28.11 MHz；',
        '这里的速度是周期数口径（清单 D 的口径），不是可签核频率。</li>',
        '</ul>',
    ])
    return "\n".join(['<section id="b2">', '<h2>B2 取舍（速度 / 面积 / 功耗）</h2>', notes, '</section>', ''])
'''

anchor = 'QUANT_TABLE = _quant_table()'
assert anchor in src, 'anchor QUANT_TABLE missing'
src = src.replace(anchor, FUNC + '\n\n' + anchor, 1)

old_assign = 'B3_HTML = _b3_section()'
assert old_assign in src
src = src.replace(old_assign, old_assign + '\nB2_HTML = _b2_section()', 1)

old_nav = '<a href="#b1">B1 手算</a><a href="#b3">B3 时序方程</a>'
assert old_nav in src
src = src.replace(old_nav, '<a href="#b1">B1 手算</a><a href="#b2">B2 取舍</a><a href="#b3">B3 时序方程</a>', 1)

old_ph = '{B1_HTML}\n\n{B3_HTML}'
assert old_ph in src, 'placeholder pair missing'
src = src.replace(old_ph, '{B1_HTML}\n\n{B2_HTML}\n\n{B3_HTML}', 1)

P.write_text(src, encoding='utf-8')
print('patched build_report.py; B2 section installed')
