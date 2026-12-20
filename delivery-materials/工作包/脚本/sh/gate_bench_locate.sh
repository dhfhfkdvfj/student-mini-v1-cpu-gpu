#!/usr/bin/env bash
set -u
echo "which verilator: $(which verilator 2>/dev/null || echo none)"
verilator --version 2>/dev/null || true
ls -d /mnt/d/open-soc-ai-labs-vortex-tools/*verilator* /home/h18/course/*verilator* /home/h18/*verilator* /opt/verilator* 2>/dev/null
for d in /usr/share/verilator/include /mnt/d/open-soc-ai-labs-vortex-tools/verilator-5.050/share/verilator/include /home/h18/course/tools/verilator-5.040/share/verilator/include; do
  [ -f "$d/verilated.h" ] && echo "include_dir=$d"
done
EOF=1
