#!/usr/bin/env bash
# 清单第 3 步完整复现：baseline 输入 → 课程入口（同一 ROM 跑 1000 条 + native Nano）→ 与 golden 联合
# 运行方式（在 WSL 内、以 h18 身份）：
#   wsl.exe -d Ubuntu -- bash /mnt/c/1/routeB-env-record/logs/10-run-cpu-combined.sh
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$SRC" || exit 1
PY=.venv/bin/python

# 0) 前置（只需一次，均属 D12/D14/D15 修补）
mkdir -p /mnt/e/open-soc-ai-labs-temp/persistent-ppa
[ -e /home/soclab/tools/verilator-5.040 ] || {
  mkdir -p /home/soclab/tools
  ln -s /home/h18/course/tools/verilator-5.040 /home/soclab/tools/verilator-5.040
}
[ -f shared/rtl/exp_q15_q6.mem ] || $PY - <<'PYEOF'
import sys
from pathlib import Path
ROOT = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
sys.path[:0] = [str(ROOT), str(ROOT/'shared/python')]
from soc_ai_labs.rtl_oracle import exp_q15_lut, silu_q11_lut
(ROOT/'shared/rtl/exp_q15_q6.mem').write_text('\n'.join(f'{w & 0xffff:04x}' for w in exp_q15_lut())+'\n')
(ROOT/'shared/rtl/silu_q11_q6.mem').write_text('\n'.join(f'{w & 0xffff:04x}' for w in silu_q11_lut())+'\n')
PYEOF

# 1) 冻结向量 → baseline 输入（1,936,000 B）
mkdir -p build/student-mini/vectors
cp -n ../data/golden/vectors.jsonl build/student-mini/vectors/vectors.jsonl
$PY scripts/export_student_mini_input.py \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --output build/student-mini/input-images

# 2) 课程入口：1000 条 baseline + native Nano 同一 ROM
BASE=build/student-mini/input-images/8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238
# 重跑前必须删旧工作区（脚本 exist_ok=False）
rm -rf build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817
$PY scripts/run_student_mini_combined_cpu_v2.py \
  --image-dir build/student-mini/native-image-local \
  --baseline-input-dir "$BASE"

# 3) 与冻结 golden 逐条联合（数值门）
WORK=$(ls -d build/student-mini/combined-cpu-v2/*/ | tail -1)
$PY scripts/assemble_student_mini_combined_cpu_results.py \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --work "${WORK%/}" \
  --image-dir build/student-mini/native-image-local
