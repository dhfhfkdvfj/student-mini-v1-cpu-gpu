#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
echo "-- power table:"
sed -n '3735,3760p' "$R"
echo "-- cell counts:"
grep -E 'Sequential cell|Combinational|Total cells' "$R" | tail -5
