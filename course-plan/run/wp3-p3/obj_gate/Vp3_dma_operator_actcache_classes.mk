# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vp3_dma_operator_actcache.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 1
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vp3_dma_operator_actcache \
	Vp3_dma_operator_actcache___024root__DepSet_h86ac8664__0 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__0 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__1 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__2 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__3 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__4 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__5 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__6 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__7 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__8 \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__9 \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vp3_dma_operator_actcache___024root__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_h86ac8664__0__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__0__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__1__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__2__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__3__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__4__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__5__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__6__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__7__Slow \
	Vp3_dma_operator_actcache___024root__DepSet_hef6710a9__8__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vp3_dma_operator_actcache__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
