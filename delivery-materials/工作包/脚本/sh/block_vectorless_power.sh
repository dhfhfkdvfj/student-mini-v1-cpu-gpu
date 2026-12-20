#!/bin/bash
set -e
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base
O=/tmp/gs_vectorless; rm -rf $O; mkdir -p $O
OUTDIR=$O NET=$B/6_final.v TOP=p3_dma_operator_actcache SDC=$B/6_final.sdc SPEF=$B/6_final.spef \
  /opt/ord/bin/openroad -exit -no_init -no_splash -threads 2 \
  /mnt/c/1/course-plan/run/wp5-cpu/block_vectorless_power.tcl > $O/run.log 2>&1
grep -E 'VECTORLESS_DONE' $O/run.log
grep -E 'Total|Sequential|Combinational|Clock|Macro|Pad' $O/power.rpt | head -8
echo "--- json head"
head -20 $O/power.json
