#!/bin/bash
cd /mnt/c/1/course-plan/run
ls -la sh/gds_* py/*gds* py/*lvs* 2>/dev/null
echo ---
ls -la /home/h18/sta-tmp/gds/ 2>/dev/null
echo ---
head -70 sh/gds_gpu_build.sh 2>/dev/null
echo ---
head -90 sh/gds_cpu_build.sh 2>/dev/null
echo ---
python3 - <<'EOF'
import json
d=json.load(open('dist/gds_lvs.json'))
print(json.dumps(d,indent=1)[:3000])
EOF
echo ---
sed -n '1,40p' physical-signoff/gates.csv