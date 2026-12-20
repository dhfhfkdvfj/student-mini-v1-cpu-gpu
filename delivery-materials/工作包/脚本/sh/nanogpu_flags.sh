#!/bin/bash
# Switch the device-side (POCL/LLVM-Vortex) nano codegen flags for the GPU arm.
# usage: nanogpu_flags.sh base|o2b|o2
set -eu
MK=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
BK=$MK.bak_nanogpu
ARM=${1:-base}
if [ ! -f "$BK" ]; then cp -p "$MK" "$BK"; echo "backup created"; fi
cp -p "$BK" "$MK"
if [ "$ARM" = o2b ]; then
  python3 - "$MK" <<'EOF'
import sys
p=sys.argv[1]
s=open(p).read()
old='VX_CFLAGS  += -O3 -mcmodel=medany'
new='VX_CFLAGS  += -O2 -finline-functions -funroll-loops -fpeel-loops -mcmodel=medany'
assert s.count(old)==1, s.count(old)
open(p,'w').write(s.replace(old,new))
EOF
elif [ "$ARM" = o2 ]; then
  python3 - "$MK" <<'EOF'
import sys
p=sys.argv[1]
s=open(p).read()
old='VX_CFLAGS  += -O3 -mcmodel=medany'
new='VX_CFLAGS  += -O2 -mcmodel=medany'
assert s.count(old)==1
open(p,'w').write(s.replace(old,new))
EOF
fi
echo "== device flag line =="
grep -n "VX_CFLAGS  += -O" "$MK"
# device binaries are cached by chipStar/POCL; stale entries would mask the change
rm -rf /home/h18/.cache/chipStar/* 2>/dev/null || true
rm -rf /home/h18/.cache/pocl/* 2>/dev/null || true
echo "caches cleared"
