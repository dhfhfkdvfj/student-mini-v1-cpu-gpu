#!/bin/bash
grep -n "MAGIC_WISH" /home/h18/edatools/bin/magic | head -20
echo "== wish"; ls /home/h18/edatools/root/usr/bin | grep -i wish; which wish wish8.6 2>&1
echo "== magic root bin"; ls /home/h18/edatools/root/usr/lib/x86_64-linux-gnu/magic/tcl/ 2>/dev/null | head -20
echo "== test wish"; /home/h18/edatools/root/usr/bin/wish8.6 <<'EOF' 2>&1 | head -3
puts WISH_OK
exit
EOF
echo "== test magic direct"
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
cat > /home/h18/edatools/mtest/t.tcl <<'EOF'
puts "MAGIC_BATCH_OK"
quit -noprompt
EOF
PDK_ROOT=/opt/or/share/pdk timeout 60 magic -dnull -noconsole /home/h18/edatools/mtest/t.tcl 2>&1 | tail -6
