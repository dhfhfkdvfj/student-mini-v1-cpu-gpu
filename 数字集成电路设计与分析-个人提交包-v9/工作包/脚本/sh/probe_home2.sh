#!/bin/bash
echo "== whoami"; whoami; id
echo "== /home/soclab"; ls -la /home/soclab 2>&1 | head -40
echo "== soclab tree"; find /home/soclab -maxdepth 4 2>/dev/null | head -80
echo "== /home/h18/sta-macros"; ls -la /home/h18/sta-macros 2>&1 | head -30
echo "== /home/h18/p3gate"; ls -la /home/h18/p3gate 2>&1 | head -30
echo "== magic/ngspice check"; ls /opt/mamba/bin 2>/dev/null | head; ls /opt/mamba 2>&1 | head
echo "== which conda/mamba"; which conda mamba 2>&1
