from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/进度看板.md')
s = p.read_text()
old_start = "| WP6 | 物理与签核 | 🟨 P3 优化版已跑到 finish"
lines = s.split('\n')
for i, line in enumerate(lines):
    if line.startswith(old_start):
        lines[i] = (
            "| WP6 | 物理与签核 | 🟨 P3 优化版补完 q5_11/silu/bf16 流水后重跑 ORFS："
            "330/330 状态、250/250 位精确；映射后 10 ns WNS −3.78 ns（−461.03→−33.19→−3.78），hold +0.34；"
            "ORFS 综合→floorplan→place→CTS→全局布线全通，finish（估算寄生）面积 303,271 µm² / 126,719 实例、"
            "WNS −7.57 ns、TNS −284.78 ns、功耗 79.1 mW；详细布线仍受 OpenROAD 2.3.1 TritonRoute 缺陷阻塞，"
            "SPEF/DRC/GDS 未产出；剩余违例路径已移到外壳地址生成（非核内算术） | [WP6-物理实现与10ns分析.md](WP6-物理实现与10ns分析.md) |"
        )
        break
p.write_text('\n'.join(lines))
print('ok')
