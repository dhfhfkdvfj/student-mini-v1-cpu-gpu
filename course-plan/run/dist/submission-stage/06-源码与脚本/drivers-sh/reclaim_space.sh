#!/bin/bash
# Reclaim space: delete regenerable ORFS intermediates and superseded experiment artifacts.
# Keeps: 6_final.{odb,gds,cdl,v,sdc,spef}, route.guide, 5_1_grt.odb + 5_2_route.odb (N7 in use).
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
EV=/mnt/c/1/course-plan/run/logs/block-signoff
mkdir -p "$EV"

echo "== before: $(df -h / | awk 'NR==2{print $3" used, "$4" free"}')"

# 1) keep the tiny DRC evidence of the four block experiments, then drop their work dirs
for d in p3_actcache_cur p3_actcache_cur_pad2 p3_actcache_cur_lo p3_actcache_cur_unb p3_actcache q22_pow2; do
  R=$F/reports/sky130hd/$d/base
  [ -d "$R" ] && cp -f "$R/6_drc_count.rpt" "$EV/$d.6_drc_count.rpt" 2>/dev/null
  [ -f "$R/6_drc.lyrdb" ] && cp -f "$R/6_drc.lyrdb" "$EV/$d.6_drc.lyrdb" 2>/dev/null
done
du -sm $F/results/sky130hd/p3_actcache_cur* $F/results/sky130hd/p3_actcache $F/results/sky130hd/q22_pow2 2>/dev/null

# 2) cpu_accel intermediates + superseded snapshots
cd "$B" || exit 1
before=$(du -sm "$B" | cut -f1)
rm -f 5_3_fillcell.odb 5_route.odb 6_1_fill.odb 6_final.def
rm -f 6_final_d022.odb 6_final_d022.gds 6_final_d022.spef
rm -f 5_2_route_n1core.odb 5_2_route_prev.odb 5_2_route_d022.odb 5_2_route_gr2p55.odb
rm -f 5_1_grt_n1core.odb 5_1_grt_prev.odb 5_1_grt_n6pad3.odb 5_1_grt_gr2p55.odb
rm -f 4_1_cts.odb 4_cts.odb 3_1_place_gp_skip_io.odb 3_2_place_iop.odb 3_3_place_gp.odb 3_4_place_resized.odb 3_5_place_dp.odb 3_place.odb
rm -f 2_floorplan.odb 2_1_floorplan.odb 2_2_floorplan_macro.odb 2_3_floorplan_tapcell.odb 2_4_floorplan_pdn.odb
rm -f 1_synth.odb 1_2_yosys.v 1_1_yosys_canonicalize.rtlil
after=$(du -sm "$B" | cut -f1)
echo "cpu_accel base: ${before}M -> ${after}M"

# 3) block experiment result dirs (small; the report/appendix data is in the logs/report)
rm -rf $F/results/sky130hd/p3_actcache_cur $F/results/sky130hd/p3_actcache_cur_pad2 \
       $F/results/sky130hd/p3_actcache_cur_lo $F/results/sky130hd/p3_actcache_cur_unb \
       $F/results/sky130hd/p3_actcache $F/results/sky130hd/q22_pow2
rm -rf $F/objects/sky130hd/p3_actcache_cur $F/objects/sky130hd/p3_actcache_cur_pad2 \
       $F/objects/sky130hd/p3_actcache_cur_lo $F/objects/sky130hd/p3_actcache_cur_unb

# 4) leftover tmp / stale logs from the killed runs
rm -f /tmp/pb.odb /tmp/sta_indep*.tcl /tmp/pow2_*.tcl /tmp/pow2_*.txt /tmp/pow2_*.log
rm -f $F/results/sky130hd/sim/base/*.tmp.odb 2>/dev/null

echo "== after:  $(df -h / | awk 'NR==2{print $3" used, "$4" free"}')"
echo "== kept in base =="
ls -S "$B" | head -10
echo "== evidence copies =="
ls -l "$EV" | tail -8
