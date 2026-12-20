#!/bin/bash
pkill -9 -f 'met2_chain.sh' 2>/dev/null
pkill -9 -f 'serial.sh /tmp/met2_serial.log' 2>/dev/null
pkill -9 -f 'do-5_1_grt' 2>/dev/null
pkill -9 -f 'openroad.*5_1_grt' 2>/dev/null
pkill -9 -f 'run_command.py' 2>/dev/null
sleep 3
echo "-- procs --"; pgrep -af 'openroad|make DESIGN' | head -3 | cut -c1-90
echo "-- orfs_keep --"; ls -l /home/h18/orfs_keep 2>/dev/null | awk '{print $5, $9}'
echo "-- n7b logs --"; ls -l /mnt/c/1/course-plan/run/logs/ | grep -i -E 'n7b|n7_' | awk '{print $5, $9}'
echo "-- n7b tail --"; tail -6 /mnt/c/1/course-plan/run/logs/n7b_resume.log 2>/dev/null | cut -c1-120
