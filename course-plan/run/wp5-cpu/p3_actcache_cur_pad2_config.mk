export DESIGN_NICKNAME = p3_actcache_cur_pad2
export DESIGN_NAME = p3_dma_operator_actcache
export PLATFORM = sky130hd
SRC = /home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
export VERILOG_FILES = $(SRC)/p3_dma_operator_actcache.sv \
                       $(SRC)/p3_expert_row_b0.sv \
                       $(SRC)/silu_q11.sv
export SDC_FILE = /home/h18/orfs/flow/designs/sky130hd/p3_actcache_cur_pad2/constraint.sdc
export CLOCK_PERIOD = 25.0
export DIE_AREA = 0 0 1000 1000
export CORE_AREA = 20 20 980 980
export PLACE_DENSITY = 0.30
export GLOBAL_PLACEMENT_ARGS = -routability_driven
export CELL_PAD_IN_SITES_DETAIL_PLACEMENT = 2
