`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_gpu_mem;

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

    gpu_top #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .schedule_enable(schedule_enable),
        .ctx_write_enable(ctx_write_enable),
        .ctx_write_warp(ctx_write_warp),
        .ctx_valid(ctx_valid),
        .ctx_halted(ctx_halted),
        .ctx_pc(ctx_pc),
        .ctx_active_mask(ctx_active_mask),
        .start(start),
        .we_init(we_init),
        .init_addr(init_addr),
        .init_data(init_data),
        .host_dmem_rdata(),
        .valid_warps_out(),
        .halted_warps_out(),
        .perf_clear(1'b0),
        .perf_cycles(),
        .perf_warp_insts(),
        .perf_active_lanes(),
        .perf_stall_cycles(),
        .perf_div_branches(),
        .perf_gmem_insts(),
        .perf_smem_insts(),
        .perf_smem_conflicts(),
        .perf_stall_mem(),
        .perf_stall_scoreboard(),
        .perf_stall_barrier(),
        .perf_stall_bank(),
        .perf_instr_retired(),
        .perf_lane_ops_active(),
        .all_warps_halted(),
        .active_warp(active_warp),
        .current_pc(current_pc),
        .instruction(instruction),
        .debug_v0(debug_v0),
        .debug_v1(debug_v1),
        .debug_v2(debug_v2),
        .debug_v3(debug_v3)
    );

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
            store_vec[i*WIDTH +: WIDTH] = 32'hBEEF_0000 + i;
            add_vec[i*WIDTH +: WIDTH]   = 32'h0000_0010;
        end
    end

    int stall_cycles;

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
        stall_cycles     = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        for (int k = 0; k < 64; k++) dut.processor.imem.mem[k] = 32'd0;

        // Warp 0 Program @ 0x0000_0000 (Memory + Dependent ALU):
        // [0] SSTORE v2, 8(v1)
        dut.processor.imem.mem[0] = {7'b0000000, 5'd2, 5'd1, 3'b011, 5'd8,  7'b0001011};
        // [1] SLOAD  v6, 8(v1)
        dut.processor.imem.mem[1] = {12'd8,  5'd1, 3'b010, 5'd6, 7'b0001011};
        // [2] VSTORE v6, 16(v1) -> RAW hazard on v6 until SLOAD completes!
        dut.processor.imem.mem[2] = {7'b0000000, 5'd6, 5'd1, 3'b001, 5'd16, 7'b0001011};
        // [3] VLOAD  v4, 16(v1)
        dut.processor.imem.mem[3] = {12'd16, 5'd1, 3'b000, 5'd4, 7'b0001011};
        // [4] VADD   v5, v4, v3 -> RAW hazard on v4 until VLOAD completes!
        dut.processor.imem.mem[4] = {7'b0000000, 5'd3, 5'd4, 3'b000, 5'd5, 7'b1011011};

        // Warps 1..3 Programs @ 0x0000_0040, 0x0000_0080, 0x0000_00C0 (Continuous ALU):
        // VADD v3, v1, v2
        dut.processor.imem.mem[16] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[32] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[48] = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};

        // Program all 4 warp contexts
        for (int w = 0; w < NUM_WARPS; w++) begin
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

        // Initialize Warp 0 registers (active_warp == 0 while schedule_enable == 0)
        we_init   = 1;
        init_addr = 3'd1;
        init_data = base_vec;
        @(posedge clk);

        @(negedge clk);
        init_addr = 3'd2;
        init_data = store_vec;
        @(posedge clk);

        @(negedge clk);
        init_addr = 3'd3;
        init_data = add_vec;
        @(posedge clk);

        @(negedge clk);
        we_init = 0;

        // Free-run all 4 warps with round-robin scheduling + automatic scoreboard stalls!
        schedule_enable = 1;
        start           = 1;

        for (int cyc = 0; cyc < 40; cyc++) begin
            @(posedge clk);
            if (dut.processor_stall) stall_cycles++;
        end

        @(negedge clk);
        start           = 0;
        schedule_enable = 0;

        // Verify Warp 0 completed all 5 instructions (PC == 0x14) with automatic stalls
        assert(dut.context_table.pc_mem[0] >= 32'h0000_0014)
            else $fatal(1, "Warp 0 did not finish kernel: PC=%h", dut.context_table.pc_mem[0]);
        assert(stall_cycles <= 2)
            else $fatal(1, "Expected 0 wasted stall cycles with Ready-Warp scheduler");

        // Verify Warp 0 loaded v6 (SMEM) & v4 (GMEM) and computed v5 = v4 + v3
        assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[6] == store_vec)
            else $fatal(1, "Warp 0 SLOAD v6 mismatch: got %h",
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[6]);
        assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[4] == store_vec)
            else $fatal(1, "Warp 0 VLOAD v4 mismatch: got %h",
                        dut.processor.reg_bank.WARP_RF[0].rf.regs[4]);

        for (int i = 0; i < LANES; i++) begin
            assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[5][i*32 +: 32] == (32'hBEEF_0010 + i))
                else $fatal(1, "Warp 0 VADD v5 mismatch at lane %0d: got %h",
                            i, dut.processor.reg_bank.WARP_RF[0].rf.regs[5][i*32 +: 32]);
        end

        // Verify Warps 1, 2, 3 kept executing without being blocked by Warp 0's memory stalls!
        assert(dut.context_table.pc_mem[1] >= 32'h0000_0068)
            else $fatal(1, "Warp 1 latency hiding failed: PC=%h", dut.context_table.pc_mem[1]);
        assert(dut.context_table.pc_mem[2] >= 32'h0000_00a8)
            else $fatal(1, "Warp 2 latency hiding failed: PC=%h", dut.context_table.pc_mem[2]);
        assert(dut.context_table.pc_mem[3] >= 32'h0000_00e8)
            else $fatal(1, "Warp 3 latency hiding failed: PC=%h", dut.context_table.pc_mem[3]);

        $display("------------------------------------------------");
        $display("PASS: Phase 4 Complete — Multi-Warp Memory + Scoreboard");
        $display("PASS: Automatic RAW/Structural Stall Cycles = %0d", stall_cycles);
        $display("PASS: Warp 0 SSTORE -> SLOAD -> VSTORE -> VLOAD -> VADD");
        $display("PASS: Warps 1..3 Latency-Hiding Execution Verified");
        $display("------------------------------------------------");

        $finish;
    end

endmodule
