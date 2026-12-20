#!/bin/bash
grep -E 'Startpoint|Endpoint|slack \(MET\)' /tmp/finalm.log | head -4
echo "--- sdc path ---"
sed -n '/Startpoint/,/slack/p' /tmp/finalm.log | head -3
echo "--- cells ---"
grep -E 'Number of cells|Chip area' /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/1_synth*.log 2>/dev/null | head -3
grep -E '^\s+[0-9]+\s+[0-9]+\s+[a-z]' /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/4_1_cts.log 2>/dev/null | head -2
