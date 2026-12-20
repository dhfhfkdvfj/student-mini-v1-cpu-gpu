#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts with rom/cpu physical"
ls "$PKG/sources/scripts" | grep -i -E 'rom|cpu.*(phys|synth|route|gate)|physical' | head -60
echo "== rom-bank config"
ls -la "$PKG/physical/cpu/rom-bank-00/config" "$PKG/physical/cpu/rom-bank-00/logs" 2>/dev/null
sed -n '1,60p' "$PKG/physical/cpu/rom-bank-00/config/config.mk" 2>/dev/null
echo "== rom bank completion keys"
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/completion.json'
d=json.load(open(p))
print(sorted(d.keys()))
for k in ('status','platform','variant','result_directory','bindings'):
    v=d.get(k)
    if k=='bindings': print('bindings:', list(v.items())[:6])
    else: print(k, v)
EOF
echo "== prepare rom scripts"
for f in prepare_student_mini_cpu_rom_v2_boundary.py prepare_student_mini_cpu_rom_banks.py; do echo "---- $f"; sed -n '1,70p' "$PKG/sources/scripts/$f"; done
echo "== cpu physical script list deeper"
find "$PKG/sources/scripts" -maxdepth 1 -name '*cpu*' | head -80
