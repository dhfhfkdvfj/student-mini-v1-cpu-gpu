#!/bin/bash
# Ensure exactly one dl4 downloader is running.
set -u
n=$(pgrep -cf 'bash /mnt/c/1/course-plan/run/sh/vortex_dl4.sh' || true)
echo "existing dl4: ${n:-0}"
if [ "${n:-0}" -eq 0 ]; then
  setsid nohup bash /mnt/c/1/course-plan/run/sh/vortex_dl4.sh >/tmp/vortex_dl4.out 2>&1 < /dev/null &
  sleep 3
fi
sleep 20
echo "dl4 now: $(pgrep -cf 'bash /mnt/c/1/course-plan/run/sh/vortex_dl4.sh')"
echo "curl now: $(ps -eo args | grep -c '^curl -sSL')"
tail -3 /mnt/c/1/course-plan/run/logs/vortex_dl4.log
du -sh /home/h18/course/vortex-dl
