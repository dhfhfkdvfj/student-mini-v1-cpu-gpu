cd /home/h18/sta-tmp/fullchip
/opt/or/bin/openroad -exit /mnt/c/1/course-plan/run/or_probe3.tcl > or_probe4.log 2>&1 || true
sed -n '/PROBE3_BEGIN/,$p' or_probe4.log
