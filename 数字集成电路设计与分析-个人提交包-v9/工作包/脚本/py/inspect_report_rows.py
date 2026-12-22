#!/usr/bin/env python3
"""Patch report.html: L6 limitation row + evidence index row."""
import re

P = '/mnt/c/1/course-plan/run/report/report.html'
s = open(P, encoding='utf-8').read()
print('bytes before:', len(s))

# 1) L6 row in 局限 table
i = s.find('<td>L6</td>')
print('L6 idx:', i)
if i >= 0:
    j = s.find('</tr>', i)
    print('L6 row:', s[i:j+5][:400])

# 2) evidence table anchor
k = s.find('id="evidence"')
print('evidence idx:', k)
