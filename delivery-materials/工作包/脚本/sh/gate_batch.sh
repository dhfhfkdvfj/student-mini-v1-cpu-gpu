#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
s = open('p3_accel_batch.py').read()
s = s.replace("TB = BASE / 'obj_cache' / 'tb_cache'", "TB = BASE / 'obj_gate' / 'tb_gate'")
s = s.replace("backend='verilator-rtl', tb='tb_cache'", "backend='verilator-gate-sky130-func-models', tb='tb_gate'")
s = s.replace("accel-p3-batch.json", "accel-p3-gate.json")
open('p3_gate_batch.py','w').write(s)
print('written')
EOF
cp shared/rtl/silu_q11_q6.mem shared/rtl/silu_q11_q6.mem 2>/dev/null
python3 p3_gate_batch.py 2>&1 | tail -5
