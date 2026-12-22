set -e
cd /home/h18/sta-tmp/fullchip
/opt/or/bin/openroad -exit /mnt/c/1/course-plan/run/or_probe.tcl > or_probe.log 2>&1 || true
tail -40 or_probe.log
echo "== try /opt/ord"
/opt/ord/bin/openroad -exit /mnt/c/1/course-plan/run/or_probe.tcl > or_probe2.log 2>&1 || true
tail -30 or_probe2.log
