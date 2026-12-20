from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2.sv')
s = p.read_text()

# 1) narrow counters
old_decl = "  logic [31:0] tile_index_q, row_in_tile_q, row_begin_q, row_count_q, expert_q;"
new_decl = ("  logic [15:0] tile_count_q16, total_rows_q16, tile_index_q, row_in_tile_q, row_begin_q, row_count_q;\n"
            "  logic [31:0] tile_count_q, total_rows_q, expert_q;")
assert old_decl in s
s = s.replace(old_decl, new_decl)

# 2) IDLE: assign narrowed values + reject >16-bit counts
s = s.replace("tile_count_q <= descriptor_i[63:32]; total_rows_q <= descriptor_i[95:64];",
              "tile_count_q <= {16'd0, descriptor_i[63:32][15:0]}; total_rows_q <= {16'd0, descriptor_i[95:64][15:0]};")
s = s.replace("              descriptor_i[471:464] == 0 || descriptor_i[255:224][3:0] != 0 ||",
              "              descriptor_i[471:464] == 0 || descriptor_i[63:32] > 16'hffff ||\n"
              "              descriptor_i[95:64] > 16'hffff || descriptor_i[255:224][3:0] != 0 ||")

# 3) TILE_RSP: narrow row fields + reject oversized tile rows
s = s.replace("            row_begin_q <= dma_rsp_rdata_i[31:0]; row_count_q <= dma_rsp_rdata_i[63:32];",
              "            row_begin_q <= dma_rsp_rdata_i[31:0][15:0]; row_count_q <= dma_rsp_rdata_i[63:32][15:0];")
s = s.replace("            row_in_tile_q <= '0; absolute_row_q <= dma_rsp_rdata_i[31:0];",
              "            row_in_tile_q <= '0; absolute_row_q <= dma_rsp_rdata_i[31:0][15:0];")
s = s.replace("            end else if (dma_rsp_rdata_i[31:0] + dma_rsp_rdata_i[63:32] > total_rows_q ||",
              "            end else if (dma_rsp_rdata_i[31:0] > 16'hffff || dma_rsp_rdata_i[63:32] > 16'hffff ||\n"
              "                         dma_rsp_rdata_i[31:0] + dma_rsp_rdata_i[63:32] > total_rows_q ||")

p.write_text(s)
print('ok')
