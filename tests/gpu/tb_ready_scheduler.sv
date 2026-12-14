`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_ready_scheduler;

    parameter LANES         = 8;
    parameter WIDTH         = 32;
    parameter NUM_REGS      = 8;
    parameter NUM_WARPS     = 4;
    parameter WARP_ID_WIDTH = 2;

    logic clk;
    logic rst;
    logic schedule_enable;

    logic ctx_write_enable;
    logic [WARP_ID_WIDTH-1:0] ctx_write_warp;
    logic ctx_valid;
    logic ctx_halted;
    logic [31:0] ctx_pc;
    logic [LANES-1:0] ctx_active_mask;

    logic start;
    logic we_init;
    logic [$clog2(NUM_REGS)-1:0] init_addr;
    logic [LANES*WIDTH-1:0] init_data;

    logic [WARP_ID_WIDTH-1:0] active_warp;
    logic [31:0] current_pc;
    logic [31:0] instruction;

    logic [LANES*WIDTH-1:0] debug_v0;
    logic [LANES*WIDTH-1:0] debug_v1;
    logic [LANES*WIDTH-1:0] debug_v2;
    logic [LANES*WIDTH-1:0] debug_v3;

    logic soft_rst = 1'b0;
    logic host_imem_we = 1'b0;
    logic [31:0] host_imem_addr = '0, host_imem_wdata = '0;
    logic host_dmem_we = 1'b0;
    logic [31:0] host_dmem_addr = '0, host_dmem_wdata = '0, host_dmem_rdata;
    logic [3:0] valid_warps_out, halted_warps_out;
    logic all_warps_halted;
    logic perf_clear = 1'b0;
    logic [31:0] perf_cycles, perf_warp_insts, perf_active_lanes, perf_stall_cycles;
    logic [31:0] perf_div_branches, perf_gmem_insts, perf_smem_insts, perf_smem_conflicts;
    logic [31:0] perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier, perf_stall_bank, perf_instr_retired, perf_lane_ops_active;
    gpu_top #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .SCHED_POLICY(0)
    ) dut (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    logic [LANES*WIDTH-1:0] base_vec;
    logic [LANES*WIDTH-1:0] store_vec;
    logic [LANES*WIDTH-1:0] add_vec;

    initial begin
        for (int i = 0; i < LANES; i++) begin
            base_vec[i*WIDTH +: WIDTH]  = 32'h0000_0100 + (i * 4);
            store_vec[i*WIDTH +: WIDTH] = 32'hCAFE_0000 + i;
            add_vec[i*WIDTH +: WIDTH]   = 32'h0000_0005;
        end
    end

    int wasted_stall_cycles;
    int issued_instructions;

    initial begin
        rst              = 1;
        schedule_enable  = 0;
        ctx_write_enable = 0;
        ctx_write_warp   = '0;
        ctx_valid        = 0;
        ctx_halted       = 0;
        ctx_pc           = 32'h0;
        ctx_active_mask  = 8'hFF;
        start            = 0;
        we_init          = 0;
        init_addr        = '0;
        init_data        = '0;
        wasted_stall_cycles = 0;
        issued_instructions = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        for (int k = 0; k < 64; k++) dut.processor.imem.mem[k] = 32'd0;

        // Warp 0 @ 0x00: SSTORE -> SLOAD v6 -> VADD v5, v6, v3
        dut.processor.imem.mem[0] = {7'b0000000, 5'd2, 5'd1, 3'b011, 5'd8, 7'b0001011};
        dut.processor.imem.mem[1] = {12'd8,  5'd1, 3'b010, 5'd6, 7'b0001011};
        dut.processor.imem.mem[2] = {7'b0000000, 5'd3, 5'd6, 3'b000, 5'd5, 7'b1011011};

        // Warp 1 @ 0x40 & Warp 2 @ 0x80: continuous VADD
        dut.processor.imem.mem[16] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[32] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};

        // Program Warps 0, 1, 2 as valid; leave Warp 3 INVALID (valid=0) to verify skipping!
        for (int w = 0; w < 3; w++) begin
            @(negedge clk);
            ctx_write_enable = 1;
            ctx_write_warp   = 2'(w);
            ctx_valid        = 1;
            ctx_halted       = 0;
            ctx_pc           = w * 32'h0000_0040;
            ctx_active_mask  = 8'hFF;
            @(posedge clk);
        end
        @(negedge clk);
        ctx_write_enable = 0;

        // Initialize Warp 0 registers
        we_init = 1; init_addr = 3'd1; init_data = base_vec;  @(posedge clk);
        @(negedge clk); init_addr = 3'd2; init_data = store_vec; @(posedge clk);
        @(negedge clk); init_addr = 3'd3; init_data = add_vec;   @(posedge clk);
        @(negedge clk); we_init = 0;

        // Run for 20 cycles
        schedule_enable = 1;
        start           = 1;

        for (int cyc = 0; cyc < 20; cyc++) begin
            @(posedge clk);
            assert(active_warp != 2'd3)
                else $fatal(1, "Scheduler selected invalid Warp 3!");
            if (dut.processor_stall)
                wasted_stall_cycles++;
            else if (dut.effective_start)
                issued_instructions++;
        end

        @(negedge clk);
        start           = 0;
        schedule_enable = 0;

        // Because Warps 1 & 2 are always ready while Warp 0 waits on SLOAD,
        // the Ready-Warp Arbiter must achieve 0 wasted stall cycles & 100% issue utilization!
        assert(wasted_stall_cycles == 0 && issued_instructions == 20)
            else $fatal(1, "Expected 0 wasted stall cycles & 20 issued instructions, got stalls=%0d issued=%0d",
                        wasted_stall_cycles, issued_instructions);

        // Verify Warp 0 still completed SSTORE -> SLOAD -> VADD accurately
        for (int i = 0; i < LANES; i++) begin
            assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[5][i*32 +: 32] == (32'hCAFE_0005 + i))
                else $fatal(1, "Warp 0 VADD result mismatch at lane %0d: got %h",
                            i, dut.processor.reg_bank.WARP_RF[0].rf.regs[5][i*32 +: 32]);
        end

        $display("------------------------------------------------");
        $display("PASS: Phase 5.1 Ready-Warp Latency-Hiding Scheduler");
        $display("PASS: Wasted Stall Cycles = %0d (100%% Issue Utilization)", wasted_stall_cycles);
        $display("PASS: Invalid Warp 3 Never Scheduled");
        $display("PASS: Warp 0 Memory-Dependent VADD Verified");
        $display("------------------------------------------------");

        $finish;
    end

endmodule
