grep -m1 'STUDENT_CPU ordinal=50 ' /mnt/c/1/course-plan/run/logs/cpuonly-os.log || true
grep -m1 'STUDENT_CPU ordinal=50 ' /home/h18/sta-tmp/cpu-netlist-sim/run.log || true
echo '--- cnt'; grep -c STUDENT_CPU /home/h18/sta-tmp/cpu-netlist-sim/run.log; tail -c 600 /home/h18/sta-tmp/cpu-netlist-sim/run.log
echo; echo '--- cmp script'; sed -n '1,80p' /mnt/c/1/course-plan/run/py/cmp_cpu_netlist_sim.py
echo '--- golden expected status dist'
python3 - <<'EOF'
import json
rs=[json.loads(l) for l in open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl')]
from collections import Counter
print(Counter(r['golden']['expected_status'] for r in rs))
print('first 70', Counter(r['golden']['expected_status'] for r in rs[:70]))
print('first 70 obs status', Counter(r['observation']['actual_status'] for r in rs[:70]))
EOF
