#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
echo "=== optsrc build log"
grep -n 'student_mini_scalar\|build_soc\|SOC_GATEWARE\|CC \|gcc\|-Os\|-O2\|-O3' run/logs/cpuonly_optsrc_build.log | head -20
echo "=== os build log"
grep -n 'student_mini_scalar\|build_soc\|SOC_GATEWARE\|CC \|gcc\|-Os\|-O2\|-O3' run/logs/cpuonly_os_build.log | head -20
echo "=== o2b build log"
grep -n 'student_mini_scalar\|build_soc\|SOC_GATEWARE\|CC \|gcc\|-Os\|-O2\|-O3' run/logs/cpuonly_o2b_build.log | head -20
echo "=== current makefiles flags"
grep -n 'CFLAGS' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile | head
echo "=== build_soc_cpu1000.py"
sed -n '1,80p' run/py/build_soc_cpu1000.py
echo "=== log header totals"
for f in run/logs/cpuonly-os.log run/logs/cpuonly-o2.log run/logs/cpuonly-o2b.log run/logs/cpuonly-opt-src.log; do echo "$f $(grep -c 'STUDENT_CPU ordinal' $f)"; done
echo "=== cpu1000_final.json arms"
python3 - <<'EOF'
import json
d=json.load(open('run/logs/cpu1000_final.json'))
print(list(d.keys()))
for k in ('arms','reference'):
    if k in d: print(k, json.dumps(d[k], ensure_ascii=False)[:1500])
EOF
