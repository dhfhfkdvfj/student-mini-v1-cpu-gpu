#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
python3 py/recompute_gpu3.py 2>&1 | tail -4
python3 - <<'PY'
import io
p = '/mnt/c/1/course-plan/run/复算报告.md'
s = io.open(p, encoding='utf-8').read()
old = '- 复算项：57；PASS 57；FAIL 0'
new = ('- 复算项：**62**；PASS 62；FAIL 0（主表 C1–C9 共 52 项 + D2 nano-on-GPU 五项，'
       'GPU 平台 D1 五项单列在本文件末尾「GPU 平台（Vortex RTLSIM）复算」小节）')
assert old in s, s[:300]
s = s.replace(old, new, 1)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('header fixed')
PY
grep -c '^|' 复算报告.md
grep -n 'D1a\|D2a' 复算报告.md | head -4
