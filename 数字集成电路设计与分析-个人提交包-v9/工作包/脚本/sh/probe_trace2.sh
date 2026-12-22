#!/bin/bash
M=/home/h18/course/cpu-src/litex/litex/build/sim/core/Makefile
echo "== litex sim Makefile trace =="
grep -n -i -E 'trace|fst|vcd' "$M" | head -20
echo "== sim 运行 --help 里的 trace 选项 =="
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/soc/gateware
ls -l "$B" | head -12
"$B/obj_dir/Vsim" --help 2>&1 | grep -i -E 'trace|vcd|dump' | head -10
