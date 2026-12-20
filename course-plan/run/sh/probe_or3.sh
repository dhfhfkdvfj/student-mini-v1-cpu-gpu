#!/bin/bash
echo "== sky130 tech dir"; ls /home/h18/openram/technology/sky130; echo; head -60 /home/h18/openram/technology/sky130/tech/config.py 2>/dev/null || true
echo "== sky130 setup"; find /home/h18/openram/technology/sky130 -maxdepth 2 -type f | head -40
echo "== sram configs"; ls /home/h18/openram/macros/sram_configs | head -30
echo "== py envs"; which python3.11 python3.10 wish8.6 2>&1
ls /home/h18/py311 2>&1 | head; /home/h18/py311/bin/python --version 2>&1 || true
/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python --version 2>&1
echo "== venv pkgs"; /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python -c "import numpy; print('numpy', numpy.__version__)" 2>&1
echo "== openram version"; cat /home/h18/openram/VERSION
echo "== PDK magic tech"; ls /opt/or/share/pdk/sky130A/libs.tech/magic/sky130A.tech /opt/or/share/pdk/sky130A/libs.tech/ngspice/ 2>&1 | head
echo "== wish"; ls -la /usr/bin/wish* 2>&1
