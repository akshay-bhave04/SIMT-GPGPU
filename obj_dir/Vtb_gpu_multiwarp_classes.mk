# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vtb_gpu_multiwarp.mk for the caller.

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
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vtb_gpu_multiwarp \
	Vtb_gpu_multiwarp___024root__DepSet_h4a0e71c0__0 \
	Vtb_gpu_multiwarp___024root__DepSet_hf2ced907__0 \
	Vtb_gpu_multiwarp_tb_gpu_multiwarp__DepSet_h4326a880__0 \
	Vtb_gpu_multiwarp_gpu_top__DepSet_hc32f76ee__0 \
	Vtb_gpu_multiwarp_gpu_top__DepSet_h6beddfed__0 \
	Vtb_gpu_multiwarp_vector_processor__DepSet_hd803e8ab__0 \
	Vtb_gpu_multiwarp_vector_processor__DepSet_h60d141b2__0 \
	Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8__DepSet_hf74c29d5__0 \
	Vtb_gpu_multiwarp_vector_regfile__N8__DepSet_h6f022ad5__0 \
	Vtb_gpu_multiwarp_vector_regfile__N8__DepSet_h0fd303f4__0 \
	Vtb_gpu_multiwarp__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vtb_gpu_multiwarp__ConstPool_0 \
	Vtb_gpu_multiwarp___024root__Slow \
	Vtb_gpu_multiwarp___024root__DepSet_h4a0e71c0__0__Slow \
	Vtb_gpu_multiwarp___024root__DepSet_hf2ced907__0__Slow \
	Vtb_gpu_multiwarp_tb_gpu_multiwarp__Slow \
	Vtb_gpu_multiwarp_tb_gpu_multiwarp__DepSet_h4326a880__0__Slow \
	Vtb_gpu_multiwarp_tb_gpu_multiwarp__DepSet_hebf681c7__0__Slow \
	Vtb_gpu_multiwarp___024unit__Slow \
	Vtb_gpu_multiwarp___024unit__DepSet_h746d03ce__0__Slow \
	Vtb_gpu_multiwarp_gpu_top__Slow \
	Vtb_gpu_multiwarp_gpu_top__DepSet_h6beddfed__0__Slow \
	Vtb_gpu_multiwarp_vector_processor__Slow \
	Vtb_gpu_multiwarp_vector_processor__DepSet_hd803e8ab__0__Slow \
	Vtb_gpu_multiwarp_vector_processor__DepSet_h60d141b2__0__Slow \
	Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8__Slow \
	Vtb_gpu_multiwarp_warp_register_bank__L8_W20_N8__DepSet_h778d00f4__0__Slow \
	Vtb_gpu_multiwarp_vector_regfile__N8__Slow \
	Vtb_gpu_multiwarp_vector_regfile__N8__DepSet_h0fd303f4__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vtb_gpu_multiwarp__Dpi \
	Vtb_gpu_multiwarp__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vtb_gpu_multiwarp__Syms \
	Vtb_gpu_multiwarp__Trace__0__Slow \
	Vtb_gpu_multiwarp__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
