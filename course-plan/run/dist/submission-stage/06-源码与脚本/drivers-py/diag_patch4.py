import pathlib
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp')
s = p.read_text()

def rep(old, new):
    global s
    n = s.count(old)
    if n != 1:
        raise SystemExit(f'anchor count {n}: {old[:60]!r}')
    s = s.replace(old, new)

rep("  int dcr_write(uint32_t addr, uint32_t value) {\n    device_->dcr_req_valid = 1;",
    "  int dcr_write(uint32_t addr, uint32_t value) {\n    fprintf(stderr, \"DCRW addr=%03x val=%08x\\n\", addr, value); fflush(stderr);\n    device_->dcr_req_valid = 1;")

rep("  int dcr_read(uint32_t addr, uint32_t tag, uint32_t* value) {\n    device_->dcr_req_valid = 1;",
    "  int dcr_read(uint32_t addr, uint32_t tag, uint32_t* value) {\n    fprintf(stderr, \"DCRR addr=%03x\\n\", addr); fflush(stderr);\n    device_->dcr_req_valid = 1;")

rep("    *value = device_->dcr_rsp_data;",
    "    *value = device_->dcr_rsp_data;\n    fprintf(stderr, \"DCRRVAL addr=%03x val=%08x\\n\", addr, (unsigned)*value); fflush(stderr);")

rep("    // pulse start for one cycle\n    device_->start = 1;\n    this->tick();\n    device_->start = 0;",
    "    // pulse start for one cycle\n    fprintf(stderr, \"RUN start pulse ts=%llu\\n\", (unsigned long long)timestamp); fflush(stderr);\n    device_->start = 1;\n    this->tick();\n    device_->start = 0;")

rep("    for (uint32_t i = 0; !device_->busy && i < NO_WORK_TIMEOUT; ++i) {\n      this->tick();\n    }",
    "    for (uint32_t i = 0; !device_->busy && i < NO_WORK_TIMEOUT; ++i) {\n      this->tick();\n    }\n    fprintf(stderr, \"RUN busy_after_wait=%d ts=%llu\\n\", (int)device_->busy, (unsigned long long)timestamp); fflush(stderr);")

rep("    ++diag_n;\n    if ((diag_n & 0x3FFF) == 0) {",
    "    ++diag_n;\n    static int diag_seen_mem = 0;\n    if (!diag_seen_mem && diag_memreq > 0) {\n      diag_seen_mem = 1;\n      fprintf(stderr, \"FIRST_MEMREQ n=%llu ts=%llu\\n\", diag_n, (unsigned long long)timestamp); fflush(stderr);\n    }\n    if ((diag_n & 0x3FFF) == 0) {")

p.write_text(s)
print('PATCH4_OK', len(s))
