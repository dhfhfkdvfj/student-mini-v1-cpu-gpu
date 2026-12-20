#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== readmemh occurrences"
grep -n 'readmemh' "$G/gateware/sim.v" | head -20
echo "== module decls"
grep -n '^module' "$G/gateware/sim.v" | head -20
echo "== mem module params"
grep -n 'MEM_SIZE\|ADDR_BITS\|mem_size\|SIZE *=' "$G/gateware/../gateware/"*.v 2>/dev/null | head
echo "== sim_mem.init contents"
head -3 "$G/gateware/sim_mem.init"
echo "== generated soc header dir"
ls "$G/software/include/generated/" | head
echo "== memory regions in soc.h"
grep -n 'define ' "$G/software/include/generated/soc.h" | head -40
echo "== linker / crt0"
grep -rn 'ORIGIN\|LENGTH' "$G/software/include/generated/linker.ld" 2>/dev/null | head
ls "$G/software/include/generated/" | grep -i 'ld\|region' | head
