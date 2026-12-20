#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
WORK=/home/h18/sta-tmp/gate-env
echo "=== write macro model with OpenRAM parameters"
python3 - <<'PY'
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
src = S/'grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v'
t = src.read_text()
t = t.replace("module vortex_sp_32x1024_w4 (",
              "module vortex_sp_32x1024_w4 #(\n  parameter DATA_WIDTH = 32,\n  parameter ADDR_WIDTH = 10,\n  parameter NUM_WMASKS = 4\n) (")
dst = S/'build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v'
dst.parent.mkdir(parents=True, exist_ok=True)
dst.write_text(t)
print('wrote', dst, len(t))
PY
echo "=== compile CPU top netlist"
python3 - <<'PY'
import subprocess, sys
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
W = Path('/home/h18/sta-tmp/gate-env')
LIB = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
MODEL = S/'build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v'
cmd = [sys.executable, str(S/'scripts/student_mini_gatesim.py'), 'compile', '--liberty', LIB,
       '--netlist', str(W/'cpu/top.v'), '--top', 'cpu_student_mini_physical_top_asic',
       '--out', str(W/'out-cpu'), '--macro-model', str(MODEL)]
for i in range(25):
    cmd += ['--module-netlist', f'student_mini_cpu_rom_bank_{i:02d}=' + str(W/f'cpu/rom{i:02d}.v')]
print('run compile', len(cmd), flush=True)
import time
t0 = time.time()
rc = subprocess.call(cmd, stdout=(W/'cpu-compile.log').open('w'), stderr=subprocess.STDOUT, timeout=3600)
print('rc', rc, 'sec', round(time.time()-t0, 1), flush=True)
log = (W/'cpu-compile.log').read_text(errors='replace')
print(log[-3000:])
if rc == 0:
    print((W/'out-cpu/summary.json').read_text()[:4000])
PY
