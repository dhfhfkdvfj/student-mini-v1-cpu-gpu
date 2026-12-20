// Verilator testbench for the p3 DMA operator (single command, flat memory).
#include "verilated.h"
#include "Vp3_dma_operator_actcache.h"
#include <cstdio>
#include <cstdint>
#include <cstring>
#include <vector>
#include <string>

static std::vector<uint8_t> mem(1u << 18, 0);

static uint32_t rd32(const uint8_t *p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
static void wr32(uint8_t *p, uint32_t v) {
    p[0] = v & 0xff; p[1] = (v >> 8) & 0xff; p[2] = (v >> 16) & 0xff; p[3] = (v >> 24) & 0xff;
}

int main(int argc, char **argv) {
    Verilated::commandArgs(argc, argv);
    std::string dir = argc > 1 ? argv[1] : ".";
    FILE *f = fopen((dir + "/mem.bin").c_str(), "rb");
    if (!f) { fprintf(stderr, "no mem.bin\n"); return 2; }
    if (fread(mem.data(), 1, mem.size(), f) != mem.size()) { fprintf(stderr, "short mem.bin\n"); return 2; }
    fclose(f);

    uint32_t desc[16];
    f = fopen((dir + "/desc.bin").c_str(), "rb");
    if (!f) { fprintf(stderr, "no desc.bin\n"); return 2; }
    if (fread(desc, 4, 16, f) != 16) { fprintf(stderr, "short desc.bin\n"); return 2; }
    fclose(f);

    auto *top = new Vp3_dma_operator_actcache;
    top->clk_i = 0; top->rst_ni = 0;
    top->cmd_valid_i = 0; top->dma_req_ready_i = 1;
    top->dma_rsp_valid_i = 0; top->dma_rsp_rdata_i[0] = 0;
    top->dma_rsp_error_i = 0; top->rsp_ready_i = 1;
    for (int i = 0; i < 16; i++) top->descriptor_i[i] = desc[i];
    for (int c = 0; c < 6; c++) { top->clk_i = 0; top->eval(); top->clk_i = 1; top->eval(); }
    top->rst_ni = 1;

    bool responding = false;
    uint32_t cap_addr = 0;
    bool sent = false, done = false;
    uint8_t status = 0; uint64_t op_cycles = 0, total = 0;
    const bool inject = getenv("P3_INJECT_ERROR") != nullptr;
    bool error_sent = false;
    uint64_t err_reads = 0, err_writes = 0;

    while (!done && total < 2000000) {
        top->clk_i = 0; top->eval();
        top->cmd_valid_i = sent ? 0 : 1;
        top->dma_req_ready_i = 1;
        top->dma_rsp_valid_i = responding ? 1 : 0;
        top->dma_rsp_error_i = (responding && inject && !error_sent) ? 1 : 0;
        top->rsp_ready_i = 1;
        if (responding) {
            for (int i = 0; i < 4; i++) top->dma_rsp_rdata_i[i] = rd32(&mem[cap_addr + 4 * i]);
        }
        top->eval();
        if (getenv("TB_TRACE2"))
            printf("c=%llu reqv=%d addr=%08x cmd_ready=%d rspv=%d\n", (unsigned long long)total,
                   (int)top->dma_req_valid_o, top->dma_req_addr_o, (int)top->cmd_ready_o, (int)top->rsp_valid_o);

        bool cmd_hs = top->cmd_valid_i && top->cmd_ready_o;
        bool req_hs = top->dma_req_valid_o && top->dma_req_ready_i;
        uint32_t s_addr = top->dma_req_addr_o;
        bool s_wr = top->dma_req_write_o;
        uint16_t s_strb = top->dma_req_wstrb_o;
        uint32_t s_wdata[4] = {top->dma_req_wdata_o[0], top->dma_req_wdata_o[1],
                               top->dma_req_wdata_o[2], top->dma_req_wdata_o[3]};
        bool rsp_hs = top->dma_rsp_valid_i && top->dma_rsp_ready_o;
        bool err_hs = rsp_hs && top->dma_rsp_error_i;
        if (getenv("TB_TRACE") && responding) printf("rsp addr=%08x w0=%08x w1=%08x\n", cap_addr, rd32(&mem[cap_addr]), rd32(&mem[cap_addr+4]));
        bool done_hs = top->rsp_valid_o && top->rsp_ready_i;
        if (done_hs) { status = top->rsp_status_o; op_cycles = top->rsp_cycles_o; done = true; }

        top->clk_i = 1; top->eval();
        if (cmd_hs) { sent = true; if (getenv("TB_TRACE")) printf("cmd accepted desc1=%08x desc11=%08x\n", top->descriptor_i[1], top->descriptor_i[11]); }
        if (req_hs) {
            if (getenv("TB_TRACE")) printf("req addr=%08x wr=%d strb=%04x w0=%08x\n", s_addr, s_wr, s_strb, s_wdata[0]);
            if (error_sent) { if (s_wr) err_writes++; else err_reads++; }
            cap_addr = s_addr & ~15u;
            if (s_wr) {
                for (int b = 0; b < 16; b++) if (s_strb & (1u << b)) mem[cap_addr + b] = (uint8_t)(s_wdata[b >> 2] >> (8 * (b & 3)));
            }
            responding = true;
        }
        if (rsp_hs) responding = false;
        if (err_hs) error_sent = true;
        total++;
    }

    FILE *o = fopen((dir + "/mem_out.bin").c_str(), "wb");
    fwrite(mem.data(), 1, mem.size(), o); fclose(o);
    printf("status=%u cycles=%llu total=%llu err_reads=%llu err_writes=%llu\n", status,
           (unsigned long long)op_cycles, (unsigned long long)total,
           (unsigned long long)err_reads, (unsigned long long)err_writes);
    delete top;
    return done ? 0 : 3;
}
