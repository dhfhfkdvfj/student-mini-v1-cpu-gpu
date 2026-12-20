#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
sed -n '218590,218605p' $B/gpu_top.cdl | cut -c1-300
python3 - <<'PY'
import re
base = open('/home/h18/orfs/flow/platforms/sky130hd/cdl/sky130hd.cdl').read()
out = [base]
for q in ['q0','q1','q2','q3']:
    lef = open(f'/home/h18/sta-tmp/gds/lef/vortex_physical_top_{q}.lef').read()
    pins = re.findall(r'^\s+PIN\s+(\S+)', lef, re.M)
    out.append('.SUBCKT vortex_physical_top_%s %s' % (q, ' '.join(pins)))
    out.append('.ENDS')
    print(q, 'pins', len(pins))
open('/home/h18/sta-tmp/gds/gpu_masters.cdl','w').write('\n'.join(out) + '\n')
PY
cat > $B/gpu_cdl.tcl <<'TCL'
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef
read_lef /home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef
foreach q {q0 q1 q2 q3} {
  read_lef /home/h18/sta-tmp/gds/lef/vortex_physical_top_$q.lef
}
read_def /home/h18/sta-tmp/gds/gpu.def
write_cdl -include_fillers -masters /home/h18/sta-tmp/gds/gpu_masters.cdl /home/h18/sta-tmp/gds/gpu_top.cdl
exit
TCL
cd $B
/opt/or/bin/openroad -exit $B/gpu_cdl.tcl > $B/gpu_cdl3.log 2>&1
echo "OPENROAD_RC=$?"
tail -3 $B/gpu_cdl3.log
echo "== quadrant instance after regen"
grep -n '^Xvortex_physical_top_q[0-3]_inst ' $B/gpu_top.cdl | head -4 | cut -c1-400
wc -c $B/gpu_top.cdl
