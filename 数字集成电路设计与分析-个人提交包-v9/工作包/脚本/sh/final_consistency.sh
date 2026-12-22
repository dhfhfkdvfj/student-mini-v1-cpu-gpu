#!/bin/bash
R=/home/h18/orfs/flow/results/sky130hd/sim/base
for f in 6_final.odb 6_final.def 6_final.v 6_final.sdc 6_final.spef 6_final.cdl 6_final.gds; do
  if [ -f $R/$f ]; then
    printf "%-14s %s %s\n" $f "$(stat -c %y $R/$f | cut -c1-16)" "$(stat -c %s $R/$f)"
  else
    printf "%-14s MISSING\n" $f
  fi
done
echo "--- phony targets ---"
grep -n 'force-cdl\|force-gds\|force-concat' /home/h18/orfs/flow/Makefile | head -8
