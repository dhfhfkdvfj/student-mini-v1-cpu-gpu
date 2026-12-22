#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
SRC=$B/gate-rtl-w1
DST=$B/gate-rtl-w1nt
echo "== memory/disk"
free -m | head -3
df -h /home /mnt/c | tail -3
if [ -d "$DST" ]; then echo "DST exists"; else echo "copying..."; cp -a "$SRC" "$DST"; echo "copy rc=$?"; fi
echo "== patch config.mk"
sed -i "s#gate-rtl-w1#gate-rtl-w1nt#g" "$DST/vortex-build/config.mk"
grep -nE 'VORTEX_HOME|INSTALLDIR|VERILATOR_PATH' "$DST/vortex-build/config.mk"
echo "== patch processor.cpp eval"
P="$DST/source/sim/rtlsim/processor.cpp"
python3 - "$P" <<'PY'
import sys,re
p=sys.argv[1]
s=open(p).read()
old='''  void eval() {
    // Explicit 1 ps context units: 5,000 ps per half-cycle = 100 MHz.
    // Drain every real OpenRAM delay event, never suppress model delays.
    const uint64_t boundary = context_->time() + 5000;
    auto evaluate = [&]() {
      device_->eval();
    #ifdef VCD_OUTPUT
      if (sim_trace_enabled()) tfp_->dump(context_->time());
    #endif
    #ifdef SAIF_OUTPUT
      if (sim_trace_enabled()) sfp_->dump(context_->time());
    #endif
    };
    evaluate();
    while (device_->eventsPending() && device_->nextTimeSlot() < boundary) {
      context_->time(device_->nextTimeSlot());
      evaluate();
    }
    context_->time(boundary);
    ++timestamp;
  }'''
new='''  void eval() {
    // non-timing model: zero-delay gate netlist, one eval per call
    device_->eval();
    ++timestamp;
  }'''
if old not in s:
    print("EVAL BLOCK NOT FOUND")
    raise SystemExit(1)
s=s.replace(old,new,1)
open(p,'w').write(s)
print("eval patched")
PY
echo "== patch rtlsim Makefile timing flags"
M="$DST/source/sim/rtlsim/Makefile"
sed -i 's/ --timing --timescale-override 1ns\/1ps / /' "$M"
sed -i 's/-MAKEFLAGS OPT_FAST=-O2 -MAKEFLAGS OPT_GLOBAL=-O2/-MAKEFLAGS OPT_FAST=-O3 -MAKEFLAGS OPT_GLOBAL=-O3/' "$M"
grep -n 'timescale\|timing\|OPT_FAST' "$M" | head
echo "== check config stamp copy"
ls "$DST/vortex-build/sw/runtime/rtlsim_config.stamp" 2>/dev/null
grep -c 'timing' "$DST/vortex-build/sw/runtime/rtlsim_config.stamp" 2>/dev/null
echo "== done prep"
