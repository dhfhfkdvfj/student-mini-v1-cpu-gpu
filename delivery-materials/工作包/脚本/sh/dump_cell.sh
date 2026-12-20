#!/usr/bin/env bash
L=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
awk '/cell \("sky130_fd_sc_hd__a2111o_1"\)/{f=1} f{print; n++} n>40{exit}' "$L"
