#!/bin/bash
echo "== sudo"; sudo -n true 2>&1 && echo SUDO_OK || echo SUDO_NO
echo "== apt magic"; apt-cache policy magic 2>&1 | head -5
echo "== apt ngspice"; apt-cache policy ngspice 2>&1 | head -5
echo "== apt netgen"; apt-cache policy netgen 2>&1 | head -5
echo "== pdk"; ls /opt/or/share/pdk 2>&1; ls /opt/or/share/pdk/sky130A 2>&1 | head
echo "== venvs"; /home/h18/smvenv/bin/python --version 2>&1; ls /home/h18/smvenv/bin 2>&1 | head -20
echo "== course venv"; ls /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python 2>&1
echo "== pip pkgs"; /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python -c "import numpy,scipy,yaml; print('ok', numpy.__version__)" 2>&1
echo "== disk"; df -h /home /mnt/d | tail -3
echo "== cpu/mem"; nproc; free -g | head -2
