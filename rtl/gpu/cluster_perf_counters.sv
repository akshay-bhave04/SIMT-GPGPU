`timescale 1ns/1ps

module cluster_perf_counters #(
    parameter int NUM_SMS = 2
)(
    input  logic                 clk,
    input  logic                 rst,
    input  logic                 clear,
    input  logic                 cluster_active,

    // Per-SM hardware performance counters
    input  logic [NUM_SMS*32-1:0] sm_cycles,
    input  logic [NUM_SMS*32-1:0] sm_warp_insts,
    input  logic [NUM_SMS*32-1:0] sm_active_lanes,
    input  logic [NUM_SMS*32-1:0] sm_stall_cycles,
    input  logic [NUM_SMS*32-1:0] sm_div_branches,
    input  logic [NUM_SMS*32-1:0] sm_gmem_insts,
    input  logic [NUM_SMS*32-1:0] sm_smem_insts,
    input  logic [NUM_SMS*32-1:0] sm_smem_conflicts,

    // L2 & Crossbar counters
    input  logic [31:0]           l2_hits,
    input  logic [31:0]           l2_misses,
    input  logic [31:0]           l2_writebacks,
    input  logic [31:0]           xbar_conflicts,
    input  logic [31:0]           xbar_stalls,

    // Aggregated cluster telemetry
    output logic [31:0]           cluster_cycles,
    output logic [31:0]           total_warp_insts,
    output logic [31:0]           total_active_lanes,
    output logic [31:0]           total_stall_cycles,
    output logic [31:0]           total_div_branches,
    output logic [31:0]           total_gmem_insts,
    output logic [31:0]           total_smem_insts,
    output logic [31:0]           total_smem_conflicts,
    output logic [31:0]           total_l2_hits,
    output logic [31:0]           total_l2_misses,
    output logic [31:0]           total_l2_writebacks,
    output logic [31:0]           total_xbar_conflicts,
    output logic [31:0]           total_xbar_stalls
);

    always_ff @(posedge clk) begin
        if (rst || clear) begin
            cluster_cycles       <= 32'd0;
            total_warp_insts     <= 32'd0;
            total_active_lanes   <= 32'd0;
            total_stall_cycles   <= 32'd0;
            total_div_branches   <= 32'd0;
            total_gmem_insts     <= 32'd0;
            total_smem_insts     <= 32'd0;
            total_smem_conflicts <= 32'd0;
            total_l2_hits        <= 32'd0;
            total_l2_misses      <= 32'd0;
            total_l2_writebacks  <= 32'd0;
            total_xbar_conflicts <= 32'd0;
            total_xbar_stalls    <= 32'd0;
        end else begin
            int w_sum, l_sum, st_sum, d_sum, gm_sum, sm_sum, sc_sum;
            w_sum  = 0;
            l_sum  = 0;
            st_sum = 0;
            d_sum  = 0;
            gm_sum = 0;
            sm_sum = 0;
            sc_sum = 0;

            if (cluster_active) begin
                cluster_cycles <= cluster_cycles + 32'd1;
            end

            for (int s = 0; s < NUM_SMS; s++) begin
                w_sum  = w_sum  + int'(sm_warp_insts[s*32 +: 32]);
                l_sum  = l_sum  + int'(sm_active_lanes[s*32 +: 32]);
                st_sum = st_sum + int'(sm_stall_cycles[s*32 +: 32]);
                d_sum  = d_sum  + int'(sm_div_branches[s*32 +: 32]);
                gm_sum = gm_sum + int'(sm_gmem_insts[s*32 +: 32]);
                sm_sum = sm_sum + int'(sm_smem_insts[s*32 +: 32]);
                sc_sum = sc_sum + int'(sm_smem_conflicts[s*32 +: 32]);
            end

            total_warp_insts     <= 32'(w_sum);
            total_active_lanes   <= 32'(l_sum);
            total_stall_cycles   <= 32'(st_sum);
            total_div_branches   <= 32'(d_sum);
            total_gmem_insts     <= 32'(gm_sum);
            total_smem_insts     <= 32'(sm_sum);
            total_smem_conflicts <= 32'(sc_sum);
            total_l2_hits        <= l2_hits;
            total_l2_misses      <= l2_misses;
            total_l2_writebacks  <= l2_writebacks;
            total_xbar_conflicts <= xbar_conflicts;
            total_xbar_stalls    <= xbar_stalls;
        end
    end

endmodule
