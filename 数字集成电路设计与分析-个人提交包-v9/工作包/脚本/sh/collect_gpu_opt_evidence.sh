#!/bin/bash
# Evidence pack for the GPU post-optimization cell.
set -e
RUN=/mnt/c/1/course-plan/run
OUT=$RUN/signoff/gpu-opt-20261214
rm -rf "$OUT"; mkdir -p "$OUT"
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl
BASE=$W/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
OPT=$W/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650

cp "$RUN/logs/gpu_opt_compare.json"            "$OUT/"
cp "$RUN/logs/gpu_opt_run_full.log"            "$OUT/"
cp "$RUN/logs/gpu_opt_build.log"               "$OUT/"
cp "$RUN/logs/gpu_opt_build.out"               "$OUT/"
for i in 0 1 2 3 4 5 6 7; do
  cp "$RUN/logs/gpu_opt_shard$i.log"           "$OUT/"
done
cp "$RUN/wp5-gpu/student_mini_opt.cu"          "$OUT/student_mini_opt.cu"
cp "$RUN/py/make_gpu_kernel_opt_v2.py"         "$OUT/"
cp "$RUN/py/gpu_opt_compare.py"                "$OUT/"
cp "$RUN/sh/gpu_opt_build.sh"                  "$OUT/"
cp "$RUN/sh/gpu_opt_run_full.sh"               "$OUT/"
cp "$RUN/sh/gpu_opt_relocate.sh"               "$OUT/"
cp "$OPT/student_mini.cu"                      "$OUT/student_mini_opt_installed.cu"
cp "$OPT/build.json"                           "$OUT/build.json"
sha256sum "$OPT/student_mini.cu" "$BASE/student_mini.cu" > "$OUT/kernel-shas.txt"

cat > "$OUT/README.md" <<'TXT'
# GPU 平台「优化后」格证据（2026-12-14）

优化前：`student_mini.cu` 基线内核（sha 见 kernel-shas.txt 第二行），work
`fdcd8f68…`；优化后：无分支 RNE 恒等式 + dot 双累加器展开 + update 八元素展开 +
scale 外提，work `045ca934…`，官方 runner 构建状态
`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`。

| 指标 | 优化前 | 优化后 |
|---|---|---|
| 总周期 | 186,669,248 | 134,495,598（1.3879×） |
| 总指令 | 17,531,378 | 12,570,902（−28.3%） |
| 等权几何 | 1.0000 | 1.2244（p1 1.0702 / p2 1.1842 / p3 1.4498） |
| 逐位一致 | — | 1000/1000（status + bits，含 30 条 dma-error） |

数据来源：两个 work 目录的 `runs/<ordinal>-c0/record.json`，经 `gpu_opt_compare.py`
逐条配对；输出 `gpu_opt_compare.json`（含每记录 base/opt 周期、指令、ratio、operator）。

注：`assemble` 会在 ordinal 290 因 fault-bridge 差异中止（与基线同一处，见执行报告
§4at），故统计直接读 run record，不经过 assemble。
TXT

cd "$OUT" && sha256sum * > SHA256SUMS.txt 2>/dev/null || true
ls -la "$OUT" | head -25
du -sh "$OUT"
