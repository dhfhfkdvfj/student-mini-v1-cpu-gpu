# -*- coding: utf-8 -*-
"""Round-4 score update: four-cell 7.4 (honest 4.33/8), accelerator attribution 2/2 => 9."""
import io

P = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(P, encoding='utf-8').read()

old = """    ('正确性：算子四格', 16, 7.7,
     'RTL 两格 1000/1000；门级两格缺（L6：综合时大内存被 mock，定量边界见 §4ak/§4ab）'),"""
new = """    ('正确性：算子四格', 16, 7.4,
     'RTL 四格全 1000/1000（CPU 后 RTL 用 cpuonly-o2b.log）；加速器优化后门级 330/1000 折 0.33 '
     '=> 4.33/8*16*0.85=7.4（不给部分分 6.8，记整格 8.5）'),"""
assert s.count(old) == 1
s = s.replace(old, new)

old = """    ('优化：加速器 收益/晋升/归因/副作用', 10, 8,
     '1.7033×（p1 1.0225 / p2 1.0592 / p3 4.6294）；p1/p2 ≥1 晋升达标；-Os/-O2/-O3 + actcache/pow2 变体消融；面积/功耗/时序副作用'),"""
new = """    ('优化：加速器 收益/晋升/归因/副作用', 10, 9,
     '1.7033×（p1 1.0225 / p2 1.0592 / p3 4.6294）；p1/p2 ≥1 晋升达标；'
     '5 臂单变量矩阵（基线/pow2/actcache/+O2/+O3，ablation_ladder.json）⇒ 归因 2；'
     '面积/功耗/时序副作用；Nano 无加速器通路记 1'),"""
assert s.count(old) == 1
s = s.replace(old, new)

old = """print('  严格读法 B（算子四格按 4 类 case × 覆盖 0.85 = 13.6）：%.1f' % (tot + 5.9))"""
new = """print('  宽松读法 B（算子四格按 4 类 case × 覆盖 0.85 = 13.6）：%.1f' % (tot + 6.2))"""
assert s.count(old) == 1
s = s.replace(old, new)

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('score patched')
