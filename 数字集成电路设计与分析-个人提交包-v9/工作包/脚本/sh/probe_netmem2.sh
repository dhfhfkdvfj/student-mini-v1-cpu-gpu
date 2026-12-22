#!/usr/bin/env bash
set +e
echo "== find mock references in flow scripts/reports"
grep -rln "mocked_memories\|mock_memory\|memory_mock" /home/h18/orfs/flow/scripts /home/h18/orfs/flow/Makefile /home/h18/orfs/flow/designs 2>/dev/null | head -10
echo "== logs in sim/base"
ls /home/h18/orfs/flow/logs/sky130hd/sim/base/ | head -30
echo "== synth log mentions"
grep -n -i "mock\|memory" /home/h18/orfs/flow/logs/sky130hd/sim/base/1_synth.log 2>/dev/null | head -30
grep -n -i "mock\|memory" /home/h18/orfs/flow/logs/sky130hd/sim/base/1_1_yosys.log 2>/dev/null | head -30
echo "== 6_final.v cell instance names sample"
grep -n '^\s*sky130_fd_sc_hd__' /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v | head -5
grep -c 'sky130_fd_sc_hd__' /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
