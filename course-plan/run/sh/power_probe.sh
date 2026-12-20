#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp6-orfs-10ns/ord || exit 1
/opt/or/bin/sta -no_init -exit /mnt/c/1/course-plan/run/sh/power_probe.tcl 2>/dev/null > /tmp/power_probe.out
grep -E 'POWER_CMDS|SAIF_CMDS|ACT_CMDS' /tmp/power_probe.out
