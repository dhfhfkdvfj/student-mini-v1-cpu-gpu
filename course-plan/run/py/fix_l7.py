# -*- coding: utf-8 -*-
import io
p = '/mnt/c/1/course-plan/run/py/build_soc_cpu_only.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace('execution="cpu"', 'execution="scalar"')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print([l for l in s.splitlines() if 'execution=' in l])

mk = '/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile'
m = io.open(mk, encoding='utf-8').read()
if '-O3 -finline-functions' not in m:
    anchor = 'CFLAGS += -ffp-contract=off -fno-fast-math -I$(UPSTREAM_BIOS_DIRECTORY) -I$(COURSE_NATIVE_IMAGE_DIR) -I$(COURSE_ROOT)/software/include\n'
    assert anchor in m, 'anchor missing'
    m = m.replace(anchor, anchor + 'CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n', 1)
    io.open(mk, 'w', encoding='utf-8', newline='\n').write(m)
print([l for l in m.splitlines() if l.startswith('CFLAGS += -O')])
