#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top || exit 1
gzip -dc 6_final.v.gz > /home/h18/sta-tmp/cpu_top_final.v
echo "lines: $(wc -l < /home/h18/sta-tmp/cpu_top_final.v)"
echo "modules:"; grep -n '^module ' /home/h18/sta-tmp/cpu_top_final.v | head
echo "cut hits:"; grep -c 'student_mini_cpu_dfi_output_cut' /home/h18/sta-tmp/cpu_top_final.v
echo "cut boundary hits:"; grep -c 'dfi_output_boundary' /home/h18/sta-tmp/cpu_top_final.v
echo "sky130 cells:"; grep -c '^\s*sky130_' /home/h18/sta-tmp/cpu_top_final.v
echo "rom bank inst refs:"; grep -c 'student_mini_cpu_rom_bank_' /home/h18/sta-tmp/cpu_top_final.v
echo "sram inst refs:"; grep -c 'vortex_sp_32x1024_w4' /home/h18/sta-tmp/cpu_top_final.v
echo "gate-env cpu dir:"; ls /home/h18/sta-tmp/gate-env/cpu | head
