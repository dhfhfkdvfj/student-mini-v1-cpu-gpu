# -*- coding: utf-8 -*-
import io
p = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(p, encoding='utf-8').read()
old = "{table(['#', '问题', '期望 token'"
new = "{table(['题号', '问题', '期望 token'"
if old in s:
    s = s.replace(old, new)
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('fixed')
else:
    print('pattern not found')
