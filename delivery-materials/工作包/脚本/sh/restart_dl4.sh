#!/bin/bash
# Kill every downloader/curl touching the toolchain, then restart dl4 detached.
set -u
for p in $(pgrep -f 'vortex_dl[34].sh'); do kill "$p" 2>/dev/null; done
pkill -f 'curl.*vortex-toolchain-prebuilt' 2>/dev/null
pkill -f 'bash -c.*vortex_dl' 2>/dev/null
sleep 3
rm -f /home/h18/course/vortex-dl/*.new
setsid nohup bash /mnt/c/1/course-plan/run/sh/vortex_dl4.sh >/tmp/vortex_dl4.out 2>&1 < /dev/null &
sleep 6
echo "curl procs: $(pgrep -cf 'curl.*vortex-toolchain-prebuilt')"
echo "dl4 procs: $(pgrep -cf 'vortex_dl4.sh')"
