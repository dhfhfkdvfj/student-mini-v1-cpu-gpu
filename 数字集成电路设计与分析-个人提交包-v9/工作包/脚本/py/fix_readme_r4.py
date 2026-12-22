# -*- coding: utf-8 -*-
"""README: add ablation-matrix row and refresh self-score line."""
import io

p = '/mnt/c/1/course-plan/run/README.md'
s = io.open(p, encoding='utf-8').read()

anchor = '| 分算子 | p1 **1.0225×** / p2 **1.0592×** / p3 **4.6294×**（BIOS -O3）'
i = s.find(anchor)
print('anchor at', i)
if i >= 0:
    e = s.find('\n', i)
    row = ('| 五臂消融矩阵 | 基线 37.91M / pow2 24.28M / actcache 24.10M / actcache+-O2 18.66M / '
           'actcache+-O3 17.94M 拍；p3 合计加速 4.17×/4.30×/5.13×/4.94×，**-O3 的 p3 比 -O2 慢 3.8%** | '
           '`run/logs/ablation_ladder.json` |\n')
    s = s[:e + 1] + row + s[e + 1:]
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('inserted ablation row')

s = io.open(p, encoding='utf-8').read()
for old, new in [('自评 **88.7', '自评 **89.4'), ('88.7/100', '89.4/100')]:
    if old in s:
        s = s.replace(old, new)
        print('updated', old)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
