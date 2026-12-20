#!/usr/bin/env bash
# Gate-level replay of the whole P3 case batch through gatesim (netlist vs RTL bit-exactness).
set -uo pipefail
W=/home/h18/p3gate
B=/mnt/c/1/course-plan/run/wp3-p3
OUT=$W/batch
mkdir -p "$OUT"
LOGF=$W/batch.log
: > "$LOGF"
n=0; ok=0; bad=0
for d in "$B"/batch/c[0-9][0-9][0-9]; do
  c=$(basename "$d")
  D=$OUT/$c
  mkdir -p "$D"
  cp "$d/desc.bin" "$d/mem.bin" "$D/"
  ( cd "$B" && ./obj_trace/tb_p3_trace "$D" "$D/tb.vcd" > "$D/rtl.log" 2>&1 ) || { echo "$c RTL_FAIL" >> "$LOGF"; bad=$((bad+1)); continue; }
  TRACE_OUT=1 python3 /mnt/c/1/course-plan/run/py/vcd_to_trace.py "$D/tb.vcd" "$D/trace_raw.txt" > "$D/trace.log" 2>&1
  python3 - "$D/trace_raw.txt" "$D/trace.txt" <<'PY'
import sys
src, dst = sys.argv[1], sys.argv[2]
out = []
for ln in open(src):
    ln = ln.rstrip('\n')
    if ln.startswith('O '):
        _, k, v = ln.split(' ', 2)
        out.append('O %d %s' % (int(k) + 1, v))
    else:
        out.append(ln)
open(dst, 'w').write('\n'.join(out) + '\n')
PY
  rm -f "$D/tb.vcd"
  rm -rf "$D/run"; mkdir -p "$D/run"
  "$W/bin/gatesim" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace.txt" "$D/run" > "$D/gs.log" 2>&1
  rc=$?
  mm=$(python3 -c "import json;print(json.load(open('$D/run/gatesim.json'))['mismatched_cycles'])" 2>/dev/null || echo -1)
  ck=$(python3 -c "import json;print(json.load(open('$D/run/gatesim.json'))['checked_cycles'])" 2>/dev/null || echo -1)
  cy=$(python3 -c "import json;print(json.load(open('$D/run/gatesim.json'))['cycles'])" 2>/dev/null || echo -1)
  echo "$c rc=$rc checked=$ck mismatched=$mm cycles=$cy" >> "$LOGF"
  if [ "$mm" = "0" ]; then ok=$((ok+1)); else bad=$((bad+1)); fi
  rm -f "$D/run/window.saif"
  n=$((n+1))
  [ $((n % 20)) -eq 0 ] && echo "progress $n ok=$ok bad=$bad" >> "$LOGF"
done
echo "DONE n=$n ok=$ok bad=$bad" >> "$LOGF"
