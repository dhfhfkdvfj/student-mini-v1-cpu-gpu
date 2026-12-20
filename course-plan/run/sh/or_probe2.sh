cd /home/h18/sta-tmp/fullchip
/opt/or/bin/openroad -exit /mnt/c/1/course-plan/run/or_probe2.tcl > or_probe3.log 2>&1 || true
sed -n '/PROBE2_BEGIN/,$p' or_probe3.log | head -80
