#!/usr/bin/env bash
L=/home/h18/orfs/flow/platforms/sky130hd/lib
ls "$L"
echo ---
grep -c 'cell (' "$L/sky130_fd_sc_hd__tt_025C_1v80.lib" 2>/dev/null
echo ---
grep -E '^\s*(cell|latch|dfxtp|ff) \(' "$L/sky130_fd_sc_hd__tt_025C_1v80.lib" 2>/dev/null | head -5
