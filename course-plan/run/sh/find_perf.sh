#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
echo "== PERF print sites =="
grep -rn 'PERF' "$V/sim" "$V/sw" "$V/hw" 2>/dev/null | grep -v '\.o:' | head -30
echo "== dcache: sites =="
grep -rn '"dcache:\|dcache:' "$V/sim" "$V/sw" 2>/dev/null | head -10
echo "== memory: sites =="
grep -rn 'memory: reqs\|"memory:' "$V/sim" "$V/sw" 2>/dev/null | head -10
echo "== existing rtlsim binary =="
ls -la "$V/build/sim/rtlsim/" 2>/dev/null | head
find "$V/build" -maxdepth 3 -name 'Vortex' -o -maxdepth 3 -name '*.so' 2>/dev/null | head
