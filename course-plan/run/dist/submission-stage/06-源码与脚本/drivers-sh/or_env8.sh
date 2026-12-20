#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
PDK_ROOT=/opt/or/share/pdk timeout 60 /home/h18/edatools/bin/magic -dnull -noconsole <<'EOF'
puts "MAGIC_STDIN_OK"
quit -noprompt
EOF
echo "RC=$?"
echo "== options env/use_nix handling"
grep -rn "use_nix" /home/h18/openram/compiler /home/h18/openram/openram 2>/dev/null | head
echo "== init_openram"
grep -rn "def init_openram" /home/h18/openram/compiler | head
echo "== tools lookup"
grep -rn "which\|magic_exe\|spice_exe" /home/h18/openram/compiler/base/lef.py | head -10
