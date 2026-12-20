#!/bin/bash
set +e
echo "--- host"
cat /proc/meminfo | head -3
echo "--- wslconfig"
ls -la /mnt/c/Users/27638/.wslconfig 2>/dev/null
cat /mnt/c/Users/27638/.wslconfig 2>/dev/null
echo "--- pip netgen"
timeout 120 pip download netgen-lvs --no-deps -d /tmp/ngdl 2>&1 | tail -5
echo "--- pip klayout-netgen?"
timeout 60 pip index versions netgen-lvs 2>&1 | tail -3
