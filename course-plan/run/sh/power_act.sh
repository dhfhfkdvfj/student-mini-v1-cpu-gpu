#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord || exit 1
/opt/or/bin/sta -no_init -exit /mnt/c/1/course-plan/run/sh/power_act.tcl > /tmp/power_act.log 2>/dev/null
grep -E 'ACTIVITY|Total ' /tmp/power_act.log
