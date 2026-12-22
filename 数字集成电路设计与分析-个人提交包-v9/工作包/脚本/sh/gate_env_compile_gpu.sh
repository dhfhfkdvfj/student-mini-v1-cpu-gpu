#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
WORK=/home/h18/sta-tmp/gate-env
echo "=== build macro models with parameters"
python3 - <<'PY'
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
shapes = {
 'vortex_sp_32x1024_w4': (32, 10, 4),
 'vortex_dp_80x64_w4': (80, 6, 4),
 'vortex_sp_32x256_w1': (32, 8, 0),
 'vortex_sp_64x128_w8': (64, 7, 8),
}
for name, (dw, aw, nwm) in shapes.items():
    src = S/f'grading/evidence/vortex-physical/macros/{name}.v'
    t = src.read_text()
    if 'parameter DATA_WIDTH' in t:
        import re
        t = re.sub(r'parameter\s+DATA_WIDTH\s*=\s*\d+', f'parameter DATA_WIDTH = {dw}', t)
        t = re.sub(r'parameter\s+ADDR_WIDTH\s*=\s*\d+', f'parameter ADDR_WIDTH = {aw}', t)
        t = re.sub(r'parameter\s+NUM_WMASKS\s*=\s*\d+', f'parameter NUM_WMASKS = {nwm}', t)
    else:
        t = t.replace(f"module {name} (",
                      f"module {name} #(\n  parameter DATA_WIDTH = {dw},\n  parameter ADDR_WIDTH = {aw},\n  parameter NUM_WMASKS = {nwm}\n) (")
    dst = S/f'build/openram/vortex-banked/{name}/{name}.v'
    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text(t)
    print('wrote', dst)
PY
echo "=== build listing"
ls "$S/build/student-mini/" | tr '\n' ' '; echo
echo "=== compile GPU top netlist"
python3 - <<'PY'
import subprocess, sys, time
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
W = Path('/home/h18/sta-tmp/gate-env')
LIB = '/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib'
names = ['vortex_sp_32x1024_w4', 'vortex_dp_80x64_w4', 'vortex_sp_32x256_w1', 'vortex_sp_64x128_w8']
models = [S/f'build/openram/vortex-banked/{n}/{n}.v' for n in names]
cmd = [sys.executable, str(S/'scripts/student_mini_gatesim.py'), 'compile', '--liberty', LIB,
       '--netlist', str(W/'gpu/top.v'), '--top', 'vortex_physical_top',
       '--out', str(W/'out-gpu')]
for m in models:
    cmd += ['--macro-model', str(m)]
for q in range(4):
    cmd += ['--module-netlist', f'vortex_physical_top_q{q}=' + str(W/f'gpu/q{q}.v')]
print('run compile', len(cmd), flush=True)
t0 = time.time()
rc = subprocess.call(cmd, stdout=(W/'gpu-compile.log').open('w'), stderr=subprocess.STDOUT, timeout=3600)
print('rc', rc, 'sec', round(time.time()-t0, 1), flush=True)
log = (W/'gpu-compile.log').read_text(errors='replace')
print(log[-2000:])
if rc == 0:
    import json
    s = json.loads((W/'out-gpu/summary.json').read_text())
    print({k: s[k] for k in ('top','nets','elements','flops','macros','instances_simulated','max_level','undriven_nets')})
PY
