set -e
D=/home/h18/sta-tmp/fullchip
cd /home/h18/sta-tmp/fullchip
/opt/or/bin/sta -exit -no_splash /mnt/c/1/course-plan/run/sta_probe_caps.tcl > cap.log 2>&1 || true
grep -n -A40 "PROBE_BEGIN" cap.log | head -160
echo "== sta version"
/opt/or/bin/sta -version || true
echo "== find other sta"
find /opt /home/h18 /home/soclab -maxdepth 6 -type f -name sta -perm -u+x 2>/dev/null | head -20
