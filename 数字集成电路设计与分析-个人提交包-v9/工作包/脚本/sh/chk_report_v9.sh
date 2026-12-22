#!/usr/bin/env python3
import re
s = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
print('bytes', len(s.encode()), 'chars', len(s))
print('sections', len(re.findall(r'<section id="', s)), 'closures', s.count('</section>'))
print('v9_score', '评分自评（《清单-个人-设计与分析》v9，100 分制）' in s)
print('eight_arms', 'CPU 布线后网表 优化后' in s, 'GPU 布线后网表 优化后' in s)
print('100_kpi', '>100.0<' in s)
print('manifest_count', re.findall(r'对 \d+ 个文件', s)[:3])
print('title', re.search(r'<title>(.*?)</title>', s).group(1))
for pat in ('472 files', '62/62', '100.0 / 100', 'A3.2'):
    print(pat, pat in s)
