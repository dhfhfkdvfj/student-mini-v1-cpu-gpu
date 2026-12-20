#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
cat > /home/h18/edatools/mtest/t.tcl <<'EOF'
puts "MAGIC_BATCH_OK"
quit -noprompt
EOF
echo "== direct magicdnull"
PDK_ROOT=/opt/or/share/pdk timeout 60 /home/h18/edatools/root/usr/lib/x86_64-linux-gnu/magic/tcl/magicdnull -nowrapper -rcfile /opt/or/share/pdk/sky130A/libs.tech/magic/sky130A.magicrc /home/h18/edatools/mtest/t.tcl; echo "RC=$?"
echo "== wrapper magic"
PDK_ROOT=/opt/or/share/pdk timeout 60 /home/h18/edatools/bin/magic -dnull -noconsole /home/h18/edatools/mtest/t.tcl; echo "RC=$?"
