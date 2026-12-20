// Tracing copy of tb_p3_cache.cpp: same protocol, writes tb.vcd for power analysis.
#include "verilated.h"
#include "verilated_vcd_c.h"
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
    Verilated::traceEverOn(true);
    std::string dir = argc > 1 ? argv[1] : ".";
    std::string vcd = argc > 2 ? argv[2] : (dir + "/tb.vcd");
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
    VerilatedVcdC *tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open(vcd.c_str());
    vluint64_t t = 0;

    top->clk_i = 0; top->rst_ni = 0;
    top->cmd_valid_i = 0; top->dma_req_ready_i = 1;
    top->dma_rsp_valid_i = 0; top->dma_rsp_rdata_i[0] = 0;
    top->dma_rsp_error_i = 0; top->rsp_ready_i = 1;
    for (int i = 0; i < 16; i++) top->descriptor_i[i] = desc[i];
    for (int c = 0; c < 6; c++) {
        top->clk_i = 0; top->eval(); tfp->dump(t++);
        top->clk_i = 1; top->eval(); tfp->dump(t++);
    }
    top->rst_ni = 1;

    bool responding = false, sent = false, done = false, error_sent = false;
    uint32_t cap_addr = 0;
    uint8_t status = 0; uint64_t op_cycles = 0, total = 0;
    const bool inject = getenv("P3_INJECT_ERROR") != nullptr;
    while (!done && total < 2000000) {
        top->clk_i = 0; top->eval();
        top->cmd_valid_i = sent ? 0 : 1;
        top->dma_req_ready_i = 1;
        top->dma_rsp_valid_i = responding ? 1 : 0;
        top->dma_rsp_error_i = (responding && inject && !error_sent) ? 1 : 0;
        top->rsp_ready_i = 1;
        if (responding) for (int i = 0; i < 4; i++) top->dma_rsp_rdata_i[i] = rd32(&mem[cap_addr + 4 * i]);
        top->eval(); tfp->dump(t++);
        bool cmd_hs = top->cmd_valid_i && top->cmd_ready_o;
        bool req_hs = top->dma_req_valid_o && top->dma_req_ready_i;
        uint32_t s_addr = top->dma_req_addr_o;
        bool s_wr = top->dma_req_write_o;
        uint16_t s_strb = top->dma_req_wstrb_o;
        uint32_t s_wdata[4] = {top->dma_req_wdata_o[0], top->dma_req_wdata_o[1],
                               top->dma_req_wdata_o[2], top->dma_req_wdata_o[3]};
        bool rsp_hs = top->dma_rsp_valid_i && top->dma_rsp_ready_o;
        bool err_hs = rsp_hs && top->dma_rsp_error_i;
        if (top->rsp_valid_o && top->rsp_ready_i) { status = top->rsp_status_o; op_cycles = top->rsp_cycles_o; done = true; }
        top->clk_i = 1; top->eval(); tfp->dump(t++);
        if (cmd_hs) sent = true;
        if (req_hs) {
            if (error_sent) { /* count not needed */ }
            cap_addr = s_addr & ~15u;
            if (s_wr) for (int b = 0; b < 16; b++) if (s_strb & (1u << b)) mem[cap_addr + b] = (uint8_t)(s_wdata[b >> 2] >> (8 * (b & 3)));
            responding = true;
        }
        if (rsp_hs) responding = false;
        if (err_hs) error_sent = true;
        total++;
    }
    tfp->close();
    printf("status=%u cycles=%llu total=%llu\n", status, (unsigned long long)op_cycles, (unsigned long long)total);
    delete top; delete tfp;
    return done ? 0 : 3;
}
