# -*- coding: utf-8 -*-
"""Bump the report/understanding rows in the score script after the new chapters."""
import io

P = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(P, encoding='utf-8').read()
a = "('报告：叙述/条件/证据/交付', 20, 18,"
b = "('报告：叙述/条件/证据/交付', 20, 19,"
c = "('理解：原理/瓶颈/实验/反思', 20, 18,"
d = "('理解：原理/瓶颈/实验/反思', 20, 19,"
assert s.count(a) == 1 and s.count(c) == 1
s = s.replace(a, b).replace(c, d)
s = s.replace('18 章（含量化模型）', '21 章（含量化模型/实验设计/失败登记）')
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('score patched')
