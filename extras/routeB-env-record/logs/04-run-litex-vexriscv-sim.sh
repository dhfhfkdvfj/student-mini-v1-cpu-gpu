#!/usr/bin/env bash
# LiteX/VexRiscv simulation under a pseudo-TTY, with bounded runtime and unbuffered log.
exec >/mnt/c/1/dsh-tmp/litex_sim5.log 2>&1
VENV=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv
export PATH=$VENV/bin:/home/h18/course/tools/verilator-5.040/bin:$PATH
export MAKEJOBS=2
cd /home/h18/course || exit 1
timeout 300 script -q -e -c "$VENV/bin/python -m litex.tools.litex_sim --cpu-type=vexriscv --cpu-variant=full --no-ident-version --sim-debug" /dev/null
echo "SCRIPT_RC=$?"
