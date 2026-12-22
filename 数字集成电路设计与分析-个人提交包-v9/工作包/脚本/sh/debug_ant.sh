cd /home/h18/orfs/flow || { echo "NO ORFS"; exit 1; }
echo "orfs ok: $(pwd)"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.odb
which bash setsid openroad 2>/dev/null
ls -l /opt/ord/bin/openroad
echo "== try tcl head =="
head -3 /mnt/c/1/course-plan/run/sh/ant_sim.tcl
echo "== launch test (5s) =="
cd /home/h18/orfs/flow && timeout 5 /opt/ord/bin/openroad -no_init -exit /mnt/c/1/course-plan/run/sh/ant_sim.tcl 2>&1 | head -6
echo "rc=$?"
