#!/usr/bin/env bash
set -u
python3 - <<'PY'
import sys, importlib.util
from pathlib import Path
S = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
spec = importlib.util.spec_from_file_location('gs', S/'scripts/student_mini_gatesim.py')
gs = importlib.util.module_from_spec(spec); spec.loader.exec_module(gs)
W = Path('/home/h18/sta-tmp/gate-env')
for q in range(4):
    nl = gs.parse_netlist(W/f'gpu/q{q}.v', f'vortex_physical_top_q{q}')
    counts = {}
    for cell, inst, pins in nl.instances:
        if cell.startswith('vortex_') and 'w' in cell:
            print('q', q, cell, inst[:80], {k: len(v) for k, v in pins.items()})
            counts[cell] = counts.get(cell, 0) + 1
    print('counts', counts)
PY
