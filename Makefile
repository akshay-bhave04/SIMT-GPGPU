# ==========================================================
# GPU Project Regression Makefile
# ==========================================================

VERILATOR = verilator

RTL_GPU = $(wildcard rtl/gpu/*.sv)

# ----------------------------------------------------------
# C++ Testbenches
# ----------------------------------------------------------

GPU_CPP_TESTS = \
	test_vector_alu \
	test_vector_core \
	test_vector_decoder \
	test_vector_imem \
	test_vector_pc \
	test_vector_processor \
	test_vector_program \
	test_vector_regfile

# ----------------------------------------------------------
# SystemVerilog Testbenches
# ----------------------------------------------------------

GPU_SV_TESTS = \
	tb_active_thread_mask \
	tb_gpu_multiwarp \
	tb_gpu_top \
	tb_warp_context \
	tb_warp_context_table \
	tb_warp_register_bank \
	tb_warp_scheduler

# ==========================================================
# Run ALL tests
# ==========================================================

test: cpp sv

# ==========================================================
# C++ Tests
# ==========================================================

cpp:
	@for t in $(GPU_CPP_TESTS); do \
		echo "===================================="; \
		echo "Running $$t"; \
		$(VERILATOR) \
			--binary \
			rtl/gpu/*.sv \
			tests/gpu/$$t.cpp \
			--top-module `echo $$t | sed 's/test_//'`; \
		./obj_dir/V`echo $$t | sed 's/test_/vector_/'`; \
	done

# ==========================================================
# SV Tests
# ==========================================================

sv:
	@for t in $(GPU_SV_TESTS); do \
		echo "===================================="; \
		echo "Running $$t"; \
		$(VERILATOR) \
			--binary \
			rtl/gpu/*.sv \
			tests/gpu/$$t.sv \
			--top-module $$t; \
		./obj_dir/V$$t; \
	done

# ==========================================================
# Lint
# ==========================================================

lint:
	$(VERILATOR) --lint-only \
		--top-module gpu_top \
		rtl/gpu/*.sv

# ==========================================================
# Clean
# ==========================================================

clean:
	rm -rf obj_dir
