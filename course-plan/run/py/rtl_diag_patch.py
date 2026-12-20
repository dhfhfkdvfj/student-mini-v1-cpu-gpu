import pathlib

p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/'
                 '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/'
                 'source/sim/rtlsim/processor.cpp')
s = p.read_text()
if 'RTLDIAG' in s:
    raise SystemExit('ALREADY_PATCHED')

if '#include <cstdio>' not in s:
    s = s.replace('#include <cstdlib>', '#include <cstdio>\n#include <cstdlib>', 1)


def rep(old, new):
    global s
    n = s.count(old)
    if n != 1:
        raise SystemExit(f'anchor count {n}: {old[:70]!r}')
    s = s.replace(old, new)


rep("  int dcr_write(uint32_t addr, uint32_t value) {\n    device_->dcr_req_valid = 1;",
    "  int dcr_write(uint32_t addr, uint32_t value) {\n"
    "    fprintf(stderr, \"RTLDIAG DCRW addr=%03x val=%08x\\n\", addr, value); fflush(stderr);\n"
    "    device_->dcr_req_valid = 1;")

rep("  int dcr_read(uint32_t addr, uint32_t tag, uint32_t* value) {\n    device_->dcr_req_valid = 1;",
    "  int dcr_read(uint32_t addr, uint32_t tag, uint32_t* value) {\n"
    "    fprintf(stderr, \"RTLDIAG DCRR addr=%03x\\n\", addr); fflush(stderr);\n"
    "    device_->dcr_req_valid = 1;")

rep("    *value = device_->dcr_rsp_data;",
    "    *value = device_->dcr_rsp_data;\n"
    "    fprintf(stderr, \"RTLDIAG DCRRVAL addr=%03x val=%08x\\n\", addr, (unsigned)*value); fflush(stderr);")

rep("    // pulse start for one cycle\n    device_->start = 1;\n    this->tick();\n    device_->start = 0;",
    "    // pulse start for one cycle\n"
    "    fprintf(stderr, \"RTLDIAG RUN start pulse ts=%llu\\n\", (unsigned long long)timestamp); fflush(stderr);\n"
    "    device_->start = 1;\n    this->tick();\n    device_->start = 0;")

rep("    for (uint32_t i = 0; !device_->busy && i < NO_WORK_TIMEOUT; ++i) {\n      this->tick();\n    }",
    "    for (uint32_t i = 0; !device_->busy && i < NO_WORK_TIMEOUT; ++i) {\n      this->tick();\n    }\n"
    "    fprintf(stderr, \"RTLDIAG RUN busy_after_wait=%d ts=%llu\\n\", (int)device_->busy, "
    "(unsigned long long)timestamp); fflush(stderr);")

rep("    for (int b = 0; b < VX_CFG_PLATFORM_MEMORY_NUM_BANKS; ++b) {\n      // process memory responses",
    "    for (int b = 0; b < VX_CFG_PLATFORM_MEMORY_NUM_BANKS; ++b) {\n"
    "      static int diag_mlog = 0;\n"
    "      if (diag_mlog < 120 && (device_->mem_req_valid[b] || device_->mem_rsp_valid[b] || device_->mem_rsp_ready[b])) {\n"
    "        ++diag_mlog;\n"
    "        fprintf(stderr, \"RTLDIAG MEM b=%d ts=%llu reqv=%d reqr=%d rw=%d addr=%llu tag=%u rspv=%d rspr=%d\\n\",\n"
    "                b, (unsigned long long)timestamp, (int)device_->mem_req_valid[b], (int)device_->mem_req_ready[b],\n"
    "                (int)device_->mem_req_rw[b], (unsigned long long)device_->mem_req_addr[b], (unsigned)device_->mem_req_tag[b],\n"
    "                (int)device_->mem_rsp_valid[b], (int)device_->mem_rsp_ready[b]);\n"
    "        fflush(stderr);\n"
    "      }\n"
    "      // process memory responses")

rep("      if (device_->mem_rsp_valid[b] && mem_rd_rsp_ready_[b]) {",
    "      if (device_->mem_rsp_valid[b] && mem_rd_rsp_ready_[b]) {\n"
    "        fprintf(stderr, \"RTLDIAG MEMRSP_DONE b=%d ts=%llu\\n\", b, (unsigned long long)timestamp); fflush(stderr);")

rep("              device_->mem_rsp_tag[b] = mem_rsp->tag;\n            }",
    "              device_->mem_rsp_tag[b] = mem_rsp->tag;\n"
    "              fprintf(stderr, \"RTLDIAG MEMRSP_SET b=%d ts=%llu tag=%x addr=%llx\\n\", b, "
    "(unsigned long long)timestamp, (unsigned)mem_rsp->tag, (unsigned long long)mem_rsp->addr); fflush(stderr);\n"
    "            }")

p.write_text(s)
print('RTL_PATCH_OK', len(s))
