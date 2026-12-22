#!/bin/bash
set -u
cd /mnt/c/1/course-plan || exit 1
D=run/signoff/nano-20261213
mkdir -p "$D"
cp -f run/wp5-cpu-nano12.json "$D/nano12.json"
cp -f run/logs/nano12.out "$D/nano12.out"
cp -f run/logs/nano12_resume.out "$D/nano12_resume.out"
cat > "$D/README.md" <<'EOF'
# Nano 12 题证据包（2026-12-13）

- `nano12.json`：12 题逐题的镜像 SHA-256、prompt_tokens、期望 token、CPU token、宿主参考 token、status、elapsed_cycles、console.log 路径。
- `nano12.out` / `nano12_resume.out`：两轮运行的原始日志（首轮 6 题因镜像目录已存在而失败，续跑修复）。
- 复现：`python3 run/py/nano12.py`（或 `nano12_resume.py` 补跑失败题）。
- 结论：12/12 期望 token 一致、12/12 宿主参考一致。
EOF
ls -l "$D"
echo "== freeze =="
python3 run/py/release_gate.py freeze 2>&1 | tail -2
python3 run/py/release_gate.py verify 2>&1 | tail -2
