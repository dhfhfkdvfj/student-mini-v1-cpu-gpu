#!/usr/bin/env bash
set -euo pipefail
G=/home/h18/sta-tmp/gds
mkdir -p "$G"
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
F=/home/h18/orfs/flow
echo "== decompress def/lefs"
[ -f "$G/gpu.def" ] || zcat "$P/gpu/top/6_final.def.gz" > "$G/gpu.def"
for q in 0 1 2 3; do
  [ -f "$G/q$q.lef" ] || zcat "$P/gpu/vortex_physical_top_q$q/abstract/vortex_physical_top_q$q.lef.gz" > "$G/q$q.lef"
done
[ -f "$G/klayout_tech.lef" ] || cp "$F/platforms/sky130hd/lef/sky130_fd_sc_hd.tlef" "$G/klayout_tech.lef"
[ -f "$G/sky130_fd_sc_hd.gds" ] || cp "$F/platforms/sky130hd/gds/sky130_fd_sc_hd.gds" "$G/sky130_fd_sc_hd.gds"
ls -l "$G/gpu.def" "$G/q0.lef" "$G/klayout_tech.lef" "$G/sky130_fd_sc_hd.gds"
echo "== generate tech file"
python3 "$F/util/generate_klayout_tech.py" \
  --template "$F/platforms/sky130hd/sky130hd.lyt" \
  --output "$G/gpu.lyt" \
  --lef-files "$G/klayout_tech.lef" "$F/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef" "$G/q0.lef" "$G/q1.lef" "$G/q2.lef" "$G/q3.lef" \
  --map-files
ls -l "$G/gpu.lyt"
echo "== def2stream GPU top"
START=$(date +%s)
GDS_ALLOW_EMPTY='vortex_physical_top_q[0-9]' python3 "$F/util/def2stream.py" \
  --design-name vortex_physical_top \
  --in-def "$G/gpu.def" \
  --in-files "$G/sky130_fd_sc_hd.gds" \
  --out-file "$G/gpu_top.gds" \
  --tech-file "$G/gpu.lyt" \
  --layer-map "" > "$G/gpu_def2stream.log" 2>&1 || { echo "DEF2STREAM_FAILED"; tail -30 "$G/gpu_def2stream.log"; exit 1; }
END=$(date +%s)
echo "DEF2STREAM_SECONDS=$((END-START))"
ls -l "$G/gpu_top.gds"
tail -15 "$G/gpu_def2stream.log"
echo "== gds summary"
python3 - "$G/gpu_top.gds" <<'PY'
import sys, klayout.db as db
ly = db.Layout(); ly.read(sys.argv[1])
top = ly.top_cell()
print('DBU', ly.dbu, 'TOP', top.name, 'CELLS', ly.cells(), 'INSTANCES(top)', top.child_instances())
try:
    print('BBOX', top.bbox())
except Exception as e:
    print('bbox err', e)
PY
