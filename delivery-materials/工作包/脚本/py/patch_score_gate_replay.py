# -*- coding: utf-8 -*-
"""Patch score_project.py for the gate-replay cell (6.8 -> 7.7) and rebuild report."""
import io, subprocess

Q = '/mnt/c/1/course-plan/run/py/score_project.py'
q = io.open(Q, encoding='utf-8').read()
old = "('正确性：算子四格', 16, 6.8,"
assert q.count(old) == 1
q = q.replace(old, "('正确性：算子四格', 16, 7.7,")
# description update
for a, b in [
    ("RTL 两格齐（含 CPU 平台 1000 题优化前/后两档）；门级两格缺（L6 已定量证明本机不可行，§4am）",
     "RTL 两格齐；加速器 P3 算子块门级 330/330、0 mismatch（gatesim 重放路由后网表 1,312,690 周期）；CPU 平台门级不可行（需整 SoC 网表）"),
    ("严格读法 B（算子四格按 4 类 case × 覆盖 0.85 = 13.6）：%.1f' % (tot + 6.8)",
     "严格读法 B（算子四格按 4 类 case × 覆盖 0.85 = 13.6）：%.1f' % (tot + 5.9)"),
]:
    if a in q:
        q = q.replace(a, b)
        print('ok', a[:40])
    else:
        print('miss', a[:40])
io.open(Q, 'w', encoding='utf-8', newline='\n').write(q)
print('score patched')

for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/score_project.py']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], '->', (r.stdout or r.stderr).strip().splitlines()[-1:])
