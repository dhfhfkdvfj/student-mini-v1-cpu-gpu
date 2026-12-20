# -*- coding: utf-8 -*-
"""Patch build_report.py for the fourth nano arm (o2b, +37.94%) and the 83.8 score."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

reps = [
    ('总周期分别 <b>86,710,929</b> / <b>80,403,537</b> / <b>88,180,605</b> 拍',
     '总周期分别 <b>86,710,929</b> / <b>80,403,537</b> / <b>88,180,605</b> / <b>62,829,569</b> 拍'
     '（第四档 <code>-O2 -finline-functions -funroll-loops -fpeel-loops -flto</code>，即"激进档"）'),

    ('为 <b>-O2 +7.44%</b>、<b>-O3 −1.63%</b>，三臂 token 都 12/12',
     '为 <b>-O2 +7.44%</b>、<b>-O3 −1.63%</b>、<b>激进档 +37.94%</b>，四臂 token 都 12/12 '
     '且逐题 token 与 <code>-Os</code> 完全一致（位精确）'),

    ('<b>平台结论</b>：nano 用 <code>-O2</code>（比默认 <code>-Os</code> 快 7.44%），'
     '<code>-O3</code> 因代码膨胀反而更慢；算子负载（1000 题）则用 <code>-O3</code>。',
     '<b>平台结论</b>：nano 与 CPU 平台 1000 题同用<b>激进档</b>：nano 快 <b>+37.94%</b>、'
     'CPU 1000 题快 <b>+23.36%</b>；<code>-O3</code> 因代码膨胀反而慢 1.63%。'
     '这解释了"同一份 C 源码、不同编译档位"的差距：nano 受 ROM 取指与 I-cache 容量约束，'
     '循环展开 + LTO 把热循环摊平后收益远大于 O3 的自动向量/膨胀启发式。'),

    ('run/wp5-cpu-nano12-{{os,o2,o3}}.json', 'run/wp5-cpu-nano12-{{os,o2,o3,o2b}}.json'),
    ('汇总脚本 <code>run/py/l7_three_arms.py</code>',
     '汇总脚本 <code>run/py/l7_three_arms.py</code>、<code>run/py/nano_o2b_cmp.py</code>'),

    ("['优化', 'CPU 平台五项', '10', '9', '<b>§4an 1000 题三档</b>",
     "['优化', 'CPU 平台五项', '10', '10', '<b>§4an 1000 题三档 + §4ao nano 四臂</b>"),
    ('对参考 p1 0.940×/p2 0.893×/p3 0.834× → 收益 3 + 晋升 2 + 归因 2 + 小模型 1 + 副作用 1',
     '对参考 p1 0.940×/p2 0.893×/p3 0.834×；nano 小模型 -Os→激进档 <b>+37.94%</b>（≥10% 档）'
     ' → 收益 3 + 晋升 2 + 归因 2 + 小模型 2 + 副作用 1'),

    ("['<b>合计</b>', '', '<b>100</b>', '<b>82.8</b>', 'L3/L4/L5/L7(+1000 题三档)/L8 后；剩余缺口是门级四格（L6，本机不可行）与 nano 小模型档（7.44%→需 ≥10%）']",
     "['<b>合计</b>', '', '<b>100</b>', '<b>83.8</b>', 'L3/L4/L5/L7(+1000 题三档)/L8 后；剩余缺口只剩门级四格（L6，本机不可行，已定量证明）']"),

    ('nano 采用 -O2（+7.44%），三臂 12/12',
     '四臂：86.71M / 80.40M / 88.18M / 62.83M 拍（激进档 <b>+37.94%</b>），均 12/12'),
]

for old, new in reps:
    n = s.count(old)
    if n != 1:
        print('WARN count=%d for %r' % (n, old[:60]))
    s = s.replace(old, new)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched build_report.py', len(s))
