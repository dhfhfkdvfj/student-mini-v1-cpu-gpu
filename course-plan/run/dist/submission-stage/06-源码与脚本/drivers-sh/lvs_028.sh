#!/bin/bash
# LVS with KLayout 0.28.17 + Python 3.11: skip purge_nets, drop physical-only cells from
# both netlists, drop the malformed CDL top pin, build top pins by name, dump xref pairs.
set -u
PY=/home/h18/py311/bin/python3.11
DECK_SRC=/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py
DECK=/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs_028.py
FLOW=/home/h18/orfs/flow
BASE=$FLOW/results/sky130hd/p3_actcache/base
GDS=${1:-$BASE/6_final.gds}
CDL=${2:-$FLOW/objects/sky130hd/p3_actcache/base/6_final_concat.cdl}
OUT=${3:-/tmp/lvs_028.lvsdb}

if [ ! -x "$PY" ]; then echo "no py311"; exit 2; fi
if ! "$PY" -c "import klayout.db" 2>/dev/null; then
  "$PY" -m pip install --no-index /tmp/kl311/klayout-0.28.17.post1-cp311-cp311-manylinux_2_17_x86_64.manylinux2014_x86_64.whl 2>&1 | tail -2
fi

python3 /mnt/c/1/course-plan/run/py/lvs028_deck_patch.py "$DECK_SRC" "$DECK" || exit 3

export KLAYOUT_HOME=${KLAYOUT_HOME:-/tmp/klayout_home_028}
export PYTHONFAULTHANDLER=1
mkdir -p "$KLAYOUT_HOME"
cd "$FLOW"
timeout 2400 "$PY" -u util/klayout_lvs.py --deck="$DECK" --in-gds="$GDS" --cdl-file="$CDL" --top-cell=p3_dma_operator_actcache_pow2 --report-file="$OUT"
echo "exit=$?"
ls -l "$OUT" 2>/dev/null
