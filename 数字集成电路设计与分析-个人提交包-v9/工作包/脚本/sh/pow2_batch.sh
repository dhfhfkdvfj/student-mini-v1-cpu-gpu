#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
s = open('p3_accel_batch.py').read()
s = s.replace("TB = BASE / 'obj_cache' / 'tb_cache'", "TB = BASE / 'obj_pow2' / 'tb_pow2'")
s = s.replace("backend='verilator-rtl', tb='tb_cache'", "backend='verilator-rtl-pow2', tb='tb_pow2'")
s = s.replace("accel-p3-batch.json", "accel-p3-pow2.json")
open('p3_pow2_batch.py','w').write(s)
print('written')
EOF
python3 p3_pow2_batch.py 2>&1 | tail -3
