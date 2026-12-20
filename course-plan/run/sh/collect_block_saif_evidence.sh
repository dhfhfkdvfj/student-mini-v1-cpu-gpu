#!/bin/bash
# Collect block-level SAIF pilot evidence.
set -e
C=/mnt/c/1/course-plan
D=$C/run/signoff/block-saif-20261213
mkdir -p $D
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base
cp -f /tmp/gs_final_run/window.saif $D/block-window.saif
cp -f /tmp/gs_final_run/gatesim.json $D/gatesim.json
cp -f /tmp/gs_final_power/TOP_p3_dma_operator_actcache/power.rpt $D/power-saif.rpt
cp -f /tmp/gs_final_power/TOP_p3_dma_operator_actcache/power.json $D/power-saif.json
cp -f /tmp/gs_final_power/TOP_p3_dma_operator_actcache/activity_annotation.rpt $D/activity-annotation-saif.rpt
cp -f /tmp/gs_final_power/TOP_p3_dma_operator_actcache/run.log $D/openroad-saif.log
cp -f /tmp/gs_vectorless/power.rpt $D/power-vectorless.rpt
cp -f /tmp/gs_vectorless/power.json $D/power-vectorless.json
cp -f /tmp/gs_vectorless/run.log $D/openroad-vectorless.log
cp -f /tmp/port-trace-full.txt $D/port-trace.txt
cp -f /tmp/gs_final/summary.json $D/gatesim-compile.json
cp -f /tmp/gs_final/program.txt $D/program.txt.sha256 2>/dev/null || true
sha256sum /tmp/gs_final/program.txt /tmp/gs_final/saifmap.txt /tmp/gs_final_run/window.saif $B/6_final.v $B/6_final.spef $B/6_final.sdc > $D/SHA256SUMS.txt
echo "== desc identity"
md5sum $C/run/wp3-p3/power-case/desc.bin $C/run/wp3-p3/batch/c000/desc.bin $C/run/wp3-p3/batch/c001/desc.bin 2>/dev/null
md5sum $C/run/wp3-p3/power-case/mem.bin $C/run/wp3-p3/batch/c000/mem.bin 2>/dev/null
echo "== files"
ls -l $D | awk '{print $5, $9}'
echo "== totals"
grep -E '^Total|^Sequential|^Combinational|^Clock' $D/power-saif.rpt
echo "--"
grep -E '^Total' $D/power-vectorless.rpt
