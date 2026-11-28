`timescale 1ns/1ps

module perf_counters #(
    parameter int LANES = 8
)(
    input  logic             clk,
    input  logic             rst,
    input  logic             clear,

    input  logic             gpu_active,
    input  logic             inst_retire,
    input  logic [LANES-1:0] active_mask,
    input  logic             stall_cycle,
    input  logic             divergent_branch,
    input  logic             gmem_issue,
    input  logic             smem_issue,
    input  logic             smem_bank_conflict,

    output logic [31:0]      cycle_count,
    output logic [31:0]      warp_inst_count,
    output logic [31:0]      thread_inst_count,
    output logic [31:0]      stall_count,
    output logic [31:0]      div_branch_count,
    output logic [31:0]      gmem_inst_count,
    output logic [31:0]      smem_inst_count,
    output logic [31:0]      smem_conflict_count
);

    logic [$clog2(LANES+1)-1:0] active_lane_pop;
    always_comb begin
        active_lane_pop = '0;
        for (int i = 0; i < LANES; i++) begin
            active_lane_pop += {{($clog2(LANES+1)-1){1'b0}}, active_mask[i]};
        end
    end

    always_ff @(posedge clk) begin
        if (rst || clear) begin
            cycle_count         <= 32'd0;
            warp_inst_count     <= 32'd0;
            thread_inst_count   <= 32'd0;
            stall_count         <= 32'd0;
            div_branch_count    <= 32'd0;
            gmem_inst_count     <= 32'd0;
            smem_inst_count     <= 32'd0;
            smem_conflict_count <= 32'd0;
        end else begin
            if (gpu_active)
                cycle_count <= cycle_count + 32'd1;

            if (inst_retire) begin
                warp_inst_count   <= warp_inst_count + 32'd1;
                thread_inst_count <= thread_inst_count + {{(32-$clog2(LANES+1)){1'b0}}, active_lane_pop};
            end

            if (stall_cycle)
                stall_count <= stall_count + 32'd1;

            if (inst_retire && divergent_branch)
                div_branch_count <= div_branch_count + 32'd1;

            if (gmem_issue)
                gmem_inst_count <= gmem_inst_count + 32'd1;

            if (smem_issue)
                smem_inst_count <= smem_inst_count + 32'd1;

            if (smem_bank_conflict)
                smem_conflict_count <= smem_conflict_count + 32'd1;
        end
    end

endmodule
