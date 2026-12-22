# -*- coding: utf-8 -*-
import io
p = '/mnt/c/1/course-plan/run/py/recompute_gpu.py'
s = io.open(p, encoding='utf-8').read()
old = "ref_path = '/home/h18/course/student-mini-v1-cpu-gpu/sources/hep/nano/gpu-results.json'"
new = "ref_path = '/mnt/c/1/course-plan/run/gpu-results.json'"
assert s.count(old) == 1
io.open(p, 'w', encoding='utf-8', newline='\n').write(s.replace(old, new))
print('patched')
