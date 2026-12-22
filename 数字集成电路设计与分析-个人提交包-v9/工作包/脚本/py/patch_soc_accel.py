#!/usr/bin/env python3
"""Add the p3-actcache candidate to the LiteX SoC builder."""
from pathlib import Path

p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/soc.py')
s = p.read_text()
orig = s

a = '                        "p3-b13-weight-cache": (0, 0, 1, 0, 1, 0),\n'
b = a + '                        "p3-actcache": (0, 0, 1, 0, 1, 0),\n'
assert s.count(a) == 1
s = s.replace(a, b)

d = ('                        "litex_p123_b13_p3_weight_cache_top"\n'
     '                        if candidate == "p3-b13-weight-cache"\n'
     '                        else\n')
e = ('                        "litex_p123_b13_p3_weight_cache_top"\n'
     '                        if candidate == "p3-b13-weight-cache"\n'
     '                        else "litex_p123_actcache_top"\n'
     '                        if candidate == "p3-actcache"\n'
     '                        else\n')
assert s.count(d) == 1
s = s.replace(d, e)

f = ('                    "p3_dma_operator_b0.sv", "litex_p123_b0_top.sv",\n'
     '                ))\n')
g = (f +
     '                if candidate == "p3-actcache":\n'
     '                    sources.extend(ROOT / "shared" / "rtl" / name for name in (\n'
     '                        "p3_dma_operator_actcache.sv",\n'
     '                        "litex_p123_actcache_top.sv",\n'
     '                    ))\n')
assert s.count(f) == 1
s = s.replace(f, g)

assert s != orig
p.write_text(s)
print('patched', p)
