#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
S=/home/h18/course/student-mini-v1-cpu-gpu
mkdir -p $B/lef
for q in q0 q1 q2 q3; do
  if [ ! -f $B/lef/vortex_physical_top_$q.lef ]; then
    zcat $S/physical/gpu/vortex_physical_top_$q/abstract/vortex_physical_top_$q.lef.gz > $B/lef/vortex_physical_top_$q.lef
  fi
done
ls -la $B/lef | head
cat > $B/gpu_cdl.tcl <<'TCL'
set t0 [clock seconds]
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
foreach q {q0 q1 q2 q3} {
  read_lef /home/h18/sta-tmp/gds/lef/vortex_physical_top_$q.lef
}
read_def /home/h18/sta-tmp/gds/gpu.def
puts "GPU_DEF_LOADED=[expr [clock seconds]-$t0]"
write_cdl -include_fillers -masters /home/h18/orfs/flow/platforms/sky130hd/cdl/sky130hd.cdl /home/h18/sta-tmp/gds/gpu_top.cdl
puts "GPU_CDL_SECONDS=[expr [clock seconds]-$t0]"
exit
TCL
cd $B
/opt/or/bin/openroad -exit $B/gpu_cdl.tcl > $B/gpu_cdl.log 2>&1
RC=$?
echo "OPENROAD_RC=$RC"
tail -25 $B/gpu_cdl.log
ls -la $B/gpu_top.cdl 2>/dev/null || true
