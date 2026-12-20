#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/sources/physical
echo "=== cpu/top ==="
ls -la "$P/cpu/top" 2>/dev/null
echo "=== gpu/top ==="
ls -la "$P/gpu/top" 2>/dev/null
echo "=== gpu partitions ==="
ls "$P/gpu" 2>/dev/null
echo "=== q22 report ==="
tail -40 /opt/orfs/flow/logs/sky130hd/q22_pow2/base/6_report.log 2>/dev/null
echo "=== q22 final ==="
grep -E "wns|tns|slack|violat|Design area|Total area" /opt/orfs/flow/reports/sky130hd/q22_pow2/base/*.rpt 2>/dev/null | head -20
ls /opt/orfs/flow/reports/sky130hd/q22_pow2/base 2>/dev/null
