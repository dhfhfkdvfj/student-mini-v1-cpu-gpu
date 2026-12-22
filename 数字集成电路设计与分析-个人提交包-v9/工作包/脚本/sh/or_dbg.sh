#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
export PDK_ROOT=/home/h18/pdk
export OPENRAM_HOME=/home/h18/openram/compiler
export OPENRAM_TECH=/home/h18/openram/technology
export PYTHONPATH=$OPENRAM_HOME
cd /home/h18/openram
timeout 90 /home/h18/openramvenv/bin/python3 - <<'EOF' > /home/h18/openram_work/run_dbg.log 2>&1
import sys, faulthandler, runpy
faulthandler.dump_traceback_later(45, repeat=False)
sys.argv = ['sram_compiler.py', '/mnt/c/1/course-plan/run/orwork/cfg_vortex_sp_32x1024_w4.py', '-j', '4']
runpy.run_path('/home/h18/openram/sram_compiler.py', run_name='__main__')
EOF
echo "RC=$?"
tail -80 /home/h18/openram_work/run_dbg.log
