#!/usr/bin/env bash
L=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
awk '/cell \("sky130_fd_sc_hd__a2111o_1"\)/{f=1} f && /pin \(/{print NR": "$0; c++} c>=3{exit}' "$L"
awk 'NR>=1 && /cell \("sky130_fd_sc_hd__a2111o_1"\)/{f=1;n=0} f{n++; if(n>=120 && n<=200) print NR": "$0} n>200{exit}' "$L"
