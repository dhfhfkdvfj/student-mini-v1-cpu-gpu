#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
WORK=/home/h18/sta-tmp/gate-env
mkdir -p "$WORK"
echo "=== macro v head"
head -30 "$S/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v"
wc -c "$S/grading/evidence/vortex-physical/macros/"*.v
echo "=== patch constants"
python3 - <<'PY'
from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/student_mini_gate_power.py')
t = p.read_text()
bak = p.with_suffix(p.suffix + '.bak_gateenv')
if not bak.exists():
    bak.write_text(t)
t = t.replace("OPENROAD = Path('/home/soclab/.local/bin/openroad')", "OPENROAD = Path('/opt/or/bin/openroad')")
t = t.replace("STD_LIB = Path('/home/soclab/src/orfs-clean-aabf2a/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')", f"STD_LIB = Path('{LIB}')")
p.write_text(t)
print('patched', t.count("OPENROAD = Path('/opt/or/bin/openroad')"), t.count(LIB))
PY
echo "=== extract netlists"
python3 - <<'PY'
import gzip, shutil
from pathlib import Path
C = Path('/home/h18/course/student-mini-v1-cpu-gpu')
W = Path('/home/h18/sta-tmp/gate-env')
(W/'cpu').mkdir(parents=True, exist_ok=True)
def gunzip(src, dst):
    if not dst.exists():
        with gzip.open(src, 'rb') as f, dst.open('wb') as o:
            shutil.copyfileobj(f, o)
gunzip(C/'physical/cpu/top/6_final.v.gz', W/'cpu/top.v')
for i in range(25):
    d = C/f'physical/cpu/rom-bank-{i:02d}/6_final.v.gz'
    gunzip(d, W/f'cpu/rom{i:02d}.v')
for q in range(4):
    d = C/f'physical/gpu/vortex_physical_top_q{q}/6_final.v.gz'
    (W/'gpu').mkdir(exist_ok=True)
    gunzip(d, W/f'gpu/q{q}.v')
gunzip(C/'physical/gpu/top/6_final.v.gz', W/'gpu/top.v')
print('done', sorted(p.name for p in (W/'cpu').iterdir())[:5], len(list((W/'cpu').iterdir())))
PY
ls -la "$WORK/cpu" | head
echo "=== copy macro models for gatesim"
mkdir -p "$C/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4"
cp "$S/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v" "$C/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v" 2>&1
ls -la "$C/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/"
