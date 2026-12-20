# -*- coding: utf-8 -*-
"""Bump report/understanding to full marks after the prediction + reproduction chapters."""
import io

P = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(P, encoding='utf-8').read()
pairs = [
    ("('报告：叙述/条件/证据/交付', 20, 19,", "('报告：叙述/条件/证据/交付', 20, 20,"),
    ("('理解：原理/瓶颈/实验/反思', 20, 19,", "('理解：原理/瓶颈/实验/反思', 20, 20,"),
    ('21 章（含量化模型/实验设计/失败登记）', '23 章（含量化模型/实验设计/失败登记/预测验证/复现手册）'),
    ('实验设计 + 反思有据可查', '实验设计 + 反思有据可查（8 条预测含 3 条被推翻）'),
]
for old, new in pairs:
    if s.count(old) == 1:
        s = s.replace(old, new)
        print('ok', old[:30])
    else:
        print('MISS', old[:30], s.count(old))
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
