#!/usr/bin/env bash
# 清理 ORFS 中间件（保留 6_final.odb/gds/cdl/sdc 与 reports/logs）。
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
cd "$B" || exit 1
KEEP='6_final.odb|6_final.gds|6_final.cdl|6_final.sdc|6_final.v|6_final.sdf'
before=$(du -sm . | awk '{print $1}')
for f in *.odb *.def *.spef *.v *.sdc; do
  [ -e "$f" ] || continue
  if echo "$f" | grep -Eq "^($KEEP)$"; then echo "keep   $f"; continue; fi
  sz=$(du -m "$f" | awk '{print $1}')
  rm -f "$f"
  echo "remove $f (${sz}M)"
done
after=$(du -sm . | awk '{print $1}')
echo "base dir: ${before}M -> ${after}M"
