#!/bin/bash
cd /home/h18/sta-tmp/cpu-netlist-opt
date -u
./obj_dir/cpu_sim > run.log 2> run.err
echo SIM_RC=$?
date -u
wc -l run.log run.err
grep -c '^STUDENT_CPU ' run.log || true
tail -5 run.log
tail -5 run.err
echo CPU_OPTNET_SIM_DONE
