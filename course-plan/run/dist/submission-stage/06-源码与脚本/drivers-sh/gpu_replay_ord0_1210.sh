#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade
G=/home/h18/sta-tmp/gate-env
OUT=/mnt/c/1/course-plan/run/gate-replay/gpu/ord0000
mkdir -p "$OUT"
ENG="$G/gatesim"
if [ ! -x "$ENG" ]; then
  echo "building engine"
  g++ -O2 -std=c++17 -o "$ENG" "$S/tools/gatesim/gatesim.cpp" || exit 1
fi
ls -l "$G/out-gpu" | head
ls -l "$ENG"
rm -f "$OUT/gatesim.log" "$OUT/gatesim.json"
echo "[$(date +%H:%M:%S)] replay start"
timeout 1500 "$ENG" "$G/out-gpu/program.txt" "$G/out-gpu/saifmap.txt" "$W/runs/0000-c0/port-trace.txt" "$OUT" --begin 0 --check-from 0 --mismatch-log 200 > "$OUT/gatesim.log" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] replay rc=$rc"
tail -5 "$OUT/gatesim.log"
python3 - "$OUT/gatesim.json" <<'PY'
import json,sys
try:
    d=json.load(open(sys.argv[1]))
    print({k:d.get(k) for k in ('cycles','checked_cycles','mismatched_cycles','races','first_mismatch_cycle','stopped_after_last_window','exit_code')} if isinstance(d,dict) else d)
except Exception as e:
    print('no json', e)
PY
