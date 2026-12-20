#!/usr/bin/env bash
set -uo pipefail
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=/home/h18/p3gate
mkdir -p "$W/bin" "$W/gs"
if [ ! -x "$W/bin/gatesim" ]; then
  g++ -O2 -std=c++17 "$SRC/tools/gatesim/gatesim.cpp" -o "$W/bin/gatesim" && echo "gatesim built"
fi
NET=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
if [ ! -f "$W/gs/program.txt" ]; then
  python3 "$SRC/scripts/student_mini_gatesim.py" compile --liberty "$LIB" \
     --netlist "$NET" --top p3_dma_operator_actcache --out "$W/gs" 2>&1 | tail -2
fi
ls -l "$W/gs/program.txt" "$W/bin/gatesim"

CASE=${1:-c000}
D=$W/$CASE
mkdir -p "$D"
cp /mnt/c/1/course-plan/run/wp3-p3/batch/$CASE/desc.bin /mnt/c/1/course-plan/run/wp3-p3/batch/$CASE/mem.bin "$D/"
( cd /mnt/c/1/course-plan/run/wp3-p3 && ./obj_trace/tb_p3_trace "$D" "$D/tb.vcd" > "$D/rtl.log" 2>&1 ) || { echo "tb failed"; tail -5 "$D/rtl.log"; exit 1; }
TRACE_OUT=1 python3 /mnt/c/1/course-plan/run/py/vcd_to_trace.py "$D/tb.vcd" "$D/trace.txt" 2>&1 | tail -2

echo "=== replay: no O lines ==="
grep -v '^O ' "$D/trace.txt" > "$D/trace_noout.txt"
rm -rf "$D/r1"; "$W/bin/gatesim" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace_noout.txt" "$D/r1" > "$D/t1.log" 2>&1; echo "rc=$?"
tail -3 "$D/t1.log"

echo "=== replay: with O lines ==="
rm -rf "$D/r2"; "$W/bin/gatesim" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace.txt" "$D/r2" > "$D/t2.log" 2>&1; echo "rc=$?"
tail -5 "$D/t2.log"
[ -f "$D/r2/gatesim.json" ] && python3 -c "import json;d=json.load(open('$D/r2/gatesim.json'));print({k:d.get(k) for k in ('checked_cycles','mismatched_cycles','first_mismatch_cycle','races')})"
[ -f "$D/r2/mismatch.log" ] && head -5 "$D/r2/mismatch.log"
