#!/bin/bash
# Run the ORIGINAL ORFS deck (unpatched, full simplify including purge_nets) with KLayout 0.28.17.
set -u
PY=/home/h18/py311/bin/python3.11
FLOW=/home/h18/orfs/flow
BASE=$FLOW/results/sky130hd/p3_actcache/base
GDS=${1:-$BASE/6_final.gds}
CDL=${2:-$FLOW/objects/sky130hd/p3_actcache/base/6_final_concat.cdl}
OUT=${3:-/tmp/lvs_raw028.lvsdb}
cd "$FLOW"
export KLAYOUT_HOME=/tmp/klayout_home_028
export PYTHONFAULTHANDLER=1
timeout 3600 "$PY" -u util/klayout_lvs.py --deck=platforms/sky130hd/lvs/sky130hd_lvs.py --in-gds="$GDS" --cdl-file="$CDL" --top-cell=p3_dma_operator_actcache_pow2 --report-file="$OUT"
echo "exit=$?"
ls -l "$OUT" 2>/dev/null
