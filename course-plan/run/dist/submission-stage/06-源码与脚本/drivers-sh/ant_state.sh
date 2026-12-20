#!/bin/bash
echo "== /tmp ant logs / tcl =="
ls -l /tmp/ant* /tmp/*ant*.log /tmp/antloop.tcl 2>/dev/null
echo "== run/logs ant* =="
ls -l /mnt/c/1/course-plan/run/logs/ | grep -i ant | tail -6
echo "== tail of each =="
for f in /tmp/ant_loop.log /mnt/c/1/course-plan/run/logs/antloop2.log /mnt/c/1/course-plan/run/logs/ant_round1.log; do
  [ -f "$f" ] && { echo "--- $f"; tail -6 "$f" | cut -c1-120; }
done
echo "== ant DBs =="
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route*.odb 2>/dev/null | awk '{print $5, $6, $7, $8, $9}'
echo "== running openroad =="
pgrep -af openroad | head -3 | cut -c1-90
echo "== serial lock =="
fuser /tmp/dsh-heavy.lock 2>&1 | head -2
