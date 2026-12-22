#!/bin/bash
# Launch N4e-style block flow to regenerate 6_final.v/spef for the SAIF power demo.
set -u
LOG=/mnt/c/1/course-plan/run/logs/n4e_resume.log
OUT=/mnt/c/1/course-plan/run/logs/n4e_resume.out
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh "$LOG" bash /mnt/c/1/course-plan/run/sh/n4e_block_unb.sh >"$OUT" 2>&1 &
sleep 6
echo "LAUNCHED pid=$!"
pgrep -af 'n4e_block_unb|serial.sh' | head -5
