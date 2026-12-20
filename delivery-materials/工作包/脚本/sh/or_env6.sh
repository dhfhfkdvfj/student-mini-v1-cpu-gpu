#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
sed -i 's|^MAGIC_WISH=.*|MAGIC_WISH=wish8.6|' /home/h18/edatools/bin/magic
echo "== magic line16"; sed -n '14,18p' /home/h18/edatools/bin/magic
cat > /home/h18/edatools/mtest/t.tcl <<'EOF'
puts "MAGIC_BATCH_OK"
quit -noprompt
EOF
PDK_ROOT=/opt/or/share/pdk timeout 60 magic -dnull -noconsole /home/h18/edatools/mtest/t.tcl 2>&1 | tail -4
echo "== config"; cat /home/h18/openram/macros/sram_configs/sky130_sram_4kbyte_1rw_32x1024_8.py
echo "== common"; cat /home/h18/openram/macros/sram_configs/sky130_sram_common.py
echo "== tech env refs"; grep -n "PDK_ROOT\|SPICE_MODEL_DIR\|sky130A" /home/h18/openram/technology/sky130/tech/tech.py | head -20
echo "== options parse"; grep -n "use_nix\|use_nix" /home/h18/openram/compiler/options.py | head; sed -n '1,80p' /home/h18/openram/compiler/options.py | head -5
