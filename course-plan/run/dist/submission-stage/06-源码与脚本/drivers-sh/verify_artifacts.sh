#!/usr/bin/env bash
B=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== stray procs:"
ps -eo pid,cmd | grep -E 'openroad|make DESIGN_CONFIG|klayout_(drc|lvs)|def2stream' | grep -v grep | wc -l
echo "== artifacts:"
for f in 5_2_route.odb 5_2_route.sdc 6_1_fill.odb 6_final.cdl 6_final.gds; do
  if [ -f "$B/$f" ]; then
    stat -c "%10s  %y  %n" "$B/$f" | sed 's/\.[0-9]* +0800//'
  else
    echo "MISSING $f"
  fi
done
echo "== cdl subckts / gds vias:"
grep -c '^\.SUBCKT' "$B/6_final.cdl" 2>/dev/null
grep -ac 'VIA_L1M1_PR_MR' "$B/6_final.gds" 2>/dev/null
echo "== mem:"; free -m | sed -n '2,3p'
