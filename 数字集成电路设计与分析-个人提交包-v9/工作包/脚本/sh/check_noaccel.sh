#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/02202674c8756de3a173a30c36e7644df6cf9a7fcf9c9e811a0e4ab7573d6a52
echo "=== console"
grep -E 'STUDENT_NATIVE_CPU(_BEGIN|_TOKEN|_OPERATOR|_COMPLETE)|STUDENT_NATIVE_CPU status' "$D/console.log" | head -30
echo "=== sim.v accelerator instances"
grep -c 'accelerator_shell' "$D/soc/gateware/sim.v" || true
grep -c 'litex_descriptor_engine' "$D/soc/gateware/sim.v" || true
grep -c 'litex_wishbone_csr_bridge' "$D/soc/gateware/sim.v" || true
echo "=== completion head"
head -c 900 "$D/completion.json"
