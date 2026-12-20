#!/bin/bash
R=/home/h18/edatools/root
mkdir -p /home/h18/edatools/bin
sed -e "s#/usr/lib/x86_64-linux-gnu/magic#$R/usr/lib/x86_64-linux-gnu/magic#g" \
    -e "s#/usr/bin/wish8.6#/usr/bin/env wish8.6#" $R/usr/bin/magic > /home/h18/edatools/bin/magic
chmod +x /home/h18/edatools/bin/magic
echo "== ldd magicdnull"; ldd $R/usr/lib/x86_64-linux-gnu/magic/tcl/magicdnull 2>&1 | grep -i 'not found'
echo "== libs missing ngspice"; ldd $R/usr/bin/ngspice 2>&1 | grep -i 'not found'
echo "== magic test"; cd /home/h18 && HOME=/home/h18 timeout 30 /home/h18/edatools/bin/magic -dnull -noconsole -T /dev/null <<'EOF' 2>&1 | tail -5
puts "MAGIC_OK"
quit
EOF
echo "== grep magic tech"; grep -rn "sky130A.tech\|magic_tech\|tech_file" /home/h18/openram/technology/sky130/tech/tech.py | head
echo "== grep magic cmd"; grep -rnE "magic|subprocess" /home/h18/openram/compiler/*.py /home/h18/openram/compiler/base/*.py 2>/dev/null | grep -iE "magic|subprocess" | head -30
