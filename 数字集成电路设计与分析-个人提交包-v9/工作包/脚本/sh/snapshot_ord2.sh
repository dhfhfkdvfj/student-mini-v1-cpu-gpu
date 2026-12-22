#!/bin/bash
set -e
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
D=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord
cp "$R/6_final.def" "$R/6_final.spef" "$R/6_final.gds" "$R/6_final.v" "$R/6_final.sdc" "$D/"
cp /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_finish.rpt "$D/"
cp /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_drc_count.rpt "$D/"
cd "$D"
sha256sum 6_final.def 6_final.spef 6_final.gds 6_final.v 6_final.sdc 6_finish.rpt 6_drc_count.rpt > ord-SHA256SUMS.txt
cat ord-SHA256SUMS.txt
