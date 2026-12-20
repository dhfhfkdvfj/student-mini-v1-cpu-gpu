#!/bin/bash
# L1: 收集版本绑定所需的全部版本号与 SHA，输出原始清单
set -u
OUT=/mnt/c/1/course-plan/run/版本绑定原始.txt
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
ORFS=/home/h18/orfs/flow

{
echo "== generated (UTC) =="; date -u +%Y-%m-%dT%H:%M:%SZ
echo
echo "== host =="
lscpu 2>/dev/null | egrep 'Model name|^CPU\(s\)|Thread|Core|Socket' || true
free -h | head -3
uname -a
cat /etc/os-release | egrep '^(NAME|VERSION)='
echo
echo "== toolchain =="
for t in yosys openroad sta klayout verilator iverilog gcc g++ python3; do
  p=$(command -v "$t" 2>/dev/null || true)
  echo "which $t -> ${p:-<none>}"
done
yosys -V 2>&1 | head -1
openroad -version 2>&1 | head -2
/opt/or/bin/sta -version 2>&1 | head -2
python3 -V
python3 -c "import numpy; print('numpy', numpy.__version__)" 2>&1
python3 -c "import klayout.db as k; print('klayout-python', getattr(k,'__version__','?'))" 2>&1
gcc --version 2>&1 | head -1
iverilog -V 2>&1 | head -2
verilator --version 2>&1 | head -1
ls -l /opt/ord/bin/openroad /opt/or/bin/sta 2>/dev/null
echo
echo "== ORFS checkout =="
( cd "$ORFS" && git rev-parse HEAD 2>/dev/null; git log -1 --format='%H %ci' 2>/dev/null ) || echo "<no git>"
echo "-- platform hashes --"
( cd "$ORFS" && sha256sum platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib platforms/sky130hd/rcx_patterns.rules 2>/dev/null
  ls platforms/sky130hd/lef/*.lef 2>/dev/null | while read f; do sha256sum "$f"; done )
echo
echo "== package identity =="
cd "$PKG" || exit 1
sha256sum SPEC.json 2>/dev/null
for f in README.md README.rst docs/README.md; do [ -f "$f" ] && sha256sum "$f"; done
echo "-- arrays (quantized model weights) --"
ls -l data/arrays/*.npz 2>/dev/null
sha256sum data/arrays/*.npz 2>/dev/null
echo "-- nano --"
ls -l data/nano/* 2>/dev/null
sha256sum data/nano/model-card.json data/nano/sessions.json 2>/dev/null
echo "-- frozen dataset aggregates --"
for d in data/golden data/records data/resources data/summary; do
  n=$(find "$d" -type f 2>/dev/null | wc -l)
  agg=$(find "$d" -type f -print0 2>/dev/null | sort -z | xargs -0 sha256sum 2>/dev/null | sha256sum | cut -d' ' -f1)
  echo "$d files=$n aggregate_sha256=$agg"
done
echo "-- candidates/results --"
sha256sum data/candidates.json 2>/dev/null
[ -f data/records/results.json ] && sha256sum data/records/results.json 2>/dev/null
echo
echo "== RTL under test (route A) =="
ls -l sources/shared/rtl/*.sv 2>/dev/null
sha256sum sources/shared/rtl/*.sv 2>/dev/null | head -30
sha256sum integration/litex/soc.py 2>/dev/null
echo
echo "== ORFS design state =="
( cd "$ORFS" && sha256sum designs/sky130hd/cpu_accel/config.mk designs/sky130hd/cpu_accel/constraint.sdc 2>/dev/null )
echo "-- final artifacts --"
ls -l results/sky130hd/sim/base/6_final.{odb,def,v,sdc,spef,cdl,gds} 2>/dev/null || true
( cd results/sky130hd/sim/base 2>/dev/null && sha256sum 6_final.gds 6_final.cdl 6_final.sdc 6_final.v 6_final.odb 6_final.spef 6_final.def 2>/dev/null )
} > "$OUT" 2>&1

echo "WROTE $OUT"
wc -l "$OUT"
