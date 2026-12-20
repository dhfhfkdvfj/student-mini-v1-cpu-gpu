from pathlib import Path
import sys, shutil

G = Path("/home/h18/sta-tmp/gate-env")
B = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini")
src = (G / "rtl-orig" / "processor.cpp").read_text()
dst = B / "gate-rtl-w1nt" / "source" / "sim" / "rtlsim" / "processor.cpp"

old = """  void eval() {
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
  }
"""
new = """  void eval() {
    // non-timing model: zero-delay gate netlist, one eval per call
    device_->eval();
    ++timestamp;
  }
"""
if old not in src:
    sys.exit("OLDBLOCK_NOT_FOUND")
if dst.exists():
    shutil.copy2(dst, dst.with_suffix(".cpp.bak_diag"))
out = src.replace(old, new)
dst.write_text(out)
print("CLEAN_PROC_WRITTEN", len(out))
print("eval_non_timing", "non-timing model" in out)
print("has_fprintf", "fprintf" in out)
