#!/bin/bash
# Measure SoC (812k net / 502k instance) gatesim replay speed with an idle stimulus.
set -e
O=/tmp/gs_soc_run; rm -rf $O; mkdir -p $O
cat > /tmp/soc_idle.stim <<EOF
L C sys_clk 1
L I serial_sink_valid 1
L I serial_sink_data 8
L I serial_source_ready 1
I 0 0
E 2579
EOF
echo "== replay 2579 cycles"
/usr/bin/time -v /tmp/gatesim /tmp/gs_soc/program.txt /tmp/gs_soc/saifmap.txt /tmp/soc_idle.stim $O 2>&1 | grep -E 'cycles=|Maximum resident|Elapsed|Number'
cat $O/gatesim.json 2>/dev/null
ls -l $O | awk '{print $5, $9}'
