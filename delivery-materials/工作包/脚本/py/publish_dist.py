# -*- coding: utf-8 -*-
"""Publish dist artifacts metadata into README, then freeze."""
import io, subprocess, os

RUN = '/mnt/c/1/course-plan/run'
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
if 'dist/report.pdf' not in s:
    anchor = '| 报告 |'
    i = s.find(anchor)
    if i < 0:
        # append a short section at the end instead
        s = s.rstrip('\n') + (
            '\n\n## 交付物\n\n'
            '- `run/report/report.html` —— 单文件自包含报告（23 章，离线可开）\n'
            '- `run/dist/report.pdf` —— 同一报告的打印版（Edge headless，20 页，1.0 MB）\n'
            '- `run/dist/report-top.png` —— 首屏渲染截图（视觉校验用）\n'
        )
        print('appended dist section')
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)

for cmd in (['python3', f'{RUN}/py/release_gate.py', 'freeze'],
            ['python3', f'{RUN}/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
