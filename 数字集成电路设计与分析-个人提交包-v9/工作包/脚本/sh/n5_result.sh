#!/bin/bash
S=/home/h18/orfs/flow
L=/mnt/c/1/course-plan/run/logs
echo "== n5 log tail =="
tail -12 "$L/n5_pad2.log" | cut -c1-90
echo "== products =="
ls -l --time-style=+%m-%d_%H:%M "$S/results/sky130hd/sim/base/5_2_route.odb" "$S/reports/sky130hd/sim/base/5_route_drc.rpt" 2>/dev/null
echo "== serial =="
tail -3 /tmp/n5_serial.log 2>/dev/null
