# -*- coding: utf-8 -*-
import io
import re

RUN = '/mnt/c/1/course-plan/run'


def rw(p, fn):
    s = io.open(p, encoding='utf-8').read()
    s2 = fn(s)
    if s2 != s:
        io.open(p, 'w', encoding='utf-8', newline='\n').write(s2)
        return True
    return False


def patcher(s):
    s = s.replace('**57 项 PASS / 0 不一致**（C1–C9 结构/物理/门级 + D1 GPU 五项，逐项从原始日志与 DEF/GDS 重算）',
                  '**62 项 PASS / 0 不一致**（C1–C9 结构/物理/门级 52 项 + D1 GPU 平台五项 + D2 nano-on-GPU 五项，逐项从原始日志与 DEF/GDS 重算）')
    s = s.replace('57 项 PASS', '62 项 PASS').replace('57/57', '62/62')
    s = s.replace('共 57 项', '共 62 项')
    return s


for p in [f'{RUN}/README.md', f'{RUN}/report/report.html', f'{RUN}/执行报告.md',
          f'{RUN}/进度看板.md', f'{RUN}/SOC项目方向执行台账.md']:
    print(p, rw(p, patcher))

# report.html: append D2 mention next to the recompute sentence if we can find the 62 context
s = io.open(f'{RUN}/report/report.html', encoding='utf-8').read()
for m in re.finditer(r'.{60}62 项 PASS.{60}', s):
    print('CTX:', m.group(0))
