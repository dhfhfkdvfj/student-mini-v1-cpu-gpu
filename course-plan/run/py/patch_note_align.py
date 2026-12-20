# -*- coding: utf-8 -*-
"""Align the dual-reading note with the numbers the score script prints."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()
old = ('因此 <b>严格读法 75.0–81.8、宽读法 85.8</b>，本表取宽读法并在表中标注。</div>')
new = ('因此自评区间是 <b>81.8（Nano 严格）／85.8（本表）／92.6（四格按 case 通过率读）</b>；'
       '本表取中间口径并在表中同时标注严格值。</div>')
assert s.count(old) == 1
s = s.replace(old, new)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('note aligned')
