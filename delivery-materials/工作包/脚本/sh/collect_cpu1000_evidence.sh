#!/bin/bash
# Copy the CPU-platform 1000-record evidence into the sign-off package.
set -u
DST=/mnt/c/1/course-plan/run/signoff/gates-20261213/cpu1000
SRC=/mnt/c/1/course-plan/run
mkdir -p "$DST"
cp -f "$SRC"/logs/cpuonly-os.log "$SRC"/logs/cpuonly-o2.log "$SRC"/logs/cpuonly-o2b.log "$DST"/
cp -f "$SRC"/logs/cpu1000_final.json "$SRC"/logs/cpuonly_os_build.log "$SRC"/logs/cpuonly_o2_build.log "$SRC"/logs/cpuonly_o2b_build.log "$DST"/ 2>/dev/null
cp -f "$SRC"/py/build_soc_cpu1000.py "$SRC"/py/cpu1000_final.py "$SRC"/py/cpu1000_score.py "$SRC"/py/cpu1000_arm.py "$SRC"/py/cpu1000_cmp.py "$DST"/
cp -f "$SRC"/sh/l7b3_cpu1000.sh "$SRC"/sh/l7c_o2b.sh "$DST"/
cat > "$DST/README.md" <<'MD'
# CPU 平台 1000 题证据（2026-12-13 18:15–18:40）

- `cpuonly-os.log` / `cpuonly-o2.log` / `cpuonly-o2b.log`：1000 条 `STUDENT_CPU ordinal=` 记录，三档编译选项。
- `cpu1000_final.json`：由 `cpu1000_final.py` 生成，含各档 p1/p2/p3 总拍数、位精确计数、对包内参考的比值。
- `cpuonly_*_build.log`：三档 LiteX/Verilator 构建日志（含 `SOC_GATEWARE_DONE`）。
- 复现：`build_soc_cpu1000.py`（CPU 平台 SoC，BIOS 不定义 `COURSE_STUDENT_MINI_ACCELERATOR`）→ `l7b3_cpu1000.sh`（-Os 与 -O2 两档）→ `l7c_o2b.sh`（-O2+展开+LTO）。
- 关键数：-Os 42,654,314 / -O2 36,642,951 / -O2+ 32,691,143 拍（+23.36%）；三档均 1000/1000 位精确 + 状态一致；对参考 p1 0.940×、p2 0.893×、p3 0.834×。
MD
ls -l "$DST" | head -20
