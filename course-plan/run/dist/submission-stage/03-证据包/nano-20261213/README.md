# Nano 12 题证据包（2026-12-13）

- `nano12.json`：12 题逐题的镜像 SHA-256、prompt_tokens、期望 token、CPU token、宿主参考 token、status、elapsed_cycles、console.log 路径。
- `nano12.out` / `nano12_resume.out`：两轮运行的原始日志（首轮 6 题因镜像目录已存在而失败，续跑修复）。
- 复现：`python3 run/py/nano12.py`（或 `nano12_resume.py` 补跑失败题）。
- 结论：12/12 期望 token 一致、12/12 宿主参考一致。
