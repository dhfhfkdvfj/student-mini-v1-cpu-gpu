cd /mnt/c/1/course-plan
date -u
python3 run/py/gpu_gate_run_base.py --workers 6 > run/logs/gpu_gate_base.out 2>&1
echo GATE_BASE_RC=$?
date -u
tail -5 run/logs/gpu_gate_base.out
