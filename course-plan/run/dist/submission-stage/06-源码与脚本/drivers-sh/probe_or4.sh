#!/bin/bash
export PATH=/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH
echo "== example sky130 config"
cat /home/h18/openram/macros/sram_configs/sky130_sram_4kbyte_1rw_32x1024_8.py
echo "== sky130 tech.py (paths)"
grep -nE "magic|spice|PDK|pdk|GDS|LEF|\.lib|tech" /home/h18/openram/technology/sky130/tech/tech.py | head -60
echo "== libgen/analytical"
grep -nE "analytical|delay|characterize" /home/h18/openram/compiler/characterizer/lib.py | head -40
echo "== sram_compiler.py opts"
grep -nE "argparse|add_argument" /home/h18/openram/sram_compiler.py | head -40
echo "== sky130 setup scripts"
ls /home/h18/openram/technology/setup_scripts | head
