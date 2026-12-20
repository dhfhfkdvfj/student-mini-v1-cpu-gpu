#!/usr/bin/env bash
set -eu
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
D=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord
mkdir -p "$D"
cp "$B"/6_final.def "$B"/6_final.spef "$B"/6_final.gds "$B"/6_final.v "$B"/6_final.sdc "$B"/6_final.cdl "$B"/6_lvs.log "$D"/
cp "$R"/6_finish.rpt "$R"/6_drc_count.rpt "$R"/grt_antennas.log "$R"/drt_antennas.log "$D"/
cd "$D"
sha256sum 6_final.def 6_final.spef 6_final.gds 6_final.v 6_final.sdc 6_final.cdl 6_lvs.log 6_finish.rpt 6_drc_count.rpt grt_antennas.log drt_antennas.log > SHA256SUMS.txt
cat SHA256SUMS.txt
ls -l
