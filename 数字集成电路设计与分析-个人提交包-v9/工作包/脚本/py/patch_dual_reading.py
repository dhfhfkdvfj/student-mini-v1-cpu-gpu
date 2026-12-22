# -*- coding: utf-8 -*-
"""Add the dual-reading note to the score script and the report appendix."""
import io

P = '/mnt/c/1/course-plan/run/py/score_project.py'
s = io.open(P, encoding='utf-8').read()
old = "print('TOTAL %.1f / 100' % tot)"
new = ("print('TOTAL %.1f / 100  (宽读法：GPU 平台 nano 不适用)' % tot)\n"
       "print('  严格读法 A（nano 只算 CPU 5/10）：%.1f' % (tot - 4))\n"
       "print('  严格读法 B（算子四格按 4 类 case × 覆盖 0.85 = 13.6）：%.1f' % (tot + 6.8))\n"
       "print('  严格读法 A+B：%.1f' % (tot + 2.8))")
assert s.count(old) == 1
s = s.replace(old, new)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('score script note added')

R = '/mnt/c/1/course-plan/run/执行报告.md'
t = io.open(R, encoding='utf-8').read()
add = ('\n- **两处口径分歧（如实登记）**：①Nano 项评分表写「两平台各 5 分」，route A 只有 CPU 平台可跑 nano ⇒ '
       '严格 5/10、宽读法 9/10，差 4 分；②算子四格按 4 格 × 2 平台 = 8 格计，缺门级两格 ⇒ 通过率减半再 ×0.85 = 6.8/16，'
       '若按「4 类 case 通过率 × 覆盖系数」读则为 13.6/16，差 6.8 分。故本报告的自评区间为 **严格 75.0–81.8 / 宽 85.8**，'
       '`run/py/score_project.py` 同时打印两种读法。\n')
if '两处口径分歧' not in t:
    io.open(R, 'w', encoding='utf-8', newline='\n').write(t.rstrip('\n') + add)
    print('report appendix added')
else:
    print('report skip')
