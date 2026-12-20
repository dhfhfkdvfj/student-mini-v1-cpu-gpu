#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== meson?"
ls -l "$SRC"/.venv/bin/meson 2>/dev/null || echo "no venv meson"
command -v meson || echo "no system meson"
"$SRC/.venv/bin/python" -c "import mesonbuild, sys; print('mesonbuild', mesonbuild.__version__)" 2>&1 | head -2
echo "=== Makefile CFLAGS lines"
grep -n 'CFLAGS += -O' "$SRC/integration/litex/native_nano_bios/Makefile"
echo "=== last build log error lines (o2b arm)"
B="$SRC/build/student-mini/native-cpu"
for d in $(ls -td "$B"/*/ | head -3); do echo "-- $d"; grep -m2 -nE 'meson|Error|error:' "$d/build.log" 2>/dev/null | head -3; done
