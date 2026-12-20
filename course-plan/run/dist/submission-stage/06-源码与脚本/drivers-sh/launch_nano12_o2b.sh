#!/bin/bash
# Detached launcher for the nano aggressive-flag arm (avoids PowerShell job-control quirks).
set -u
RUN=/mnt/c/1/course-plan/run
cd "$RUN" || exit 1
setsid nohup bash "$RUN/sh/nano12_o2b.sh" > "$RUN/logs/l7d.out" 2>&1 < /dev/null &
echo "launched pid=$!"
sleep 15
tail -3 "$RUN/logs/l7d.out" 2>/dev/null || echo "no out yet"
