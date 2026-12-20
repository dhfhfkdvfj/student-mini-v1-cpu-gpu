#!/usr/bin/env bash
set -uo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
LIB=$SRC/../orfs_platform 2>/dev/null
W=/tmp/p3gate
mkdir -p "$W"

# 1. gatesim binary + compiled netlist
if [ ! -x /tmp/gatesim ]; then
  g++ -O2 -std=c++17 "$SRC/tools/gatesim/gatesim.cpp" -o /tmp/gatesim && echo "gatesim built"
fi
NET=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v
LIBCELL=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
if [ ! -f /tmp/gs_cur/program.txt ]; then
  python3 "$SRC/scripts/student_mini_gatesim.py" compile --liberty "$LIBCELL" \
     --netlist "$NET" --top p3_dma_operator_actcache --out /tmp/gs_cur 2>&1 | tail -3
fi

# 2. one case RTL run with VCD
CASE=${1:-c000}
D=$W/$CASE
rm -rf "$D" && mkdir -p "$D"
cp "$B/batch/$CASE/desc.bin" "$B/batch/$CASE/mem.bin" "$D/"
( cd "$B" && ./obj_trace/tb_p3_trace "$D" "$D/tb.vcd" > "$D/rtl.log" 2>&1 ) || { echo "tb failed"; tail -5 "$D/rtl.log"; exit 1; }
tail -3 "$D/rtl.log"
ls -l "$D/tb.vcd"

# 3. trace with outputs
TRACE_OUT=1 python3 /mnt/c/1/course-plan/run/py/vcd_to_trace.py "$D/tb.vcd" "$D/trace.txt" 2>&1 | tail -2
head -20 "$D/trace.txt"

# 4. replay with output-phase shifts
for S in -1 0 1; do
  python3 - "$D/trace.txt" "$D/trace_$S.txt" "$S" <<'PY'
import sys
src, dst, shift = sys.argv[1], sys.argv[2], int(sys.argv[3])
out = []
for ln in open(src):
    ln = ln.rstrip('\n')
    if ln.startswith('O '):
        _, k, v = ln.split(' ', 2)
        k = int(k) + shift
        if k < 0:
            continue
        out.append(f'O {k} {v}')
    else:
        out.append(ln)
open(dst, 'w').write('\n'.join(out) + '\n')
PY
  rm -rf "$D/run$S"
  /tmp/gatesim /tmp/gs_cur/program.txt /tmp/gs_cur/saifmap.txt "$D/trace_$S.txt" "$D/run$S" --begin 0 --check-from 0 --mismatch-log 5 > "$D/gs$S.log" 2>&1
  echo "--- shift $S ---"; tail -4 "$D/gs$S.log"
  if [ -f "$D/run$S/gatesim.json" ]; then python3 -c "import json;d=json.load(open('$D/run$S/gatesim.json'));print({k:d.get(k) for k in ('checked_cycles','mismatched_cycles','races','windows')})"; fi
done
