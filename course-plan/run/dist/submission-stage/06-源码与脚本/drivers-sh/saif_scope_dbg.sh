#!/bin/bash
O=/tmp/gs_saif_dbg
rm -rf $O; mkdir -p $O
NET=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur/base/1_2_yosys.v
for SCOPE in "TOP/p3_dma_operator_actcache" "p3_dma_operator_actcache" "TOP" ""; do
  tag=$(echo "$SCOPE" | tr '/' '_'); [ -z "$tag" ] && tag=empty
  cat > $O/s.tcl <<TCL
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog $NET
link_design p3_dma_operator_actcache
if {"$SCOPE" eq ""} {
  read_saif /tmp/gs_run/window.saif
} else {
  read_saif -scope "$SCOPE" /tmp/gs_run/window.saif
}
report_activity_annotation
exit
TCL
  echo "=== SCOPE=[$SCOPE]"
  /opt/ord/bin/openroad -exit -no_init -no_splash -threads 2 $O/s.tcl > $O/log-$tag.txt 2>&1
  grep -iE 'annotat|warn|error|saif' $O/log-$tag.txt | head -8
done
