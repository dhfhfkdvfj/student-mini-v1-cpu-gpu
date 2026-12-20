#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== run-command.sh"
cat $W/run-command.sh
echo "== inputs.json"
head -c 1200 $W/inputs.json; echo
echo "== work top"
ls -la $W | head -30