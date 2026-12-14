`timescale 1ns/1ps

module perf_counters #(
    parameter LANES = 8
) (
    input  logic                     clk,
    input  logic                     rst,
    input  logic                     clear,
    input  logic                     gpu_active,
    input  logic                     inst_retire,
    input  logic                     is_halt,
    input  logic [LANES-1:0]         active_mask,
    input  logic                     is_div_branch,
    input  logic                     is_gmem_inst,
    input  logic                     is_smem_inst,
    input  logic                     smem_bank_conflict,
    input  logic                     lsu_or_smem_busy,
    input  logic                     any_warp_pending,
    input  logic                     all_live_at_barrier,

    // Existing counters (0x8000_0040 .. 0x8000_005C)
    output logic [31:0]              cycle_count,
    output logic [31:0]              warp_inst_count,
    output logic [31:0]              thread_inst_count,
    output logic [31:0]              stall_count,
    output logic [31:0]              div_branch_count,
    output logic [31:0]              gmem_inst_count,
    output logic [31:0]              smem_inst_count,
    output logic [31:0]              smem_conflict_count,

    // Per-cause stall & true retire counters (0x8000_0060 .. 0x8000_0074)
    output logic [31:0]              stall_mem_cnt,
    output logic [31:0]              stall_scoreboard_cnt,
    output logic [31:0]              stall_barrier_cnt,
    output logic [31:0]              stall_bank_cnt,
    output logic [31:0]              instr_retired_cnt,
    output logic [31:0]              lane_ops_active_cnt
);

    logic [$clog2(LANES+1)-1:0] active_lane_pop;
    logic no_issue;

    always_comb begin
        active_lane_pop = '0;
        for (int i = 0; i < LANES; i++) begin
            active_lane_pop = active_lane_pop + {{($clog2(LANES+1)-1){1'b0}}, active_mask[i]};
        end
    end

    assign no_issue = gpu_active && !inst_retire;

    always_ff @(posedge clk) begin
        if (rst || clear) begin
            cycle_count          <= 32'd0;
            warp_inst_count      <= 32'd0;
            thread_inst_count    <= 32'd0;
            stall_count          <= 32'd0;
            div_branch_count     <= 32'd0;
            gmem_inst_count      <= 32'd0;
            smem_inst_count      <= 32'd0;
            smem_conflict_count  <= 32'd0;
            stall_mem_cnt        <= 32'd0;
            stall_scoreboard_cnt <= 32'd0;
            stall_barrier_cnt    <= 32'd0;
            stall_bank_cnt       <= 32'd0;
            instr_retired_cnt    <= 32'd0;
            lane_ops_active_cnt  <= 32'd0;
        end else begin
            if (gpu_active) begin
                cycle_count <= cycle_count + 32'd1;
                if (!inst_retire) begin
                    stall_count <= stall_count + 32'd1;
                end
            end

            if (no_issue) begin
                if (lsu_or_smem_busy) begin
                    stall_mem_cnt <= stall_mem_cnt + 32'd1;
                end else if (any_warp_pending) begin
                    stall_scoreboard_cnt <= stall_scoreboard_cnt + 32'd1;
                end else if (all_live_at_barrier) begin
                    stall_barrier_cnt <= stall_barrier_cnt + 32'd1;
                end
            end
            if (smem_bank_conflict) begin
                smem_conflict_count <= smem_conflict_count + 32'd1;
                stall_bank_cnt      <= stall_bank_cnt + 32'd1;
            end

            if (inst_retire) begin
                warp_inst_count   <= warp_inst_count + 32'd1;
                thread_inst_count <= thread_inst_count + {{(32-$clog2(LANES+1)){1'b0}}, active_lane_pop};
                if (!is_halt) begin
                    instr_retired_cnt   <= instr_retired_cnt + 32'd1;
                    lane_ops_active_cnt <= lane_ops_active_cnt + {{(32-$clog2(LANES+1)){1'b0}}, active_lane_pop};
                end
                if (is_div_branch) begin
                    div_branch_count <= div_branch_count + 32'd1;
                end
                if (is_gmem_inst) begin
                    gmem_inst_count <= gmem_inst_count + 32'd1;
                end
                if (is_smem_inst) begin
                    smem_inst_count <= smem_inst_count + 32'd1;
                end
            end
        end
    end

endmodule
