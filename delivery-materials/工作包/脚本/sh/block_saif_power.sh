#!/bin/bash
# Block SAIF power run.
# usage: block_saif_power.sh <net> <top> <sdc|-> <spef|-> <saif> <outdir>
set -e
NET=$1; TOP=$2; SDC=$3; SPEF=$4; SAIF=$5; OUT=$6
mkdir -p "$OUT"
echo "NET=$NET"; echo "TOP=$TOP"; echo "SAIF=$SAIF"
for SCOPE in "TOP/$TOP" "$TOP"; do
  tag=$(echo "$SCOPE" | tr '/' '_')
  d="$OUT/$tag"; mkdir -p "$d"
  echo "=== try SCOPE=$SCOPE -> $d"
  OUTDIR=$d NET=$NET TOP=$TOP SDC=$SDC SPEF=$SPEF SAIF=$SAIF SCOPE=$SCOPE \
    /opt/ord/bin/openroad -exit -no_init -no_splash -threads 2 \
    /mnt/c/1/course-plan/run/wp5-cpu/block_saif_power.tcl > "$d/run.log" 2>&1 || true
  grep -E 'Annotated|SAIF_ERR' "$d/run.log" | head -2 || true
  if grep -q 'Annotated [1-9]' "$d/run.log" 2>/dev/null; then
    echo "SCOPE_OK=$SCOPE"
    echo "$d" > "$OUT/used_dir.txt"
    grep -E 'Total|Sequential|Combinational|Clock|Macro|Pad' "$d/power.rpt" | head -8
    break
  fi
done
