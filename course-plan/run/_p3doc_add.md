
## 6. 平台实测数据（2026-12-10 03:07 最终日志，已签核）

日志 `C:\1\course-plan\run\wp5-cpu\accel4.log`（Vsim 打到 `STUDENT_CPU_DONE` 硬停，33.5 min）：
`compare_platform_accel.py` 报 `p3_checked=330  p3_bit_exact=330  p3_cycles=5662514  p3_speedup=4.3655`，
`analyze_accel_log.py` 报 `TOTAL 330 exact 330 bad 0`（250 OK 精确 + 80 期望状态）。

| 档 | CPU cycles | 平台 cycles | 平台加速比 | 说明 |
|---|---:|---:|---:|---|
| P1 | 1,000 | 6,901,246 | 0.000145× | 1000 条 = 10×20 + 330 量化 + 660 全 SPM 用例 |
| P2 | 500 | 11,538,147 | 0.0000433× | |
| P3 | 330 | 5,662,514 | **4.3655×** | 1000 条记录里 p3 段 660–989 |
| 合计 | 1830 | 24,101,907 | 1.7698× | |

- p3 平均每次 `accel_wait` 4.42 ms，软浮点标量为 64.1 ms（标量基准 24,719,515 拍），往返 20 ms 的 CPU 侧开销即 4.37× 与 11.66× 的差。
- 加速器 RTL 内部 stage cycles 合计只约 6,681 拍 ≈ 66 ms，但 CPU 只能看到 1.46 s。
- 比 `wp5-cpu-integrated-accel.json`（4.573×）低 4.5%，比 `wp5-cpu-integrated.json`（2.183×，2000 拍/例上界）低 18.9%：两者都是 CPU 侧成本假设，实测把往返开销定死在 20 ms/例。
- 可优化（未做）：DMA 自动生成描述符、去掉每例 660 次 scalar 交叉校验、每例 `flush_cpu_dcache()`（见 §3 表末）。

### 复现（WSL，需先 `serial.sh` 串行）
```bash
cd /home/h18/course/student-mini-v1-cpu-gpu
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh
timeout 3000 gateware/obj_dir/Vsim 2>&1 | tee /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py
python3 /mnt/c/1/course-plan/run/py/analyze_accel_log.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
python3 /mnt/c/1/course-plan/run/py/platform_totals.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
```
