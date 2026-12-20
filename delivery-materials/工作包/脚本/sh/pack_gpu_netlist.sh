#!/bin/bash
# Pack GPU routed-netlist pre/post 1000-case evidence for checklist A2 (2026-12-20).
set -e
R=/mnt/c/1/course-plan/run
D=$R/signoff/gpu-netlist-20261220
rm -rf "$D"; mkdir -p "$D/scripts"
cp "$R/gate-gpu-base-results.json" "$R/gate-gpu-opt-results.json" \
   "$R/dist/gpu_netlist_pre.json" "$R/dist/gpu_netlist_post.json" "$D/"
cp "$R/logs/gpu_gate_base.out" "$D/gpu_gate_base_1000.log"
for f in gpu_base_launch.sh gpu_base_launch2.sh gpu_base_launch3.sh collect_gate_gpu.sh; do
  [ -f "$R/sh/$f" ] && cp "$R/sh/$f" "$D/scripts/$f"
done
for f in gpu_gate_run_base.py gpu_gate_records.py gpu_gate_run.py; do
  [ -f "$R/py/$f" ] && cp "$R/py/$f" "$D/scripts/$f"
done
cat > "$D/README.md" <<'EOF'
# GPU 布线后网表 1000 题（优化前/后）证据（清单 v9 / 2026-12-20）

- 模型：gate-rtl-w1nt = `physical/gpu/top/6_final.v.gz` + q0..q3 象限门级网表 + 4 个 OpenRAM 行为宏（Verilator，无 --timing，10 ns）；与 v8 的优化后 1000 题同一模型。
- 优化前网表臂：host = baseline kernel `gpu-platform-rtl/206dede4…/student_mini`（fault 功能核，输入 1000 冻结 GPU 题 `input-images/6d29f203…/inputs.bin`），脚本 `gpu_gate_run_base.py --workers 6`（曾 2 次重启续跑），结果 `gate-gpu-base-results.json`（1000/1000 match_rtl），逐题转 checklist 记录 `gpu_netlist_pre.json`。
- 优化后网表臂：`gate-gpu-opt-results.json`（v8 已跑，1000/1000），转记录 `gpu_netlist_post.json`。
- 说明：逐题比较项 = status / bits / selected / primitive / instructions 与对应 RTL 臂一致；门级 cycles 比 RTL 慢（gate-rtl-w1nt 为无 --timing 行为模型），只用于正确性判定，不用于 D.1 提速比。
- 复现：`python3 run/py/gpu_gate_run_base.py --workers 8` → `python3 run/py/gpu_gate_records.py --gate run/gate-gpu-base-results.json --rtl run/gpu-fault-base-results.json --out run/dist/gpu_netlist_pre.json`；优化后同理（v8：`run/py/gpu_gate_run.py`、`collect_gate_gpu.sh`）。
EOF
cd "$D"
find . -type f ! -name SHA256SUMS -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS
echo PACK_GPU_NETLIST_OK
ls -l
