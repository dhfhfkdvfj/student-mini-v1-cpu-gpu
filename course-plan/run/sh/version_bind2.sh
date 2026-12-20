#!/bin/bash
# L1 补充：关键 RTL / SoC 构建 / 终版产物 / 量化模型 的版本哈希
set -u
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
ORFS=/home/h18/orfs/flow
OUT=/mnt/c/1/course-plan/run/版本绑定原始2.txt
{
echo "== openroad =="
/opt/ord/bin/openroad -version 2>&1 | head -3
echo
echo "== key RTL (route A under test) =="
cd "$PKG"
sha256sum \
  sources/shared/rtl/p3_dma_operator_actcache.sv \
  sources/shared/rtl/p3_expert_row_b0.sv \
  sources/shared/rtl/p3_expert_row_b0.sv.bak_pow2 \
  sources/shared/rtl/silu_q11.sv \
  integration/litex/soc.py 2>/dev/null
ls -l sources/shared/rtl/p3_dma_operator_actcache.sv sources/shared/rtl/p3_expert_row_b0.sv 2>/dev/null
echo
echo "== SoC build identity (gateware/bios) =="
find . -path ./build -prune -o -name sim.v -print 2>/dev/null | head
find . -name sim.v -newermt 2026-12-01 2>/dev/null | head -5
for f in $(find . -name sim.v 2>/dev/null | head -3); do ls -l "$f"; sha256sum "$f"; done
for f in $(find . -name '*.bin' -path '*bios*' 2>/dev/null | head -3); do ls -l "$f"; sha256sum "$f"; done
echo
echo "== ORFS final artifacts =="
cd "$ORFS/results/sky130hd/sim/base" 2>/dev/null && { ls -l 6_final.odb 6_final.def 6_final.v 6_final.sdc 6_final.spef 6_final.cdl 6_final.gds 2>/dev/null
  sha256sum 6_final.odb 6_final.def 6_final.v 6_final.sdc 6_final.spef 6_final.cdl 6_final.gds 2>/dev/null; }
echo
echo "== quantization model / arrays toolchain =="
find /mnt/c/1/course-plan -name 'ptq.npz' -o -name '*ptq*' 2>/dev/null | head -10
find "$PKG" -name '*.npz' 2>/dev/null | head
echo "-- npz contents --"
cd "$PKG" && python3 - <<'PY'
import numpy as np, glob
for f in glob.glob('data/arrays/*.npz'):
    z = np.load(f)
    print(f, sorted(z.files))
    for k in sorted(z.files)[:6]:
        a = z[k]
        print('   ', k, a.shape, a.dtype)
PY
echo
echo "== relevant python/driver versions =="
python3 -c "import litex; print('litex', getattr(litex,'__version__','?'))" 2>&1 | head -2
python3 -c "import migen; print('migen', getattr(migen,'__version__','?'))" 2>&1 | head -2
pip list 2>/dev/null | egrep -i 'litex|migen|numpy|klayout|torch' | head -10
} > "$OUT" 2>&1
echo "WROTE $OUT"; wc -l "$OUT"
