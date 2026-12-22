import re, pathlib
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp')
src = p.read_text()
if '#include <chrono>' not in src:
    src = src.replace('#include <cstdio>', '#include <cstdio>\n#include <chrono>', 1)
new_head = '''  void tick() {
    static unsigned long long diag_n = 0;
    static unsigned long long diag_memreq = 0;
    static double diag_last = 0.0;
    for (int b = 0; b < VX_CFG_PLATFORM_MEMORY_NUM_BANKS; ++b) {
      if (device_->mem_req_valid[b]) ++diag_memreq;
    }
    ++diag_n;
    if ((diag_n & 0x3FFF) == 0) {
      double now = std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();
      if (now - diag_last >= 2.0) {
        diag_last = now;
        fprintf(stderr, "GATETICK n=%llu busy=%d memreq=%llu pend=%zu dq=%zu ts=%llu\\n",
                diag_n, (int)device_->busy, diag_memreq,
                (size_t)pending_mem_reqs_[0].size(), (size_t)dram_queue_[0].size(),
                (unsigned long long)timestamp);
        fflush(stderr);
      }
    }
    device_->clk = 0;'''
src, n = re.subn(r'  void tick\(\) \{.*?    device_->clk = 0;', new_head, src, count=1, flags=re.S)
print('replaced', n)
assert n == 1
p.write_text(src)
print('patched ok')
