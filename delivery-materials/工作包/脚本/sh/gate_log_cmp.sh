#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$SRC/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
G=/home/h18/sta-tmp/gate-env
echo "== original library.log verilator line count/size"
grep -c "verilator --build" "$W/library.log" || true
grep -n "verilator --build" "$W/library.log" | head -3 | cut -c1-200
L=$(grep -n "verilator --build" "$W/library.log" | head -1 | cut -d: -f1)
if [ -n "${L:-}" ]; then
  sed -n "${L}p" "$W/library.log" > "$G/orig_vline.txt"
  wc -c "$G/orig_vline.txt"
  echo "orig mentions VX_mem_data_adapter: $(grep -c VX_mem_data_adapter "$G/orig_vline.txt")"
  echo "orig mentions rtlsim_shim.sv: $(grep -c 'rtlsim_shim.sv' "$G/orig_vline.txt")"
  echo "orig mentions gpu_platform_pkg: $(grep -c gpu_platform_pkg "$G/orig_vline.txt")"
  python3 - "$G/orig_vline.txt" <<'PY'
import sys
s=open(sys.argv[1]).read().split()
print("nargs", len(s))
print("sv files:", sum(1 for x in s if x.endswith(".sv")), "v files:", sum(1 for x in s if x.endswith(".v")))
print("has --cc:", s.count("--cc"), "has --top-module:", s.count("--top-module"))
i = s.index("--cc") if "--cc" in s else -1
print("around --cc:", s[max(0,i-3):i+4] if i>=0 else None)
PY
fi
echo "== our build log verilator line"
grep -n "verilator --build" "$G/build-gate.log" | head -2 | cut -c1-120
