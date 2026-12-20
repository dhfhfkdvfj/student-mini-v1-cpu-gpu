#!/usr/bin/env bash
bash /mnt/c/1/course-plan/run/sh/bios_force.sh > /tmp/bf.log 2>&1
echo "rc=$?"
grep -E "error:|Error " /tmp/bf.log | head -6
tail -4 /tmp/bf.log
