#!/bin/bash
echo "=== q22 results ==="
R=/opt/orfs/flow/results/sky130hd/q22_pow2/base
ls -la "$R" 2>/dev/null | tail -20
echo "=== logs ==="
ls /opt/orfs/flow/logs/sky130hd/q22_pow2/base 2>/dev/null
echo "=== rcx rules search ==="
find /opt /usr/share -name "rcx_patterns.rules" 2>/dev/null | head
find /opt -iname "*rcx*" 2>/dev/null | head
echo "=== sky130hs platform? ==="
ls -d /opt/orfs/flow/platforms/* 2>/dev/null
echo "=== disk ==="
df -h / | tail -1
