#!/bin/bash
V=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
echo "total_stdcell_instance_lines: $(grep -ac 'sky130_fd_sc_hd__' $V)"
echo "fill: $(grep -ac 'sky130_fd_sc_hd__fill' $V)"
echo "diode: $(grep -ac 'sky130_fd_sc_hd__diode' $V)"
echo "buf: $(grep -ac 'sky130_fd_sc_hd__buf' $V)"
echo "dff: $(grep -ac 'sky130_fd_sc_hd__df' $V)"
echo "tap: $(grep -ac 'sky130_fd_sc_hd__tap' $V)"
echo "accel_hier_lines: $(grep -ac 'litex_p123_actcache_top' $V)"
echo "modules: $(grep -ac '^module' $V)"
echo "endmodule: $(grep -ac '^endmodule' $V)"
echo "unknown_master: $(grep -ao 'sky130_fd_sc_hd__[a-z0-9_]*' $V | sort -u | wc -l)"
echo "=== top masters ==="
grep -ao 'sky130_fd_sc_hd__[a-z0-9_]*' $V | sort | uniq -c | sort -rn | head -12
echo "AUDIT_DONE"
