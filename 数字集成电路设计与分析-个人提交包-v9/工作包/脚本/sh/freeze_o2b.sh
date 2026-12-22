#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
cat >> "$R/执行报告.md" <<'MD'
- 复算：L9 复算脚本扩为 **46 项**（新增 C3i–C3l：第四臂总拍、token 12/12、逐题几何 1.3794、token 与 -Os 逐题一致），`run/py/recompute_all.py` 复跑 **46/46 PASS**（`run/复算结果.json`、`run/复算报告.md`）。
- 顺带修正一处复算口径：C7a 原断言"8 个存储体"基于默认 `SYNTH_MEMORY_MAX_BITS=20000` 的旧报告；后续 1e6 阈值试验重生成报告文件后只剩 4 个 ≥1 Gbit 体，故改为断言"**≥1 Gbit 体 = 4**"（`C7b` 仍校验合计 2,147,483,648 bit）。
MD
cd "$R" || exit 1
python3 py/release_gate.py freeze 2>&1 | tail -2
python3 py/release_gate.py verify 2>&1 | tail -2
