#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== gpu activity trace script"
cat "$PKG/sources/scripts/run_student_mini_gpu_activity_trace.py"
echo "== gpu gate power script head"
sed -n '1,140p' "$PKG/sources/scripts/run_student_mini_gpu_gate_power.py"
echo "== gpu gate power compile/replay calls"
grep -n 'compile_netlist\|replay(\|macro\|MODELS\|modules\|TOP\|BLOCKS\|QUADRANT' "$PKG/sources/scripts/run_student_mini_gpu_gate_power.py" | head -60
echo "== gate power helpers"
grep -n 'def \|STD_LIB\|OPENROAD\|CORNER\|gatesim' "$PKG/sources/scripts/student_mini_gate_power.py" | head -80
echo "== build dirs gpu"
ls "$PKG/sources/build/student-mini/" | head -40
for d in gpu gpu-opt gpu-macro-boundary gpu-functional gpu-boundary; do echo "--- $d"; ls "$PKG/sources/build/student-mini/$d" | head; done
echo "== physical gpu completion"
python3 - <<'PY'
import json,glob
for p in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/completion.json'))+sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q0/completion.json')):
    d=json.load(open(p))
    print(p.split('physical/')[1], 'keys', list(d.keys())[:30])
    print('  status', d.get('status'), 'design', d.get('design'), 'artifacts keys', list(d.get('artifacts',{}))[:6])
PY
