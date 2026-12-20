set +e
V=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src/sky130_cells.v
L=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
echo "== generated cell count"
grep -c '^module ' $V
echo "== selected generated models"
awk '/^module sky130_fd_sc_hd__(conb_1|mux2_1|mux4_2|a2111o_1|a21oi_1|o21ai_0|nand2_1|nor2_1|xor2_1|xnor2_1|dfxtp_1|edfxtp_1|fa_1|ha_1) /{p=1} p{print} p&&/^endmodule/{p=0}' $V
echo "== liberty function lines for those cells (sample)"
for c in conb_1 mux2_1 mux4_2 a2111o_1 a21oi_1 o21ai_0 nand2_1 nor2_1 xor2_1 xnor2_1 fa_1 ha_1; do
  echo "-- $c"
  awk -v c="$c" 'BEGIN{found=0} index($0,"cell (\"" c "\")")>0{found=1} found&&/function/{print} found&&/^  }/{exit}' "$L" | head -6
done
echo "== apostrophe functions in liberty?"
grep -n "function.*'" "$L" | head -10
echo "== unusual chars in functions"
grep -o 'function : "[^"]*"' "$L" | grep -E '[\^']' | head -10
