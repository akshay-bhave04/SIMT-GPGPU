# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_gpu_exec.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 0
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 0
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 0
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_gpu_exec \
	Vtb_gpu_exec___024root__DepSet_hd810a1e4__0 \
	Vtb_gpu_exec___024root__DepSet_h8f98eea9__0 \
	Vtb_gpu_exec_tb_gpu_exec__DepSet_h3b757e44__0 \
	Vtb_gpu_exec_gpu_top__N20__DepSet_h86c06061__0 \
	Vtb_gpu_exec_vector_processor__N20__DepSet_hf24511ce__0 \
	Vtb_gpu_exec_vector_processor__N20__DepSet_h75469ed3__0 \
	Vtb_gpu_exec_warp_register_bank__L8_W20_N20__DepSet_h15848e25__0 \
	Vtb_gpu_exec_vector_regfile__DepSet_h8e2aaea3__0 \
	Vtb_gpu_exec_vector_regfile__DepSet_h395ef566__0 \
	Vtb_gpu_exec__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_gpu_exec__ConstPool_0 \
	Vtb_gpu_exec___024root__Slow \
	Vtb_gpu_exec___024root__DepSet_hd810a1e4__0__Slow \
	Vtb_gpu_exec___024root__DepSet_h8f98eea9__0__Slow \
	Vtb_gpu_exec_tb_gpu_exec__Slow \
	Vtb_gpu_exec_tb_gpu_exec__DepSet_h3b757e44__0__Slow \
	Vtb_gpu_exec_tb_gpu_exec__DepSet_hae36c649__0__Slow \
	Vtb_gpu_exec___024unit__Slow \
	Vtb_gpu_exec___024unit__DepSet_h9677d05c__0__Slow \
	Vtb_gpu_exec_gpu_top__N20__Slow \
	Vtb_gpu_exec_gpu_top__N20__DepSet_h86c06061__0__Slow \
	Vtb_gpu_exec_gpu_top__N20__DepSet_h40c9b024__0__Slow \
	Vtb_gpu_exec_vector_processor__N20__Slow \
	Vtb_gpu_exec_vector_processor__N20__DepSet_hf24511ce__0__Slow \
	Vtb_gpu_exec_vector_processor__N20__DepSet_h75469ed3__0__Slow \
	Vtb_gpu_exec_warp_register_bank__L8_W20_N20__Slow \
	Vtb_gpu_exec_warp_register_bank__L8_W20_N20__DepSet_hd40515e8__0__Slow \
	Vtb_gpu_exec_vector_regfile__Slow \
	Vtb_gpu_exec_vector_regfile__DepSet_h395ef566__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_gpu_exec__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_gpu_exec__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
