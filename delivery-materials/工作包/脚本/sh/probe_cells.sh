set -e
G=/home/h18/sta-tmp/gate-env/gate-src
echo "== sky130_cells.v DFF cells"
grep -n -A12 "module sky130_fd_sc_hd__edfxtp_1" $G/sky130_cells.v | head -30
grep -n -A12 "module sky130_fd_sc_hd__dfxtp_1" $G/sky130_cells.v | head -30
grep -n -A14 "module sky130_fd_sc_hd__dfrtp_1" $G/sky130_cells.v | head -30
echo "== liberty edfxtp_1"
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
awk '/cell \("sky130_fd_sc_hd__edfxtp_1"\)/,/^  }/' $LIB | head -60
