#!/bin/bash
# Stop dl3 workers and start the fresh downloader (dl4) in a detached session.
set -u
for p in $(pgrep -f 'bash /mnt/c/1/course-plan/run/sh/vortex_dl3.sh'); do kill "$p" 2>/dev/null; done
pkill -f 'curl.*vortex-toolchain-prebuilt' 2>/dev/null
sleep 2
rm -f /home/h18/course/vortex-dl/*.new
setsid nohup bash /mnt/c/1/course-plan/run/sh/vortex_dl4.sh >/tmp/vortex_dl4.out 2>&1 < /dev/null &
echo started
sleep 5
pgrep -cf 'curl.*vortex-toolchain-prebuilt' || true
