#!/bin/bash
D=/home/h18/sta-tmp/fullchip
mkdir -p $D/libs /mnt/c/1/course-plan/run/wp6/libs/vortex-openram-real
for n in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
  src=/home/h18/openram_work/$n/${n}_TT_1p8V_25C.lib
  cp -f $src $D/libs/${n}_tt.lib
  cp -f $src /mnt/c/1/course-plan/run/wp6/libs/vortex-openram-real/${n}_tt.lib
  echo "$n $(sha256sum $src | cut -c1-16)"
done
echo "START $(date -u)"
/opt/or/bin/sta -exit -no_splash /mnt/c/1/course-plan/run/sta_fullchip_real.tcl > /mnt/c/1/course-plan/run/logs/signoff/sta_fullchip_real.log 2>&1
echo "RC=$? END $(date -u)"
grep -E '^MEASURE' /mnt/c/1/course-plan/run/logs/signoff/sta_fullchip_real.log
grep -E 'STUDENT_MINI_FULLCHIP|worst slack|tns' /mnt/c/1/course-plan/run/logs/signoff/sta_fullchip_real.log | tail -10
grep -n '^Startpoint\|^Endpoint\|slack' $D/fullchip_real.rpt | head -40
