# -*- coding: utf-8 -*-
"""Final wording fixes: coverage rule text, flop count, remaining-gap note."""
import io, subprocess

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
fixes = [
    ('<p class="lead">评分表要求每平台四格各 1000 records；覆盖系数：缺门级两格 ×0.5，缺后端 ×0.85。</p>',
     '<p class="lead">评分表要求每平台四格各 1000 records（2 平台 × 2 阶段 × 2 后端 = 8 格）。'
     '覆盖系数原文只有两条：「缺后端任一格 ×0.85」「缺优化后任一格 ×0.7」；本表按「完成格数 / 8 × 16 × 0.85」折算并写明依据。</p>'),
    ('（4 s，36,607 net / 26,692 flop）', '（4 s，36,607 net / 2,692 flop）'),
    ("'L3/L4/L5/L7(+1000 题三档+四臂)/L8/实验设计章后；剩余缺口只剩门级四格（L6，本机不可行，已定量证明）与 GPU 平台'",
     "'L3/L4/L5/L7(+1000 题三档+四臂)/L8/门级回放 330/330 后；剩余缺口：CPU 平台门级格（需整 SoC 网表，本机不可行）、加速器门级仅 330/1000 records、GPU 平台（无环境）'"),
]
for a, b in fixes:
    n = s.count(a)
    print('count', n, a[:40])
    if n == 1:
        s = s.replace(a, b)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
for cmd in (['python3', '/mnt/c/1/course-plan/run/py/build_report.py'],
            ['python3', '/mnt/c/1/course-plan/run/py/patch_report_gate.py']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
