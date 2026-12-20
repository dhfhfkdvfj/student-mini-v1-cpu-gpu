#!/usr/bin/env bash
set -u
T=/mnt/d/open-soc-ai-labs-vortex-tools
V=/mnt/d/open-soc-ai-labs-vortex
echo "== tools =="
ls "$T" 2>/dev/null
echo "== key binaries =="
for b in "$T/verilator/bin/verilator" "$T/sv2v/bin/sv2v" "$T/chipstar/bin/cucc" "$T/llvm-vortex/bin/clang" "$T/riscv/bin/riscv32-unknown-elf-gcc"; do
  [ -x "$b" ] && echo "OK $b" || echo "MISS $b"
done
echo "== system =="
for c in yosys verilator sv2v iverilog gcc-c++ riscv64-unknown-elf-gcc; do printf "%s: " $c; command -v $c || echo absent; done
echo "== oss-cad =="
ls -d /home/soclab/tools/oss-cad-suite 2>/dev/null || echo "no /home/soclab"
echo "== vendor build dirs =="
ls "$V/build" 2>/dev/null | head
ls "$V/build/simx" 2>/dev/null | head -5
echo "== simx makefile target =="
grep -n "gen-sources\|sv2v\|PREFIX" "$V/hw/syn/yosys/Makefile" | head -20
