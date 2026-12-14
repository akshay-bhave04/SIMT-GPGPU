`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_barrier_sync;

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

    function automatic logic [31:0] enc_bar();
        return {12'd0, 5'd0, 3'b110, 5'd0, 7'b0101011};
    endfunction

    function automatic logic [31:0] enc_halt();
        return {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction

    logic [LANES*WIDTH-1:0] smem_addrs, payload_vec, one_vec;
    initial begin
        for (int i = 0; i < LANES; i++) begin
            smem_addrs[i*32 +: 32]  = 32'(i * 4);
            payload_vec[i*32 +: 32] = 32'hABCD_1000 + i;
            one_vec[i*32 +: 32]     = 32'd1;
        end
    end

    int cycles;
    bit w0_waited_at_barrier;

    initial begin
        rst = 1; schedule_enable = 0; ctx_write_enable = 0;
        ctx_write_warp = 0; ctx_valid = 0; ctx_halted = 0;
        ctx_pc = 0; ctx_active_mask = 8'hFF;
        start = 0; we_init = 0; init_addr = 0; init_data = 0;
        cycles = 0; w0_waited_at_barrier = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        for (int k = 0; k < 64; k++) dut.processor.imem.mem[k] = 32'd0;

        // ------------------------------------------------------------------
        // Warp 0 (Producer @ 0x00):
        //   0x00: SSTORE v2, 0(v1)   (Write 0xABCD_1000+i to Shared Memory)
        //   0x04: BAR.SYNC           (Arrive early & wait for Warp 1!)
        //   0x08: HALT
        // ------------------------------------------------------------------
        dut.processor.imem.mem[0] = {7'b0000000, 5'd2, 5'd1, 3'b011, 5'd0, 7'b0001011};
        dut.processor.imem.mem[1] = enc_bar();
        dut.processor.imem.mem[2] = enc_halt();

        // ------------------------------------------------------------------
        // Warp 1 (Consumer @ 0x40 - slower arrival):
        //   0x40: VADD v3, v3, v2
        //   0x44: VADD v3, v3, v2
        //   0x48: VADD v3, v3, v2
        //   0x4C: BAR.SYNC           (Releases Warp 0 & Warp 1 together!)
        //   0x50: SLOAD v4, 0(v1)    (Read tile produced by Warp 0)
        //   0x54: VADD v5, v4, v2    (Dependent ALU after SLOAD)
        //   0x58: HALT
        // ------------------------------------------------------------------
        dut.processor.imem.mem[16] = {7'b0000000, 5'd2, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[17] = {7'b0000000, 5'd2, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[18] = {7'b0000000, 5'd2, 5'd3, 3'b000, 5'd3, 7'b1011011};
        dut.processor.imem.mem[19] = enc_bar();
        dut.processor.imem.mem[20] = {12'd0, 5'd1, 3'b010, 5'd4, 7'b0001011};
        dut.processor.imem.mem[21] = {7'b0000000, 5'd2, 5'd4, 3'b000, 5'd5, 7'b1011011};
        dut.processor.imem.mem[22] = enc_halt();

        // Program Warp 0 & Warp 1 contexts
        @(negedge clk);
        ctx_write_enable = 1; ctx_write_warp = 2'd0; ctx_valid = 1; ctx_halted = 0;
        ctx_pc = 32'h0000_0000; ctx_active_mask = 8'hFF;
        @(posedge clk);
        @(negedge clk);
        ctx_write_warp = 2'd1; ctx_pc = 32'h0000_0040;
        @(posedge clk);
        @(negedge clk);
        ctx_write_enable = 0;

        // Init Warp 0 registers (v1=smem_addrs, v2=payload_vec)
        we_init = 1; init_addr = 3'd1; init_data = smem_addrs;  @(posedge clk);
        @(negedge clk); init_addr = 3'd2; init_data = payload_vec; @(posedge clk);
        @(negedge clk); we_init = 0;

        // Init Warp 1 registers (v1=smem_addrs, v2=one_vec, v3=0)
        for (int i = 0; i < LANES; i++) begin
            dut.processor.reg_bank.WARP_RF[1].rf.regs[1][i*32 +: 32] = smem_addrs[i*32 +: 32];
            dut.processor.reg_bank.WARP_RF[1].rf.regs[2][i*32 +: 32] = 32'd1;
            dut.processor.reg_bank.WARP_RF[1].rf.regs[3][i*32 +: 32] = 32'd0;
        end

        schedule_enable = 1;
        start           = 1;

        while (!all_warps_halted && cycles < 40) begin
            @(posedge clk);
            if (dut.warp_barrier_wait[0] && !dut.warp_barrier_wait[1])
                w0_waited_at_barrier = 1;
            cycles++;
        end

        @(negedge clk);
        start = 0;
        schedule_enable = 0;

        assert(all_warps_halted) else $fatal(1, "Timed out waiting for barrier test halt!");
        assert(w0_waited_at_barrier) else $fatal(1, "Warp 0 did not wait at BAR.SYNC for Warp 1!");

        for (int i = 0; i < LANES; i++) begin
            logic [31:0] expected;
            expected = 32'hABCD_1001 + i;
            assert(dut.processor.reg_bank.WARP_RF[1].rf.regs[5][i*32 +: 32] == expected)
                else $fatal(1, "Warp 1 post-barrier shared memory read mismatch at lane %0d: got %h expected %h",
                            i, dut.processor.reg_bank.WARP_RF[1].rf.regs[5][i*32 +: 32], expected);
        end

        $display("------------------------------------------------");
        $display("PASS: Phase 5.4 Warp Barrier Synchronization (BAR.SYNC)");
        $display("PASS: Producer Warp 0 Held at Barrier Until Consumer Arrival");
        $display("PASS: Shared-Memory Tile Synchronized & Verified Across All 8 Lanes");
        $display("------------------------------------------------");
        $finish;
    end

endmodule
