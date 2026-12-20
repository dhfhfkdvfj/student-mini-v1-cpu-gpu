# -*- coding: utf-8 -*-
"""Make the memory-mock recompute check robust to the later SYNTH_MEMORY_MAX_BITS trial."""
import io

P = '/mnt/c/1/course-plan/run/py/recompute_all.py'
s = io.open(P, encoding='utf-8').read()
old = 'add("C7a", "被 mock 存储体个数", 8, len(mem), len(mem) == 8, str(mem))'
new = ('n_big = sum(1 for w, h in mem if w * h >= (1 << 27))\n'
       'add("C7a", "被 mock 的 >=1Gbit 存储体个数", 4, n_big, n_big == 4, str(mem))')
assert s.count(old) == 1
s = s.replace(old, new)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('C7a patched')
