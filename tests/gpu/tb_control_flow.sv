`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_control_flow;

    parameter LANES         = 8;
    parameter WIDTH         = 32;
    parameter NUM_REGS      = 8;
    parameter NUM_WARPS     = 4;
    parameter WARP_ID_WIDTH = 2;

    logic clk, rst, schedule_enable;
    logic ctx_write_enable;
    logic [WARP_ID_WIDTH-1:0] ctx_write_warp;
    logic ctx_valid, ctx_halted;
    logic [31:0] ctx_pc;
    logic [LANES-1:0] ctx_active_mask;

    logic start, we_init;
    logic [$clog2(NUM_REGS)-1:0] init_addr;
    logic [LANES*WIDTH-1:0] init_data;

    logic all_warps_halted;
    logic [WARP_ID_WIDTH-1:0] active_warp;
    logic [31:0] current_pc, instruction;
    logic [LANES*WIDTH-1:0] debug_v0, debug_v1, debug_v2, debug_v3;

    logic soft_rst = 1'b0;
    logic host_imem_we = 1'b0;
    logic [31:0] host_imem_addr = '0, host_imem_wdata = '0;
    logic host_dmem_we = 1'b0;
    logic [31:0] host_dmem_addr = '0, host_dmem_wdata = '0, host_dmem_rdata;
    logic [3:0] valid_warps_out, halted_warps_out;
    logic perf_clear = 1'b0;
    logic [31:0] perf_cycles, perf_warp_insts, perf_active_lanes, perf_stall_cycles;
    logic [31:0] perf_div_branches, perf_gmem_insts, perf_smem_insts, perf_smem_conflicts;
    logic [31:0] perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier, perf_stall_bank, perf_instr_retired, perf_lane_ops_active;
    gpu_top #(
        .LANES(LANES), .WIDTH(WIDTH), .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS), .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) dut (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // Helper: Encode B-type CUSTOM-1 branch (VBEQ/VBNE/VBLT/VBGE)
    function automatic logic [31:0] enc_branch(input [2:0] f3, input [4:0] rs1, input [4:0] rs2, input signed [12:0] imm);
        return {imm[12], imm[10:5], rs2, rs1, f3, imm[4:1], imm[11], 7'b0101011};
    endfunction

    // Helper: Encode I-type CUSTOM-1 JMP
    function automatic logic [31:0] enc_jmp(input signed [11:0] imm);
        return {imm[11:0], 5'd0, 3'b100, 5'd0, 7'b0101011};
    endfunction

    // Helper: Encode CUSTOM-1 HALT
    function automatic logic [31:0] enc_halt();
        return {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction

    logic [LANES*WIDTH-1:0] vec_one, vec_four, vec_two, vec_zero;
    initial begin
        for (int i = 0; i < LANES; i++) begin
            vec_zero[i*32 +: 32] = 32'd0;
            vec_one[i*32 +: 32]  = 32'd1;
            vec_two[i*32 +: 32]  = 32'd2;
            vec_four[i*32 +: 32] = 32'd4;
        end
    end

    int cycles;

    initial begin
        rst = 1; schedule_enable = 0; ctx_write_enable = 0;
        ctx_write_warp = 0; ctx_valid = 0; ctx_halted = 0;
        ctx_pc = 0; ctx_active_mask = 8'hFF;
        start = 0; we_init = 0; init_addr = 0; init_data = 0;
        cycles = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        for (int k = 0; k < 64; k++) dut.processor.imem.mem[k] = 32'd0;

        // ------------------------------------------------------------
        // Warp 0 @ 0x00: 4-iteration loop + forward JMP + HALT
        //   0x00: VADD v3, v3, v1         (v3 += 1)
        //   0x04: VBLT v3, v2, -4         (if v3 < 4, branch back to 0x00)
        //   0x08: JMP  +8                 (jump over 0x0C to 0x10)
        //   0x0C: VADD v3, v3, v2         (TRAP: must be skipped by JMP!)
        //   0x10: HALT
        // ------------------------------------------------------------
        dut.processor.imem.mem[0] = {7'b0000000, 5'd1, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[1] = enc_branch(3'b010, 5'd3, 5'd2, -13'sd4);
        dut.processor.imem.mem[2] = enc_jmp(12'sd8);
        dut.processor.imem.mem[3] = {7'b0000000, 5'd2, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[4] = enc_halt();

        // ------------------------------------------------------------
        // Warp 1 @ 0x40: 2-iteration loop + HALT
        //   0x40: VADD v3, v3, v1         (v3 += 1)
        //   0x44: VBNE v3, v2, -4         (if v3 != 2, branch back to 0x40)
        //   0x48: HALT
        // ------------------------------------------------------------
        dut.processor.imem.mem[16] = {7'b0000000, 5'd1, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[17] = enc_branch(3'b001, 5'd3, 5'd2, -13'sd4);
        dut.processor.imem.mem[18] = enc_halt();

        // Initialize Warp 0 registers (v1=1, v2=4, v3=0)
        @(negedge clk);
        ctx_write_enable = 1; ctx_write_warp = 2'd0; ctx_valid = 1; ctx_halted = 0;
        ctx_pc = 32'h0000_0000; ctx_active_mask = 8'hFF;
        @(posedge clk);
        @(negedge clk); ctx_write_enable = 0;

        we_init = 1; init_addr = 3'd1; init_data = vec_one;  @(posedge clk);
        @(negedge clk); init_addr = 3'd2; init_data = vec_four; @(posedge clk);
        @(negedge clk); init_addr = 3'd3; init_data = vec_zero; @(posedge clk);
        @(negedge clk); we_init = 0;

        // Initialize Warp 1 registers (v1=1, v2=2, v3=0)
        // Temporarily switch current_warp via rr_ptr or init via direct writeback helper
        for (int i = 0; i < LANES; i++) begin
            dut.processor.reg_bank.WARP_RF[1].rf.regs[1][i*32 +: 32] = 32'd1;
            dut.processor.reg_bank.WARP_RF[1].rf.regs[2][i*32 +: 32] = 32'd2;
            dut.processor.reg_bank.WARP_RF[1].rf.regs[3][i*32 +: 32] = 32'd0;
        end

        @(negedge clk);
        ctx_write_enable = 1; ctx_write_warp = 2'd1; ctx_valid = 1; ctx_halted = 0;
        ctx_pc = 32'h0000_0040; ctx_active_mask = 8'hFF;
        @(posedge clk);
        @(negedge clk); ctx_write_enable = 0;

        // Run autonomously until all_warps_halted asserts!
        schedule_enable = 1;
        start           = 1;

        while (!all_warps_halted && cycles < 50) begin
            @(posedge clk);
            cycles++;
        end

        @(negedge clk);
        start = 0;
        schedule_enable = 0;

        assert(all_warps_halted)
            else $fatal(1, "Timed out waiting for all_warps_halted!");

        for (int i = 0; i < LANES; i++) begin
            assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[3][i*32 +: 32] == 32'd4)
                else $fatal(1, "Warp 0 loop/JMP failed at lane %0d: got %0d (expected 4)",
                            i, dut.processor.reg_bank.WARP_RF[0].rf.regs[3][i*32 +: 32]);
            assert(dut.processor.reg_bank.WARP_RF[1].rf.regs[3][i*32 +: 32] == 32'd2)
                else $fatal(1, "Warp 1 loop failed at lane %0d: got %0d (expected 2)",
                            i, dut.processor.reg_bank.WARP_RF[1].rf.regs[3][i*32 +: 32]);
        end

        $display("------------------------------------------------");
        $display("PASS: Phase 5.2 SIMT Control Flow (VBLT/VBNE/JMP/HALT)");
        $display("PASS: Autonomous Kernel Completed in %0d Cycles", cycles);
        $display("PASS: Warp 0 Loop (4 iters) + JMP Trap Skip = 4");
        $display("PASS: Warp 1 Loop (2 iters) Early HALT = 2");
        $display("------------------------------------------------");
        $finish;
    end

endmodule
