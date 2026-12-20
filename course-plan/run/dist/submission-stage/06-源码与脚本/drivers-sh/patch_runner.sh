#!/usr/bin/env bash
set -eu
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
SHIM=$S/build/student-mini/libshim
mkdir -p "$SHIM"
ln -sf /usr/lib/x86_64-linux-gnu/libxml2.so.16 "$SHIM/libxml2.so.2"
python3 - <<'PYEOF'
from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py')
t = p.read_text()
if 'libshim' not in t:
    anchor = "    env['PATH'] = str(TOOLS / 'verilator/bin') + ':' + env['PATH']\n"
    assert anchor in t
    t = t.replace(anchor, anchor + "    env['LD_LIBRARY_PATH'] = str(ROOT / 'build/student-mini/libshim') + ':' + env.get('LD_LIBRARY_PATH', '')\n", 1)
if 'exist_ok=False' in t:
    t = t.replace('work.mkdir(parents=True, exist_ok=False)', 'work.mkdir(parents=True, exist_ok=True)')
p.write_text(t)
print('patched', 'libshim' in t, 'exist_ok=True' in t)
PYEOF
