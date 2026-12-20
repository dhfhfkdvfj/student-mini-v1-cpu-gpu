# CPU 平台 1000 题证据（2026-12-13 18:15–18:40）

- `cpuonly-os.log` / `cpuonly-o2.log` / `cpuonly-o2b.log`：1000 条 `STUDENT_CPU ordinal=` 记录，三档编译选项。
- `cpu1000_final.json`：由 `cpu1000_final.py` 生成，含各档 p1/p2/p3 总拍数、位精确计数、对包内参考的比值。
- `cpuonly_*_build.log`：三档 LiteX/Verilator 构建日志（含 `SOC_GATEWARE_DONE`）。
- 复现：`build_soc_cpu1000.py`（CPU 平台 SoC，BIOS 不定义 `COURSE_STUDENT_MINI_ACCELERATOR`）→ `l7b3_cpu1000.sh`（-Os 与 -O2 两档）→ `l7c_o2b.sh`（-O2+展开+LTO）。
- 关键数：-Os 42,654,314 / -O2 36,642,951 / -O2+ 32,691,143 拍（+23.36%）；三档均 1000/1000 位精确 + 状态一致；对参考 p1 0.940×、p2 0.893×、p3 0.834×。
