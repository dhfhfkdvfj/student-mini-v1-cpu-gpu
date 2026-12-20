#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
python3 /mnt/c/1/course-plan/run/py/iter_finals.py 2>/dev/null | grep -E '^ *(0th|1st|2nd|3rd):|@100'
echo "-- antenna --"
grep -aE 'ANT-000[12]' $L/5_2_route.log | head -2
echo "-- drt summary --"
grep -aE 'Elapsed time|Peak memory|Number of violations' $L/5_2_route.log | head -4
echo "-- area/util --"
grep -a 'Design area' $L/5_2_route.log | head -1
