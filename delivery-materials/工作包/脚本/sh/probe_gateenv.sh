#!/usr/bin/env bash
ls -la /home/h18/sta-tmp/gate-env/ | head -30
ls /home/h18/sta-tmp/gate-env/out-gpu | head
grep -l "gate-env" /mnt/c/1/course-plan/run/sh/*.sh 2>/dev/null
for f in /mnt/c/1/course-plan/run/sh/*gatesim*.sh /mnt/c/1/course-plan/run/sh/probe_gate*.sh; do [ -f "$f" ] && echo "-- $f"; done