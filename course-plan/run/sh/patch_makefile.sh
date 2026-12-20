#!/usr/bin/env bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
python3 - <<'PYEOF'
from pathlib import Path
p = Path('build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/Makefile')
t = p.read_text()
extra = (
'\n# reconstruction: spirv32 device headers from host libstdc++ + empty 32-bit glibc stub\n'
'HIPCC_FLAGS += -isystem /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/shim32 '
'-isystem /usr/include/c++/15 -isystem /usr/include/x86_64-linux-gnu/c++/15 '
'-isystem /usr/include -isystem /usr/include/x86_64-linux-gnu\n'
'HIPCC_FLAGS += -L/usr/lib/gcc/x86_64-linux-gnu/15 -L/usr/lib/x86_64-linux-gnu\n')
anchor = 'include $(VORTEX_HOME)/tests/hip/common.mk'
if 'reconstruction: spirv32' not in t:
    assert anchor in t
    t = t.replace(anchor, anchor + extra, 1)
    p.write_text(t)
print(t[t.index(anchor):])
PYEOF
