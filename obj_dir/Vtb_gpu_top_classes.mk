# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_gpu_top.mk for the caller.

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
	Vtb_gpu_top \
	Vtb_gpu_top___024root__DepSet_h82f16cb9__0 \
	Vtb_gpu_top___024root__DepSet_h6bfc293b__0 \
	Vtb_gpu_top_tb_gpu_top__DepSet_ha2fb766d__0 \
	Vtb_gpu_top_gpu_top__DepSet_h858823cf__0 \
	Vtb_gpu_top_vector_processor__DepSet_h3ce713c2__0 \
	Vtb_gpu_top_vector_processor__DepSet_hd20a6274__0 \
	Vtb_gpu_top_vector_core__N8__DepSet_h1b7100cb__0 \
	Vtb_gpu_top_vector_regfile__N8__DepSet_he88d3e86__0 \
	Vtb_gpu_top_vector_regfile__N8__DepSet_h86307738__0 \
	Vtb_gpu_top__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_gpu_top__ConstPool_0 \
	Vtb_gpu_top___024root__Slow \
	Vtb_gpu_top___024root__DepSet_h82f16cb9__0__Slow \
	Vtb_gpu_top___024root__DepSet_h6bfc293b__0__Slow \
	Vtb_gpu_top_tb_gpu_top__Slow \
	Vtb_gpu_top_tb_gpu_top__DepSet_h4c06400f__0__Slow \
	Vtb_gpu_top_gpu_top__Slow \
	Vtb_gpu_top_gpu_top__DepSet_h6b337271__0__Slow \
	Vtb_gpu_top_vector_processor__Slow \
	Vtb_gpu_top_vector_processor__DepSet_hd20a6274__0__Slow \
	Vtb_gpu_top_vector_core__N8__Slow \
	Vtb_gpu_top_vector_core__N8__DepSet_hf47c556d__0__Slow \
	Vtb_gpu_top_vector_regfile__N8__Slow \
	Vtb_gpu_top_vector_regfile__N8__DepSet_h86307738__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_gpu_top__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_gpu_top__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
