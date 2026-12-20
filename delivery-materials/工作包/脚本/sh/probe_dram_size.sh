#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== soc.h mem_map"
grep -n 'MAIN_RAM\|UNCACHED_DRAM\|SRAM\|ROM' "$G/software/include/generated/soc.h" | head -12
echo "== soc.py sdram size"
grep -rn 'sdram\|SDRAM' /home/h18/course/student-mini-v1-cpu-gpu/sources/python -l 2>/dev/null | head
grep -rn 'add_sdram\|size=' /home/h18/course/student-mini-v1-cpu-gpu/sources/python/*/*.py 2>/dev/null | grep -i 'sdram\|dram_size\|size *= *0x' | head -12
echo "== sim.v memory model"
grep -n 'MEM_SIZE\|mem_size\|0x100000\|RAM_SIZE' "$G/gateware/sim.v" | head -15
echo "== init file sizes"
ls -la "$G/gateware/"*.init | head -20
echo "== litex sim dram params"
grep -rn 'SDRAM\|sdram' /home/h18/course/student-mini-v1-cpu-gpu/sources/python/soc_ai_labs/*.py 2>/dev/null | head -20
