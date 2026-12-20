#!/bin/bash
B=/mnt/c/1/course-plan/run/_inbox/route-b
echo "== work/environment =="
ls -l $B/work/environment | sed -n '1,40p'
echo "== work/cpu-gpu/src =="
find $B/work/cpu-gpu/src -maxdepth 3 | head -40
echo "== json-logs =="
ls $B/work/cpu-gpu/json-logs | head -40
echo "== candidate =="
find $B/candidate -maxdepth 3 | head -30
echo "== root files =="
ls -l $B | sed -n '1,12p'
