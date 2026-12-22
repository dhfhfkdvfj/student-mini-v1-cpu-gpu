#!/bin/bash
set -e
R=/mnt/c/1/course-plan/run
D=$R/signoff/gpu-gate-opt-20261218
rm -rf "$D"; mkdir -p "$D"
cp "$R/gate-gpu-opt-results.json" "$R/dist/d2_gpu_gate.json" "$R/logs/gpu_gate_1000.log" "$D/"
cp "$R/py/gpu_gate_run.py" "$R/py/d2_gpu_gate.py" "$R/py/collect_gate_gpu.sh" "$D/" 2>/dev/null || true
cp "$R/sh/collect_gate_gpu.sh" "$D/" 2>/dev/null || true
cat > "$D/README.md" <<'EOF'
# GPU 门级（布线后网表）1000 题 —— 清单 D.2 GPU 证据（2026-12-18）

- `gate-gpu-opt-results.json`：gate-rtl-w1nt（physical/gpu/top/6_final.v.gz + q0..q3 象限网表 + 4 个 OpenRAM 行为宏）用优化后 kernel host（gpu-platform-rtl/00372bfe…/student_mini，fault witness）跑 1000 冻结 GPU 题；逐题与 RTL 优化臂比较 status/bits/selected/primitive/instructions（match_rtl）。
- `d2_gpu_gate.json`：汇总（通过数、逐类通过、门级 vs RTL 周期几何比、状态直方图）。
- `gpu_gate_1000.log`：批跑日志（8 进程并行，逐题 elapsed/cycles）。
- 模型条件：Verilator 5.050（无 --timing；设计为布线后门级网表 + 行为宏模型）；时钟 10 ns；输入镜像/种子与 RTL 相同（`run/wp3-p3/vectors.jsonl`，1000 题×10 种子已折算进 1000 冻结题）。
- 复现：`python3 run/py/gpu_gate_run.py --workers 8`（需课程 sources 的 gate-rtl-w1nt work）、`python3 run/py/d2_gpu_gate.py`、`python3 run/py/checklist_metrics.py`。
EOF
cd "$D"
sha256sum * > SHA256SUMS
echo PACK_GPU_GATE_OK
ls -la
