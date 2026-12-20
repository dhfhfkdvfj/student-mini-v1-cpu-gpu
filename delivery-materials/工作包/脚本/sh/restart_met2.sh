#!/bin/bash
pkill -9 -f 'met2_chain.sh' 2>/dev/null
pkill -9 -f 'serial.sh /tmp/met2_serial.log' 2>/dev/null
sleep 2
pgrep -af 'met2_chain|met2_serial' | head -3
bash /mnt/c/1/course-plan/run/sh/launch_met2.sh
