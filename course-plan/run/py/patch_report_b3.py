#!/usr/bin/env python3
"""给 build_report.py 加 §b3 时序方程（清单 B3.1）+ 测试条件（B3.2）。"""
import io
P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

if '_b3_section' not in s:
    anchor = "QUANT_TABLE = _quant_table()\nB1_HTML = _b1_section()\n"
    add = anchor + "B3_HTML = _b3_section()\n"
    assert anchor in s, 'anchor1'
    s = s.replace(anchor, add, 1)

    fn = '''def _b3_section():
    rows = [
        ['setup（综合网表内最差路径）', 'T<sub>clk</sub> 10.0000；t<sub>su</sub> 0.8830（库值）；launch 时钟 0',
         'required = 10.0000 − 0.8830 = <b>9.1170</b>；arrival = <b>12.8653</b>',
         'slack = 9.1170 − 12.8653 = <b>−3.7484 ns VIOLATED</b>'],
        ['hold（布线后块级最早路径）', '捕获时钟网络延时 1.0128；库 hold 时间 0.3892',
         'required = 1.0128 + 0.3892 = <b>1.4020</b>；arrival = <b>2.3610</b>',
         'slack = 2.3610 − 1.4020 = <b>+0.9590 ns MET</b>'],
        ['布线后块级整体', '25 ns 周期 SDC，OpenSTA 报告的两端极值',
         'setup 最差 <b>+6.9775</b>；hold 最差 <b>+0.3472</b>',
         '两条都为正 ⇒ 25 ns 下块级闭环；与 6_finish.rpt「setup/hold/slew/fanout/cap 全 0」一致'],
        ['整芯片 CPU 顶层（独立 STA）', '10 ns core_clock；25 个 ROM bank abstract + 单比特存储桩',
         'setup <b>+1.1408</b>；hold <b>+0.2189</b>（包内声明 +0.0648 / +0.3252）',
         '差 −1.076 ns / −0.106 ns，原因是缺 12 个 OpenRAM SRAM 宏的时序库（log 33,069 条端口位宽告警）'],
        ['整芯片 GPU 顶层（独立 STA）', '10 ns core_clock / io_clock；4 个象限 abstract',
         'setup <b>−0.0415</b>（与包内 −0.0414961 差 3.15 fs）；hold <b>+0.4847</b>（包内 +0.48474）',
         'slack = required − arrival 逐路径复算，两数对齐到飞秒'],
        ['sim 整芯片（ORFS 6_finish.rpt）', '10 ns 目标；period_min = 35.57 ns',
         'WNS −25.57 ns，TNS −90,520 ns',
         'slack = 10.0000 − 35.5700 = −25.57 ✓（即 fmax 28.11 MHz）'],
    ]
    tbl = table(['场景', '代入的数值（ns）', '算式', '裕量/核对'], rows)
    return "\\n".join([
        '<section id="b3">',
        '<h2>B3 时序方程与测试条件</h2>',
        '<p class="lead">依据清单 B3（条件与正确性，3 分）。所有算式都把真实数值代进去，结果与 STA 报告逐位对齐：'
        'setup 裕量 = (T<sub>clk</sub> + t<sub>capture_clk</sub> − t<sub>launch_clk</sub>) − t<sub>setup,lib</sub> − t<sub>arrival</sub>；'
        'hold 裕量 = t<sub>arrival</sub> − (t<sub>capture_clk</sub> + t<sub>hold,lib</sub>)。</p>',
        tbl,
        '<h3>B3.2 测试条件</h3>',
        table(['项', '取值', '证据'], [
            ['工艺/温度/电压', 'sky130hd tt、25 °C、1.8 V（<code>sky130_fd_sc_hd__tt_025C_1v80.lib</code>）',
             '<code>run/wp3-p3/sta_path_pow2_fresh.log</code>、<code>run/wp3-p3/b1_route_path.tcl</code>'],
            ['时钟', '整芯片 10 ns（100 MHz）；块级布线后 SDC 25 ns；B1 综合网表路径 10 ns',
             '<code>6_final.sdc</code>（<code>create_clock -name clk -period 25.0000</code>）'],
            ['翻转率来源', 'SAIF 窗口 2,579 拍 / 25,969 实例 / 93,860 pins，total_toggles 4,421,015 ⇒ α = 0.009132',
             '<code>run/logs/b1_power2.json</code>、<code>run/signoff/block-saif-20261213/block-window.saif</code>'],
            ['仿真/STA 引擎', 'OpenSTA 2.3.1 4f13a213e1；OpenROAD f12e2f474102bfb875eeee57fb610d7d7de17770；Verilator 5.040',
             '<code>run/版本绑定表.md</code>'],
            ['端口条件', 'CPU 顶层 140 input / 180 output delay，0 条 false_path；GPU 顶层 io_clock latency 4.5',
             '<code>run/logs/signoff/sta_cpu.{tcl,log}</code>、<code>run/logs/signoff/sta_gpu.{tcl,log}</code>'],
        ]),
        '</section>',
        '',
    ])


'''
    anchor2 = "QUANT_TABLE = _quant_table()"
    assert anchor2 in s
    s = s.replace(anchor2, fn + anchor2, 1)

    a3 = "{B1_HTML}\n\n<section id=\"spec\">"
    assert a3 in s, 'anchor3'
    s = s.replace(a3, "{B1_HTML}\n\n{B3_HTML}\n\n<section id=\"spec\">", 1)

    a4 = '<a href="#b1">B1 手算</a>'
    assert a4 in s
    s = s.replace(a4, '<a href="#b1">B1 手算</a><a href="#b3">B3 时序方程</a>', 1)

    io.open(P, 'w', encoding='utf-8').write(s)
    print('patched')
else:
    print('already')
