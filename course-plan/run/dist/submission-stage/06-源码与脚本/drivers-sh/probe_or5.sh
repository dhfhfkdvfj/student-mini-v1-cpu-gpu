#!/bin/bash
echo "== common"; cat /home/h18/openram/macros/sram_configs/sky130_sram_common.py
echo "== openram.mk"; cat /home/h18/openram/openram.mk 2>/dev/null | head -60
echo "== env refs"; grep -rnE "PDK_ROOT|SPICE_MODEL_DIR|OPENRAM_TECH|OPENRAM_HOME|MAGIC" /home/h18/openram/technology/sky130/tech/tech.py /home/h18/openram/common.py /home/h18/openram/globals.py 2>/dev/null | head -40
echo "== sky130.lib.spice"; ls -la /opt/or/share/pdk/sky130A/libs.tech/ngspice/sky130.lib.spice 2>&1
echo "== openram docs install"; ls /home/h18/openram/docs; sed -n '1,120p' /home/h18/openram/docs/source/install.rst 2>/dev/null | head -80
