#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
python3 - <<'PY'
import re
base = open('/home/h18/orfs/flow/platforms/sky130hd/cdl/sky130hd.cdl').read()
out = [base]
for q in ['q0','q1','q2','q3']:
    lef = open(f'/home/h18/sta-tmp/gds/lef/vortex_physical_top_{q}.lef').read()
    pins = re.findall(r'^PIN (\S+)', lef, re.M)
    out.append('.SUBCKT vortex_physical_top_%s %s' % (q, ' '.join(pins)))
    out.append('.ENDS')
    print(q, 'pins', len(pins))
open('/home/h18/sta-tmp/gds/gpu_masters.cdl','w').write('\n'.join(out) + '\n')
PY
cat > $B/gpu_cdl.tcl <<'TCL'
set t0 [clock seconds]
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
foreach q {q0 q1 q2 q3} {
  read_lef /home/h18/sta-tmp/gds/lef/vortex_physical_top_$q.lef
}
read_def /home/h18/sta-tmp/gds/gpu.def
puts "GPU_DEF_LOADED=[expr [clock seconds]-$t0]"
write_cdl -include_fillers -masters /home/h18/sta-tmp/gds/gpu_masters.cdl /home/h18/sta-tmp/gds/gpu_top.cdl
puts "GPU_CDL_SECONDS=[expr [clock seconds]-$t0]"
exit
TCL
cd $B
/opt/or/bin/openroad -exit $B/gpu_cdl.tcl > $B/gpu_cdl2.log 2>&1
RC=$?
echo "OPENROAD_RC=$RC"
tail -20 $B/gpu_cdl2.log
ls -la $B/gpu_top.cdl
cat $B/gpu_top.cdl /home/h18/orfs/flow/platforms/sky130hd/cdl/sky130hd.cdl > $B/gpu_concat.cdl
ls -la $B/gpu_concat.cdl
head -3 $B/gpu_top.cdl
