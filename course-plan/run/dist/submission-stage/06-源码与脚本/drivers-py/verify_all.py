import subprocess

def sh(cmd):
    return subprocess.run(["bash", "-lc", cmd], capture_output=True, text=True).stdout.strip()

print("WP6 §3.12:", sh('grep -c "3.12 违例与天线清零" "/mnt/c/1/course-plan/run/WP6-物理实现与10ns分析.md"'))
print("REPORT §4j:", sh('grep -c "4j. 违例与天线清零" "/mnt/c/1/course-plan/run/执行报告.md"'))
print("KANBAN:", sh('grep -c "18:20 违例/天线清零" "/mnt/c/1/course-plan/run/进度看板.md"'))
print("violations:", sh('''awk '/violation count/{print}' /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_finish.rpt'''))
print("antennas bytes:", sh('ls -l /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/*antennas.log | awk "{print $5, $9}"'))
print("lvs:", sh('tail -2 /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_lvs.log'))
print("zip:", sh('ls -l "/mnt/c/1/course-plan/证据包.zip"'))
