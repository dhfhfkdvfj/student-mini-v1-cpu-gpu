grep -n -A30 -B3 'A2' /mnt/c/1/course-plan/run/清单个人-自评-v8.md | head -120
echo '== grep A3.5'; grep -n -A10 -B2 'A3.5' /mnt/c/1/course-plan/run/清单个人-自评-v8.md | head -60
echo '== sim progress'; grep -c STUDENT_CPU /home/h18/sta-tmp/cpu-netlist-sim/run.log
echo '== gpu'; tail -3 /mnt/c/1/course-plan/run/logs/gpu_gate_base.out
echo '== mem'; free -m | head -3
