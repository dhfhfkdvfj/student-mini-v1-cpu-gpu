#!/bin/bash
set +e
echo "--- which netgen"
command -v netgen
echo "--- apt"
dpkg -l 2>/dev/null | grep -i netgen | head -3
echo "--- python netgen"
python3 -c "import netgen; print('py netgen ok')" 2>&1 | tail -1
echo "--- netgen dirs"
ls -d /usr/share/netgen /usr/local/share/netgen 2>/dev/null
echo "--- klayout version"
python3 -c "import klayout; print(klayout.__version__)" 2>&1 | tail -1
echo "--- cpus/mem"
nproc; free -g | head -2
