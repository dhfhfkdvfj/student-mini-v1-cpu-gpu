#!/usr/bin/env bash
set -eu
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97/vortex-build/sim/simx/Makefile
python3 - "$F" <<'PYEOF'
import sys
from pathlib import Path
p = Path(sys.argv[1])
t = p.read_text()
if '-Wno-error=dangling-reference' not in t:
    assert '-Wfatal-errors -Werror' in t
    t = t.replace('-Wfatal-errors -Werror', '-Wfatal-errors -Werror -Wno-error=dangling-reference', 1)
    p.write_text(t)
print([l for l in t.splitlines() if 'Werror' in l])
PYEOF
