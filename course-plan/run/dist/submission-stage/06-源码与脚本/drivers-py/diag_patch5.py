import pathlib
p = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp')
s = p.read_text()

def rep(old, new):
    global s
    n = s.count(old)
    if n != 1:
        raise SystemExit(f'anchor count {n}: {old[:60]!r}')
    s = s.replace(old, new)

rep("    for (int b = 0; b < VX_CFG_PLATFORM_MEMORY_NUM_BANKS; ++b) {\n      // process memory responses",
    "    for (int b = 0; b < VX_CFG_PLATFORM_MEMORY_NUM_BANKS; ++b) {\n"
    "      static int diag_mlog = 0;\n"
    "      if (diag_mlog < 100 && (device_->mem_req_valid[b] || device_->mem_rsp_valid[b] || device_->mem_rsp_ready[b])) {\n"
    "        ++diag_mlog;\n"
    "        fprintf(stderr, \"MEM b=%d ts=%llu reqv=%d reqr=%d rw=%d addr=%llu tag=%u rspv=%d rspr=%d\\n\",\n"
    "                b, (unsigned long long)timestamp, (int)device_->mem_req_valid[b], (int)device_->mem_req_ready[b],\n"
    "                (int)device_->mem_req_rw[b], (unsigned long long)device_->mem_req_addr[b], (unsigned)device_->mem_req_tag[b],\n"
    "                (int)device_->mem_rsp_valid[b], (int)device_->mem_rsp_ready[b]);\n"
    "        fflush(stderr);\n"
    "      }\n"
    "      // process memory responses")

rep("      if (device_->mem_rsp_valid[b] && mem_rd_rsp_ready_[b]) {",
    "      if (device_->mem_rsp_valid[b] && mem_rd_rsp_ready_[b]) {\n"
    "        fprintf(stderr, \"MEMRSP_DONE b=%d ts=%llu\\n\", b, (unsigned long long)timestamp); fflush(stderr);")

rep("              device_->mem_rsp_tag[b] = mem_rsp->tag;\n            }",
    "              device_->mem_rsp_tag[b] = mem_rsp->tag;\n"
    "              fprintf(stderr, \"MEMRSP_SET b=%d ts=%llu tag=%x addr=%llx\\n\", b, (unsigned long long)timestamp, (unsigned)mem_rsp->tag, (unsigned long long)mem_rsp->addr); fflush(stderr);\n"
    "            }")

rep("        fprintf(stderr, \"GATETICK n=%llu busy=%d memreq=%llu pend=%zu dq=%zu ts=%llu\\n\",\n"
    "                diag_n, (int)device_->busy, diag_memreq,\n"
    "                (size_t)pending_mem_reqs_[0].size(), (size_t)dram_queue_[0].size(),\n"
    "                (unsigned long long)timestamp);",
    "        fprintf(stderr, \"GATETICK n=%llu busy=%d memreq=%llu pend=%zu dq=%zu ts=%llu rspv=%d rspr=%d reqr=%d\\n\",\n"
    "                diag_n, (int)device_->busy, diag_memreq,\n"
    "                (size_t)pending_mem_reqs_[0].size(), (size_t)dram_queue_[0].size(),\n"
    "                (unsigned long long)timestamp, (int)device_->mem_rsp_valid[0], (int)device_->mem_rsp_ready[0], (int)device_->mem_req_ready[0]);")

p.write_text(s)
print('PATCH5_OK', len(s))
