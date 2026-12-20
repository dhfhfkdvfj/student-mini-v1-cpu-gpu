#!/usr/bin/env bash
# Replay one P3 case at gate level through gatesim: RTL VCD -> trace -> gatesim.
set -uo pipefail
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=/home/h18/p3gate
CASE=${1:-c000}
D=$W/$CASE
OUT=$D/run1
rm -rf "$OUT" && mkdir -p "$OUT"
"$W/bin/gatesim" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace.txt" "$OUT" > "$D/gs.log" 2>&1
echo "rc=$?"
tail -3 "$D/gs.log"
[ -f "$OUT/gatesim.json" ] && python3 -c "import json;d=json.load(open('$OUT/gatesim.json'));print({k:d.get(k) for k in ('cycles','checked_cycles','mismatched_cycles','first_mismatch_cycle','first_mismatch_bits','races')})"
[ -f "$OUT/mismatch.log" ] && { echo '--- mismatch.log ---'; head -5 "$OUT/mismatch.log"; }
ls -l "$OUT"
