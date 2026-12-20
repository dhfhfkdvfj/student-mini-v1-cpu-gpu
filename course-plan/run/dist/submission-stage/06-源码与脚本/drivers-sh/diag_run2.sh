#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-diag1
date -u > /home/h18/sta-tmp/gate-env/gate-diag2-run.start
bash /home/h18/sta-tmp/gate-env/gate-diag1-cmd.sh > /home/h18/sta-tmp/gate-env/gate-diag2-run.log 2>&1
echo "DIAG2_RC=$?"
date -u
