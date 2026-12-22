#!/usr/bin/env bash
grep -nE "YOSYS_EXE|OPENROAD_EXE|STA_EXE|KLAYOUT" /opt/orfs/flow/scripts/variables.mk /opt/orfs/flow/Makefile 2>/dev/null | head -20
echo "--- q22 run leftovers"
ls /opt/orfs/flow/results/sky130hd/q22_pow2/base/ 2>/dev/null | head
echo "--- find yosys wrappers"
ls /opt/orfs/flow/tools 2>/dev/null
echo "--- env"
echo "PATH=$PATH"
which yosys openroad sta 2>/dev/null
