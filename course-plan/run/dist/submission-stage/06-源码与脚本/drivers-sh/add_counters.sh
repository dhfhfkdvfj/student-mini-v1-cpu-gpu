#!/usr/bin/env bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
cp /mnt/c/1/course-plan/run/src/assemble_student_mini_gpu_counters.py scripts/
.venv/bin/python - <<'PY'
import sys
sys.path.insert(0, '.')
from scripts.assemble_student_mini_gpu_counters import PERF, DCACHE, MEMORY
samples = [
    'PERF: instrs=8891, cycles=104582, IPC=0.085',
    'PERF: core0: dcache: reqs=97, miss_r=49 (hit=40%), miss_w=16 (hit=0%), evicts=0, bank_st=5 (utility=95%)',
    'PERF: memory: reqs=50 (r=18, w=32), lat=22.2 cyc, bank_st=0 (utility=100%)',
    'PERF: memory: ifetch_lat=0.00, load_lat=0.00, loads=0, stores=0',
    'PERF: core0: instrs=8891, cycles=104582, IPC=0.085',
]
for s in samples:
    print(s[:40], '->', bool(PERF.fullmatch(s)), bool(DCACHE.fullmatch(s)), bool(MEMORY.fullmatch(s)))
PY
