#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
WORK=/home/h18/sta-tmp/gate-env
echo "=== patch constants"
python3 - <<'PY'
from pathlib import Path
p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/student_mini_gate_power.py')
t = p.read_text()
bak = p.with_suffix(p.suffix + '.bak_gateenv')
if not bak.exists():
    bak.write_text(t)
t = t.replace("OPENROAD = Path('/home/soclab/.local/bin/openroad')", "OPENROAD = Path('/opt/or/bin/openroad')")
t = t.replace("STD_LIB = Path('/home/soclab/src/orfs-clean-aabf2a/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')", "STD_LIB = Path('/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib')")
p.write_text(t)
print('openread_o', t.count("/opt/or/bin/openroad"), 'lib_h18', t.count("/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"))
PY
echo "=== compile CPU top netlist"
python3 - <<'PY'
import subprocess, sys
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
W = Path('/home/h18/sta-tmp/gate-env')
LIB = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
MODEL = S/'grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v'
cmd = [sys.executable, str(S/'scripts/student_mini_gatesim.py'), 'compile', '--liberty', LIB,
       '--netlist', str(W/'cpu/top.v'), '--top', 'cpu_student_mini_physical_top_asic',
       '--out', str(W/'out-cpu'), '--macro-model', str(MODEL)]
for i in range(25):
    cmd += ['--module-netlist', f'student_mini_cpu_rom_bank_{i:02d}=' + str(W/f'cpu/rom{i:02d}.v')]
print('run compile', len(cmd), flush=True)
rc = subprocess.call(cmd, stdout=(W/'cpu-compile.log').open('w'), stderr=subprocess.STDOUT, timeout=3600)
print('rc', rc, flush=True)
log = (W/'cpu-compile.log').read_text(errors='replace')
print(log[-3000:])
if rc == 0:
    print((W/'out-cpu/summary.json').read_text()[:4000])
PY
