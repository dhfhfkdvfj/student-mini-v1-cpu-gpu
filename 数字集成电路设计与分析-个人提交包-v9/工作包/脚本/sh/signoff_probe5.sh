#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
cd /mnt/c/1/course-plan/run
echo "=== gds_cpu_build.sh ==="
sed -n '1,80p' sh/gds_cpu_build.sh
echo "=== gds_gpu_build.sh ==="
sed -n '1,80p' sh/gds_gpu_build.sh
echo "=== gds_cpu_drc.sh ==="
sed -n '1,60p' sh/gds_cpu_drc.sh
echo "=== klayout python module? ==="
python3 -c "import klayout.db as k; print('klayout module OK', k.__version__ if hasattr(k,'__version__') else '')" 2>&1 | tail -2
which klayout 2>&1
ls -l /opt/or/bin 2>/dev/null | head
echo "=== orfs util def2stream usage ==="
python3 /home/h18/orfs/flow/util/def2stream.py --help 2>&1 | head -40
