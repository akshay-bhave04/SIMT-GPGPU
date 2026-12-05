`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module cluster_scale_harness #(
    parameter int NUM_SMS = 2
)(
    input  logic        clk,
    input  logic        rst,
    input  logic        grid_launch,
    input  logic [31:0] grid_num_blocks,
    input  logic [2:0]  warps_per_block,
    input  logic        host_imem_we,
    input  logic [31:0] host_imem_addr,
    input  logic [31:0] host_imem_wdata,
    output logic        cluster_done,
    output logic [31:0] blocks_dispatched,
    output logic [31:0] blocks_completed,
    output logic [31:0] cluster_cycles,
    output logic [31:0] total_warp_insts,
    output logic [31:0] total_active_lanes,
    output logic [31:0] total_l2_hits,
    output logic [31:0] total_l2_misses,
    output logic [31:0] total_xbar_conflicts
);
    logic [NUM_SMS-1:0] sm_all_halted;
    logic [31:0] total_stall_cycles, total_div_branches, total_gmem_insts, total_smem_insts, total_smem_conflicts;
    logic [31:0] total_l2_writebacks, total_xbar_stalls;
    logic [31:0] host_gmem_rdata;
    logic [NUM_SMS*8*32-1:0] cluster_debug_v0;

    sm_cluster #(
        .NUM_SMS(NUM_SMS),
        .NUM_L2_BANKS(4),
        .LANES(8),
        .WIDTH(32)
    ) u_cluster (
        .clk(clk),
        .rst(rst),
        .perf_clear(1'b0),
        .grid_launch(grid_launch),
        .grid_num_blocks(grid_num_blocks),
        .warps_per_block(warps_per_block),
        .kernel_entry_pc(32'd0),
        .initial_active_mask(8'hFF),
        .host_imem_we(host_imem_we),
        .host_imem_addr(host_imem_addr),
        .host_imem_wdata(host_imem_wdata),
        .host_gmem_we(1'b0),
        .host_gmem_addr('0),
        .host_gmem_wdata('0),
        .host_gmem_rdata(host_gmem_rdata),
        .sm_all_halted(sm_all_halted),
        .blocks_dispatched(blocks_dispatched),
        .blocks_completed(blocks_completed),
        .cluster_done(cluster_done),
        .cluster_cycles(cluster_cycles),
        .total_warp_insts(total_warp_insts),
        .total_active_lanes(total_active_lanes),
        .total_stall_cycles(total_stall_cycles),
        .total_div_branches(total_div_branches),
        .total_gmem_insts(total_gmem_insts),
        .total_smem_insts(total_smem_insts),
        .total_smem_conflicts(total_smem_conflicts),
        .total_l2_hits(total_l2_hits),
        .total_l2_misses(total_l2_misses),
        .total_l2_writebacks(total_l2_writebacks),
        .total_xbar_conflicts(total_xbar_conflicts),
        .total_xbar_stalls(total_xbar_stalls),
        .cluster_debug_v0(cluster_debug_v0)
    );
endmodule

module tb_cluster_scaling;
    localparam int NUM_BLOCKS = 8;

    logic clk, rst, imem_we;
    logic [31:0] imem_addr, imem_wdata;

    logic launch1, done1;
    logic [31:0] disp1, comp1, cyc1, wins1, lan1, h1, m1, xc1;

    logic launch2, done2;
    logic [31:0] disp2, comp2, cyc2, wins2, lan2, h2, m2, xc2;

    logic launch4, done4;
    logic [31:0] disp4, comp4, cyc4, wins4, lan4, h4, m4, xc4;

    cluster_scale_harness #(.NUM_SMS(1)) u1 (
        .clk(clk), .rst(rst), .grid_launch(launch1), .grid_num_blocks(32'(NUM_BLOCKS)), .warps_per_block(3'd2),
        .host_imem_we(imem_we), .host_imem_addr(imem_addr), .host_imem_wdata(imem_wdata),
        .cluster_done(done1), .blocks_dispatched(disp1), .blocks_completed(comp1),
        .cluster_cycles(cyc1), .total_warp_insts(wins1), .total_active_lanes(lan1),
        .total_l2_hits(h1), .total_l2_misses(m1), .total_xbar_conflicts(xc1)
    );

    cluster_scale_harness #(.NUM_SMS(2)) u2 (
        .clk(clk), .rst(rst), .grid_launch(launch2), .grid_num_blocks(32'(NUM_BLOCKS)), .warps_per_block(3'd2),
        .host_imem_we(imem_we), .host_imem_addr(imem_addr), .host_imem_wdata(imem_wdata),
        .cluster_done(done2), .blocks_dispatched(disp2), .blocks_completed(comp2),
        .cluster_cycles(cyc2), .total_warp_insts(wins2), .total_active_lanes(lan2),
        .total_l2_hits(h2), .total_l2_misses(m2), .total_xbar_conflicts(xc2)
    );

    cluster_scale_harness #(.NUM_SMS(4)) u4 (
        .clk(clk), .rst(rst), .grid_launch(launch4), .grid_num_blocks(32'(NUM_BLOCKS)), .warps_per_block(3'd2),
        .host_imem_we(imem_we), .host_imem_addr(imem_addr), .host_imem_wdata(imem_wdata),
        .cluster_done(done4), .blocks_dispatched(disp4), .blocks_completed(comp4),
        .cluster_cycles(cyc4), .total_warp_insts(wins4), .total_active_lanes(lan4),
        .total_l2_hits(h4), .total_l2_misses(m4), .total_xbar_conflicts(xc4)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    int tmo;

    initial begin
        rst = 1; imem_we = 0; imem_addr = 0; imem_wdata = 0;
        launch1 = 0; launch2 = 0; launch4 = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        // Upload 4-instruction vector compute kernel + HALT
        @(negedge clk);
        imem_we = 1; imem_addr = 32'd0;
        imem_wdata = {7'b0000000, 5'd0, 5'd0, 3'b000, 5'd1, 7'b1011011}; // VADD v1, v0, v0
        @(negedge clk);
        imem_addr = 32'd4;
        imem_wdata = {7'b0000000, 5'd1, 5'd1, 3'b001, 5'd2, 7'b1011011}; // VSUB v2, v1, v1
        @(negedge clk);
        imem_addr = 32'd8;
        imem_wdata = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011}; // VADD v3, v1, v2
        @(negedge clk);
        imem_addr = 32'd12;
        imem_wdata = {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};           // HALT
        @(negedge clk);
        imem_we = 0;

        @(negedge clk);
        launch1 = 1; launch2 = 1; launch4 = 1;

        tmo = 0;
        while (!(done1 && done2 && done4) && tmo < 2000) begin
            @(posedge clk);
            tmo++;
        end
        #1;
        assert(done1 && done2 && done4)
            else $fatal(1, "Scaling timeout: done1=%b done2=%b done4=%b", done1, done2, done4);

        assert(disp1 == NUM_BLOCKS && comp1 == NUM_BLOCKS)
            else $fatal(1, "1-SM block count mismatch: disp=%0d comp=%0d", disp1, comp1);
        assert(disp2 == NUM_BLOCKS && comp2 == NUM_BLOCKS)
            else $fatal(1, "2-SM block count mismatch: disp=%0d comp=%0d", disp2, comp2);
        assert(disp4 == NUM_BLOCKS && comp4 == NUM_BLOCKS)
            else $fatal(1, "4-SM block count mismatch: disp=%0d comp=%0d", disp4, comp4);

        $display("========================================================================");
        $display("PASS: Milestone 9.4 Multi-SM Scaling Benchmark (%0d Blocks, 2 Warps/Block)", NUM_BLOCKS);
        $display("  1 SM : cycles=%0d (1.00x) blocks=%0d/%0d warp_insts=%0d lane_insts=%0d l2_h/m=%0d/%0d xbar_c=%0d",
                 cyc1, comp1, disp1, wins1, lan1, h1, m1, xc1);
        $display("  2 SMs: cycles=%0d (%.2fx) blocks=%0d/%0d warp_insts=%0d lane_insts=%0d l2_h/m=%0d/%0d xbar_c=%0d",
                 cyc2, real'(cyc1)/real'(cyc2), comp2, disp2, wins2, lan2, h2, m2, xc2);
        $display("  4 SMs: cycles=%0d (%.2fx) blocks=%0d/%0d warp_insts=%0d lane_insts=%0d l2_h/m=%0d/%0d xbar_c=%0d",
                 cyc4, real'(cyc1)/real'(cyc4), comp4, disp4, wins4, lan4, h4, m4, xc4);
        $display("========================================================================");
        $finish;
    end
endmodule
