# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vvector_processor.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 0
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
	Vvector_processor \
	Vvector_processor___024root__DepSet_hd950433c__0 \
	Vvector_processor___024root__DepSet_h0634ef0e__0 \
	Vvector_processor_vector_processor__DepSet_h67e367d3__0 \
	Vvector_processor_warp_register_bank__L8_W20_N8__DepSet_h0a905427__0 \
	Vvector_processor_vector_regfile__N8__DepSet_h1351ebb2__0 \
	Vvector_processor__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vvector_processor__ConstPool_0 \
	Vvector_processor___024root__Slow \
	Vvector_processor___024root__DepSet_hd950433c__0__Slow \
	Vvector_processor___024root__DepSet_h0634ef0e__0__Slow \
	Vvector_processor_vector_processor__Slow \
	Vvector_processor_vector_processor__DepSet_hbbe812bb__0__Slow \
	Vvector_processor___024unit__Slow \
	Vvector_processor___024unit__DepSet_h3933ce44__0__Slow \
	Vvector_processor_warp_register_bank__L8_W20_N8__Slow \
	Vvector_processor_warp_register_bank__L8_W20_N8__DepSet_hd8750207__0__Slow \
	Vvector_processor_vector_regfile__N8__Slow \
	Vvector_processor_vector_regfile__N8__DepSet_hd035969c__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vvector_processor__Dpi \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vvector_processor__Syms \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
