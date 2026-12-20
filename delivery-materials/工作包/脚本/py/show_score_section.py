#!/usr/bin/env python3
import re
s = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
i = s.find('id="score"')
print('score idx', i)
if i < 0:
    i = s.find('评分自评')
j = s.find('</section>', i)
seg = s[i:j]
seg = re.sub(r'</t[dh]>', '</td>\n', seg)
seg = re.sub(r'</tr>', '</tr>\n', seg)
print(seg[:3000])
print('---- total mentions ----')
for m in re.finditer(r'(\d\d\.\d)\s*/\s*100|TOTAL\s*(\d\d\.\d)', s):
    print(m.group(0))
