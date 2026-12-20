# -*- coding: utf-8 -*-
"""Patch gate-rtl-diag processor.cpp: print progress every 1M ticks."""
p = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-diag/source/sim/rtlsim/processor.cpp'
t = open(p, encoding='utf-8').read()
if 'GATETICK' in t:
    print('already patched')
    raise SystemExit(0)
if '#include <cstdio>' not in t:
    t = t.replace('#include <cstdlib>', '#include <cstdio>\n#include <cstdlib>', 1)
needle = '  void tick() {\n'
assert needle in t, 'tick() not found'
ins = '''  void tick() {
    static unsigned long long diag_n = 0;
    if ((++diag_n % 1000000ULL) == 0) {
      fprintf(stderr, "GATETICK n=%llu busy=%d clk=%d start=%d\\n", diag_n, (int)device_->busy, (int)device_->clk, (int)device_->start);
      fflush(stderr);
    }
'''
t = t.replace(needle, ins, 1)
open(p, 'w', encoding='utf-8').write(t)
print('patched', p)
