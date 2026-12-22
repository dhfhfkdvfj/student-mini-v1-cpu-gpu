# -*- coding: utf-8 -*-
import io

RUN = '/mnt/c/1/course-plan/run'

p = f'{RUN}/report/report.html'
s = io.open(p, encoding='utf-8').read()
n = s.count('复算：52/52 PASS')
s = s.replace('复算：52/52 PASS',
              '复算：62/62 PASS（C1–C9 52 项 + D1 GPU 平台五项 + D2 nano-on-GPU 五项）')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('report.html replaced', n, 'size', len(s))

p = f'{RUN}/执行报告.md'
s = io.open(p, encoding='utf-8').read()
n = s.count('52/52 PASS')
s = s.replace('52/52 PASS', '62/62 PASS')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('执行报告 replaced', n)
