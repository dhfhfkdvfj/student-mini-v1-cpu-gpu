#!/bin/bash
D=/opt/orfs/flow/designs/sky130hd/q22_pow2
echo "=== design dir ==="
ls -la "$D"
echo "=== config.mk ==="
cat "$D/config.mk" 2>/dev/null | head -40
echo "=== previous logs ==="
ls -la /opt/orfs_run.log /opt/orfs_run2.log 2>/dev/null
tail -30 /opt/orfs_run2.log 2>/dev/null
echo "=== package ppa common.mk ==="
sed -n 1,40p /mnt/c/1/student-mini-v1-cpu-gpu/sources/ppa/designs/gpu-vortex-b0/common.mk 2>/dev/null
echo "=== package ppa openram ==="
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/ppa/openram | head
