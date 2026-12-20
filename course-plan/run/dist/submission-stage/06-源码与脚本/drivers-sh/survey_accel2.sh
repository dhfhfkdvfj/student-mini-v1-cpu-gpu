#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "=== candidate mentions in integration/"
grep -rn "candidate" integration/litex/soc.py | head -20
echo "=== build_soc signature"
sed -n '455,500p' integration/litex/soc.py
echo "=== C sources touching accelerator registers"
grep -rn "ACCEL\|accelerator_start\|litex_accelerator\|0xE0000000\|ACCELERATOR_BASE" --include=*.c --include=*.h integration/ software/ | head -30
