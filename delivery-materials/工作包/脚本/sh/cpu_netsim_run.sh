cd /home/h18/sta-tmp/cpu-netlist-sim
date -u
./obj_dir/cpu_sim > run.log 2> run.err
echo SIM_RC=$?
date -u
wc -l run.log run.err
head -5 run.log
tail -5 run.log
tail -5 run.err
