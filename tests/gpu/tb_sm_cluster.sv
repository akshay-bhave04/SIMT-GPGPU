`timescale 1ns/1ps

module tb_sm_cluster;

    localparam int NUM_SMS = 2;
    localparam int LANES   = 8;
    localparam int WIDTH   = 32;

    logic clk, rst, perf_clear;
    logic grid_launch;
    logic [31:0] grid_num_blocks;
    logic [2:0]  warps_per_block;
    logic [31:0] kernel_entry_pc;
    logic [7:0]  initial_active_mask;

    logic        host_imem_we;
    logic [31:0] host_imem_addr, host_imem_wdata;
    logic        host_gmem_we;
    logic [31:0] host_gmem_addr, host_gmem_wdata, host_gmem_rdata;

    logic [NUM_SMS-1:0] sm_all_halted;
    logic [31:0] blocks_dispatched, blocks_completed;
    logic        cluster_done;

    logic [31:0] cluster_cycles, total_warp_insts, total_active_lanes, total_stall_cycles;
    logic [31:0] total_div_branches, total_gmem_insts, total_smem_insts, total_smem_conflicts;
    logic [31:0] total_l2_hits, total_l2_misses, total_l2_writebacks;
    logic [31:0] total_xbar_conflicts, total_xbar_stalls;
    logic [NUM_SMS*LANES*WIDTH-1:0] cluster_debug_v0;

    sm_cluster #(
        .NUM_SMS(NUM_SMS),
        .NUM_L2_BANKS(4),
        .LANES(LANES),
        .WIDTH(WIDTH)
    ) dut (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // CUSTOM-1 helpers matching existing GPU ISA:
    // VADD vd, vs1, vs2 -> {7'b0000000, vs2, vs1, 3'b000, vd, 7'b1011011}
    // HALT              -> {7'b0000000, 5'd0, 5'd0, 3'b111, 5'd0, 7'b1111011}
    function automatic logic [31:0] enc_vadd(input [4:0] vd, input [4:0] vs1, input [4:0] vs2);
        return {7'b0000000, vs2, vs1, 3'b000, vd, 7'b1011011};
    endfunction

    function automatic logic [31:0] enc_halt();
        return {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction

    int timeout;

    initial begin
        rst                 = 1;
        perf_clear          = 0;
        grid_launch         = 0;
        grid_num_blocks     = 32'd4;
        warps_per_block     = 3'd2;
        kernel_entry_pc     = 32'd0;
        initial_active_mask = 8'hFF;
        host_imem_we        = 0;
        host_imem_addr      = 0;
        host_imem_wdata     = 0;
        host_gmem_we        = 0;
        host_gmem_addr      = 0;
        host_gmem_wdata     = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        // Upload tiny kernel: v1 = v0 + v0; halt
        @(negedge clk);
        host_imem_we    = 1;
        host_imem_addr  = 32'd0;
        host_imem_wdata = enc_vadd(5'd1, 5'd0, 5'd0);
        @(negedge clk);
        host_imem_addr  = 32'd4;
        host_imem_wdata = enc_halt();
        @(negedge clk);
        host_imem_we    = 0;

        // Launch 4 blocks across 2 SMs
        @(negedge clk);
        grid_launch = 1;

        timeout = 0;
        while (!cluster_done && timeout < 500) begin
            @(posedge clk);
            timeout++;
        end
        #1;
        assert(cluster_done)
            else $fatal(1, "Timed out waiting for cluster_done; dispatched=%0d completed=%0d",
                        blocks_dispatched, blocks_completed);
        assert(blocks_dispatched == 32'd4 && blocks_completed == 32'd4)
            else $fatal(1, "Block count mismatch: disp=%0d comp=%0d",
                        blocks_dispatched, blocks_completed);

        $display("------------------------------------------------");
        $display("PASS: Milestone 9.3 Multi-SM Cluster & CTA Dispatcher (2 SMs, 4 Blocks)");
        $display("  blocks_dispatched=%0d blocks_completed=%0d cluster_cycles=%0d",
                 blocks_dispatched, blocks_completed, cluster_cycles);
        $display("  total_warp_insts=%0d total_active_lanes=%0d",
                 total_warp_insts, total_active_lanes);
        $display("------------------------------------------------");
        $finish;
    end

endmodule
