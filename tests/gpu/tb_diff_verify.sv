`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_diff_verify;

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

    logic soft_rst;
    logic host_imem_we;
    logic [31:0] host_imem_addr, host_imem_wdata;
    logic host_dmem_we;
    logic [31:0] host_dmem_addr, host_dmem_wdata, host_dmem_rdata;

    logic all_warps_halted;
    logic [NUM_WARPS-1:0] valid_warps_out, halted_warps_out;
    logic [WARP_ID_WIDTH-1:0] active_warp;
    logic [31:0] current_pc, instruction;
    logic [LANES*WIDTH-1:0] debug_v0, debug_v1, debug_v2, debug_v3;

    logic perf_clear = 1'b0;
    logic [31:0] perf_cycles, perf_warp_insts, perf_active_lanes, perf_stall_cycles;
    logic [31:0] perf_div_branches, perf_gmem_insts, perf_smem_insts, perf_smem_conflicts;
    logic [31:0] perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier, perf_stall_bank;
    logic [31:0] perf_instr_retired, perf_lane_ops_active;

    logic perf_stall_mem, perf_stall_scoreboard, perf_stall_barrier,
          perf_stall_bank, perf_instr_retired, perf_lane_ops_active;
    gpu_top #(
        .LANES(LANES), .WIDTH(WIDTH), .NUM_REGS(NUM_REGS),
        .NUM_WARPS(NUM_WARPS), .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) dut (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    logic [31:0] imem_init [0:255];
    logic [31:0] dmem_init [0:1023];
    logic [31:0] reg_init  [0:255]; // [warp * 64 + reg * 8 + lane]
    int fd;

    initial begin
        rst = 1; soft_rst = 0; schedule_enable = 0;
        ctx_write_enable = 0; ctx_write_warp = 0;
        ctx_valid = 0; ctx_halted = 0; ctx_pc = 0; ctx_active_mask = 8'hFF;
        start = 0; we_init = 0; init_addr = 0; init_data = 0;
        host_imem_we = 0; host_imem_addr = 0; host_imem_wdata = 0;
        host_dmem_we = 0; host_dmem_addr = 0; host_dmem_wdata = 0;

        for (int i = 0; i < 256; i++)  imem_init[i] = 32'd0;
        for (int i = 0; i < 1024; i++) dmem_init[i] = 32'd0;
        for (int i = 0; i < 256; i++)  reg_init[i]  = 32'd0;

        $readmemh("obj_dir/diff_verify/prog.hex", imem_init);
        $readmemh("obj_dir/diff_verify/dmem_in.hex", dmem_init);
        $readmemh("obj_dir/diff_verify/regs_in.hex", reg_init);

        repeat (2) @(negedge clk);
        rst = 0;

        // Load IMEM & DMEM
        for (int i = 0; i < 256; i++)  dut.processor.imem.mem[i]  = imem_init[i];
        for (int i = 0; i < 1024; i++) dut.processor.dmem_unit.mem[i]  = dmem_init[i];

        // Program 3 active warps (Warps 0, 1, 2)
        for (int w = 0; w < 3; w++) begin
            @(negedge clk);
            ctx_write_enable = 1;
            ctx_write_warp   = WARP_ID_WIDTH'(w);
            ctx_valid        = 1;
            ctx_halted       = 0;
            ctx_pc           = 32'h0000_0000;
            ctx_active_mask  = 8'hFF;
            @(posedge clk);
        end
        @(negedge clk);
        ctx_write_enable = 0;

        // Load initial registers directly into warp_register_bank
        for (int l = 0; l < LANES; l++) begin
            for (int r = 0; r < NUM_REGS; r++) begin
                dut.processor.reg_bank.WARP_RF[0].rf.regs[r][l*32 +: 32] = reg_init[0*64 + r*8 + l];
                dut.processor.reg_bank.WARP_RF[1].rf.regs[r][l*32 +: 32] = reg_init[1*64 + r*8 + l];
                dut.processor.reg_bank.WARP_RF[2].rf.regs[r][l*32 +: 32] = reg_init[2*64 + r*8 + l];
                dut.processor.reg_bank.WARP_RF[3].rf.regs[r][l*32 +: 32] = reg_init[3*64 + r*8 + l];
            end
        end

        schedule_enable = 1;
        start           = 1;

        begin
            int cycles = 0;
            while (!all_warps_halted && cycles < 500) begin
                @(posedge clk);
                cycles++;
            end
            if (!all_warps_halted)
                $fatal(1, "RTL differential test timed out after %0d cycles", cycles);
            $display("RTL finished all warps in %0d cycles", cycles);
        end

        @(negedge clk);
        start = 0;
        schedule_enable = 0;

        // Dump final DMEM (first 64 words) & all Warp registers to hex files
        fd = $fopen("obj_dir/diff_verify/rtl_dmem_out.hex", "w");
        for (int i = 0; i < 128; i++) $fdisplay(fd, "%08x", dut.processor.dmem_unit.mem[i]);
        $fclose(fd);

        fd = $fopen("obj_dir/diff_verify/rtl_regs_out.hex", "w");
        for (int r = 0; r < NUM_REGS; r++)
            for (int l = 0; l < LANES; l++)
                $fdisplay(fd, "%08x", dut.processor.reg_bank.WARP_RF[0].rf.regs[r][l*32 +: 32]);
        for (int r = 0; r < NUM_REGS; r++)
            for (int l = 0; l < LANES; l++)
                $fdisplay(fd, "%08x", dut.processor.reg_bank.WARP_RF[1].rf.regs[r][l*32 +: 32]);
        for (int r = 0; r < NUM_REGS; r++)
            for (int l = 0; l < LANES; l++)
                $fdisplay(fd, "%08x", dut.processor.reg_bank.WARP_RF[2].rf.regs[r][l*32 +: 32]);
        for (int r = 0; r < NUM_REGS; r++)
            for (int l = 0; l < LANES; l++)
                $fdisplay(fd, "%08x", dut.processor.reg_bank.WARP_RF[3].rf.regs[r][l*32 +: 32]);
        $fclose(fd);

        $finish;
    end

endmodule
