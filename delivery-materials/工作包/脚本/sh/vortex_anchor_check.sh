#!/bin/bash
cd /home/h18/course/vortex-src/vortex-master || exit 1
echo "== anchors =="
grep -c 'find "\$source_dir" -type d -path "\$source_pattern"' configure || echo "configure anchor MISSING"
echo "-- processor eval/mem_bus_reset:"
grep -n 'void eval()' sim/rtlsim/processor.cpp | head -3
grep -n 'void mem_bus_reset()' sim/rtlsim/processor.cpp | head -3
echo "-- rtlsim files:"
ls -l sim/rtlsim/Makefile sim/rtlsim/rtlsim_shim.sv 2>&1
grep -c 'Vortex vortex' sim/rtlsim/rtlsim_shim.sv
echo "-- sw/runtime/simx + kernel:"
ls -d sw/runtime sw/kernel hw 2>&1
echo "-- anchored seam text:"
python3 - <<'EOF'
src=open('sim/rtlsim/processor.cpp').read()
anchor='''    if (cout_drainer) cout_drainer->tick(); // final flush

    this->cout_flush();
  }
'''
print('status anchor count', src.count(anchor))
import re
pat=r'  void eval\(\) \{[\s\S]*?\n  \}\n\n  void mem_bus_reset\(\)'
print('timing pattern match', len(re.findall(pat, src)))
EOF
