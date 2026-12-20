#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
echo "== magic head"; head -20 /home/h18/edatools/bin/magic
echo "== create venv"
if [ ! -x /home/h18/openramvenv/bin/python3 ]; then
  /home/h18/py311/bin/python3 -m venv /home/h18/openramvenv >/dev/null 2>&1 || echo VENV_FAIL
fi
/home/h18/openramvenv/bin/python3 --version 2>&1
echo "== pip install"
timeout 900 /home/h18/openramvenv/bin/pip install -q --upgrade pip 2>&1 | tail -2
timeout 1200 /home/h18/openramvenv/bin/pip install -q "numpy==1.26.4" "scipy==1.13.1" "scikit-learn==1.5.2" "python-subunit==1.4.4" "unittest2==1.1.0" 2>&1 | tail -5
echo "PIP_RC=$?"
/home/h18/openramvenv/bin/python3 -c "import numpy, scipy, sklearn; print('NUMPY', numpy.__version__, 'SCIPY', scipy.__version__)" 2>&1 | tail -2
echo "== magic batch test"
mkdir -p /home/h18/edatools/mtest
cat > /home/h18/edatools/mtest/t.tcl <<'EOF'
puts "MAGIC_BATCH_OK"
quit -noprompt
EOF
PDK_ROOT=/opt/or/share/pdk timeout 60 magic -dnull -noconsole -rcfile /opt/or/share/pdk/sky130A/libs.tech/magic/sky130A.magicrc /home/h18/edatools/mtest/t.tcl 2>&1 | tail -5
