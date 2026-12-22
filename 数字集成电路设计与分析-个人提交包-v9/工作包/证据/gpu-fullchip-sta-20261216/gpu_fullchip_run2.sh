set -e
D=/home/h18/sta-tmp/fullchip
/usr/bin/time -v /opt/or/bin/sta -exit -no_splash /mnt/c/1/course-plan/run/sta_fullchip.tcl > $D/fullchip2.log 2>&1 || echo "STA_RC=$?"
echo "STA2_DONE"
grep -E "^MEASURE|STUDENT_MINI|Error|STA_RC" $D/fullchip2.log | head -40
