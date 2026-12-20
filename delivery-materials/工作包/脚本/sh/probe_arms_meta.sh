#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
echo "=== cpu_opt_src_arm.sh"
cat run/sh/cpu_opt_src_arm.sh
echo "=== cpu1000_final.json keys/arms"
python3 - <<'EOF'
import json
d=json.load(open('run/cpu1000_final.json'))
print(list(d.keys()))
for k,v in d.get('arms',{}).items():
    print(k, {kk:vv for kk,vv in v.items() if kk in ('flags','total_cycles','per_op_cycles','firmware_words','rom_words','source_sha','description','gain_pct','geomean','records')})
print('ref', d.get('reference_cycles'), d.get('reference_records'))
EOF
echo "=== logs"
ls -l run/logs/cpuonly-*.log 2>/dev/null
echo "=== scalar diff summary"
diff /home/h18/course/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c.bak_baseline /home/h18/course/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c | head -40
echo "=== rom init files"
ls -l run/logs/rom_optsrc.init run/logs/*.init 2>/dev/null | head
