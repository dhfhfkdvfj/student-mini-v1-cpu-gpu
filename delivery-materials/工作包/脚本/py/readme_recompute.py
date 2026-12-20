# -*- coding: utf-8 -*-
import io
P = '/mnt/c/1/course-plan/run/README.md'
s = io.open(P, encoding='utf-8').read()
if '复算报告' not in s:
    row = ('| 独立复算 | **57 项 PASS / 0 不一致**（C1–C9 结构/物理/门级 + D1 GPU 五项，逐项从原始日志与 DEF/GDS 重算） '
           '| `run/复算报告.md`、`run/复算结果.json`、`run/py/recompute_all.py`、`run/py/recompute_gpu3.py` |\n')
    anchor = '| GPU 平台（重建） |'
    i = s.find(anchor)
    assert i >= 0
    j = s.find('\n', i) + 1
    s = s[:j] + row + s[j:]
    io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
    print('readme row added')
else:
    print('already')
