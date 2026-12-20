#!/bin/bash
echo "== lock holders =="
fuser -v /tmp/dsh-heavy.lock 2>&1 | tail -6
echo "== n3 procs =="
pgrep -af 'n3_pad.sh|serial.sh' | head -4
echo "== n3 log =="
ls -l /mnt/c/1/course-plan/run/logs/n3* 2>&1 | cut -c1-90
cat /mnt/c/1/course-plan/run/logs/n3.out 2>/dev/null | tail -3
