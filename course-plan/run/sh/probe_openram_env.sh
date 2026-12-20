#!/bin/bash
# Probe: OpenRAM tooling availability, other-team deliverables, magic/ngspice, network
echo "== date"; date -u
echo "== wsl mnt"; ls /mnt
echo "== home"; ls /home | head; ls /home/h18 2>/dev/null | head -30
echo "== hotmodels"; ls /mnt/hotmodels 2>&1 | head; ls /mnt/hotmodels/SOC 2>&1 | head -30
echo "== tools"; which magic ngspice klayout netgen 2>&1
echo "== python openram"; python3 -c "import openram; print(openram.__file__)" 2>&1 | head -3
echo "== find openram src"; find /home /mnt/d /mnt/e -maxdepth 4 -iname '*openram*' 2>/dev/null | head -30
echo "== find deliverables"; find /home /mnt/d /mnt/e -maxdepth 5 -type d -name 'gpu-signoff' 2>/dev/null | head
echo "== find SIGNOFF_REPORT"; find /home /mnt/d /mnt/e -maxdepth 6 -name 'SIGNOFF_REPORT.md' 2>/dev/null | head
echo "== find lc_shell/PT"; which lc_shell pt_shell 2>&1; ls /opt 2>/dev/null
echo "== net"; timeout 8 curl -sSI https://github.com 2>&1 | head -3
echo "== python3"; python3 --version; which python3
