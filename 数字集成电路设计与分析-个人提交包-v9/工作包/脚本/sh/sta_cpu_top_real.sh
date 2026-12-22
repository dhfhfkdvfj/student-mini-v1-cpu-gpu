#!/bin/bash
L=/home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4_TT_1p8V_25C.lib
if [ ! -f "$L" ]; then echo "NO_LIB $L"; exit 1; fi
cp -f "$L" /mnt/c/1/course-plan/run/wp6/libs/vortex_sp_32x1024_w4_real_tt.lib
ls -la /mnt/c/1/course-plan/run/wp6/libs/vortex_sp_32x1024_w4_real_tt.lib
echo "START $(date -u)"
/opt/or/bin/sta -exit -no_splash /mnt/c/1/course-plan/run/logs/signoff/sta_cpu_top_real.tcl > /mnt/c/1/course-plan/run/logs/signoff/sta_cpu_top_real.log 2>&1
echo "RC=$? END $(date -u)"
grep -E '^MEASURE' /mnt/c/1/course-plan/run/logs/signoff/sta_cpu_top_real.log
echo "WARNINGS $(grep -c 'Warning' /mnt/c/1/course-plan/run/logs/signoff/sta_cpu_top_real.log)"
grep -E 'Total|wns|slack' /mnt/c/1/course-plan/run/logs/signoff/sta_cpu_top_real.log | tail -8
