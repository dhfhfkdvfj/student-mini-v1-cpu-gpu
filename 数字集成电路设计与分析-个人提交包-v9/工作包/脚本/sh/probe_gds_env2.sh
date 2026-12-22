#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
echo "== gpu physical script macro refs"
grep -n 'LEF\|lib\|SIZE\|macro\|sp_\|dp_' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_gpu_physical.py 2>/dev/null | head -40
echo "== q0 config files"
ls -la $P/gpu/vortex_physical_top_q0/
ls -la $P/gpu/vortex_physical_top_q0/config/ 2>/dev/null | head
echo "== q0 inputs/config grep LEF"
grep -o 'lef[^,}"]*' $P/gpu/vortex_physical_top_q0/inputs.json 2>/dev/null | head -20
grep -o 'vortex_[a-z0-9_]*\.lef' $P/gpu/vortex_physical_top_q0/inputs.json 2>/dev/null | sort -u | head
echo "== q0 abstract"
ls -la $P/gpu/vortex_physical_top_q0/abstract/ 2>/dev/null
echo "== q0 spef head"
zgrep -m1 '^\*DESIGN' $P/gpu/vortex_physical_top_q0/6_final.spef.gz 2>/dev/null
echo "== cpu top inputs lef refs"
grep -o 'vortex_[a-z0-9_]*\.lef' $P/cpu/top/inputs.json 2>/dev/null | sort -u | head
echo "== rom-bank abstract lef head"
ls -la $P/cpu/rom-bank-00/abstract/ 2>/dev/null
zcat $P/cpu/rom-bank-00/abstract/*_lef.gz 2>/dev/null | head -30
echo "== quadrant abstract lef head"
zcat $P/gpu/vortex_physical_top_q0/abstract/*_lef.gz 2>/dev/null | head -40
echo "== quadrant abstract pin lines"
zcat $P/gpu/vortex_physical_top_q0/abstract/*_lef.gz 2>/dev/null | grep -n 'PIN \|SIZE \|LAYER \|RECT \|DIRECTION' | head -40
echo "== cpu top component sample"
zcat $P/cpu/top/6_final.def.gz 2>/dev/null | grep -m5 'vortex_sp_32x1024_w4\|student_mini_cpu_rom_bank_00' | head
echo "== q0 def macro sample"
zcat $P/gpu/vortex_physical_top_q0/6_final.def.gz 2>/dev/null | grep -m5 'vortex_sp_\|vortex_dp_' | head
