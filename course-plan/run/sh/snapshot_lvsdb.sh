#!/usr/bin/env bash
set -eu
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
D=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord
cp "$B"/6_lvs.lvsdb "$D"/6_lvs.lvsdb
cd "$D"
sha256sum 6_final.def 6_final.spef 6_final.gds 6_final.v 6_final.sdc 6_final.cdl 6_lvs.log 6_lvs.lvsdb 6_finish.rpt 6_drc_count.rpt grt_antennas.log drt_antennas.log > SHA256SUMS.txt
cat SHA256SUMS.txt
