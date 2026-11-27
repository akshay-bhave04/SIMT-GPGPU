`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module simt_stack #(
    parameter integer NUM_WARPS     = 4,
    parameter integer WARP_ID_WIDTH = 2,
    parameter integer LANES         = 8,
    parameter integer STACK_DEPTH   = 8
)(
    input  logic                     clk,
    input  logic                     rst,

    // Query port for active warp
    input  logic [WARP_ID_WIDTH-1:0] warp_id,
    input  logic [XLEN-1:0]          pc,
    input  logic [LANES-1:0]         current_active_mask,

    // Control-flow events (gated by exec_write_enable)
    input  logic                     exec_valid,
    input  logic                     is_divergent,
    input  logic                     is_join,
    input  logic [LANES-1:0]         taken_mask,
    input  logic [LANES-1:0]         not_taken_mask,
    input  logic [XLEN-1:0]          branch_target,
    input  logic [XLEN-1:0]          default_next_pc,

    // Resolved next PC & next active_mask for warp_context_table
    output logic [XLEN-1:0]          resolved_next_pc,
    output logic [LANES-1:0]         resolved_next_mask,
    output logic                     stack_overflow,
    output logic                     stack_underflow
);

    localparam int PTR_W = $clog2(STACK_DEPTH + 1);
    localparam int IDX_W = $clog2(STACK_DEPTH);

    logic             entry_phase [0:NUM_WARPS-1][0:STACK_DEPTH-1];
    logic [XLEN-1:0]  entry_pc    [0:NUM_WARPS-1][0:STACK_DEPTH-1];
    logic [LANES-1:0] entry_mask  [0:NUM_WARPS-1][0:STACK_DEPTH-1];
    logic [PTR_W-1:0] sp          [0:NUM_WARPS-1];

    logic [PTR_W-1:0] cur_sp;
    logic [IDX_W-1:0] top_idx;
    logic [IDX_W-1:0] push_idx;
    logic             top_phase;
    logic [XLEN-1:0]  top_pc;
    logic [LANES-1:0] top_mask;

    assign cur_sp   = sp[warp_id];
    assign push_idx = cur_sp[IDX_W-1:0];
    assign top_idx  = IDX_W'(cur_sp - PTR_W'(1));

    assign top_phase = (cur_sp > 0) ? entry_phase[warp_id][top_idx] : 1'b0;
    assign top_pc    = (cur_sp > 0) ? entry_pc[warp_id][top_idx]    : 32'd0;
    assign top_mask  = (cur_sp > 0) ? entry_mask[warp_id][top_idx]  : current_active_mask;

    always_comb begin
        resolved_next_pc   = default_next_pc;
        resolved_next_mask = current_active_mask;
        stack_overflow     = 1'b0;
        stack_underflow    = 1'b0;

        if (is_divergent) begin
            // Execute taken lanes first; push fall-through state onto SIMT stack
            resolved_next_pc   = branch_target;
            resolved_next_mask = taken_mask;
            stack_overflow     = (cur_sp == PTR_W'(STACK_DEPTH));
        end
        else if (is_join) begin
            if (cur_sp > 0) begin
                if (top_phase == 1'b0) begin
                    // Taken path reached JOIN -> switch to deferred fall-through path
                    resolved_next_pc   = top_pc;
                    resolved_next_mask = top_mask;
                end else begin
                    // Fall-through path reached JOIN -> pop stack and jump to saved reconv_pc
                    resolved_next_pc   = top_pc;
                    resolved_next_mask = top_mask;
                end
            end else begin
                // Non-divergent branch reached JOIN -> simple fall-through NOP
                resolved_next_pc   = pc + 32'd4;
                resolved_next_mask = current_active_mask;
            end
        end
    end

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int w = 0; w < NUM_WARPS; w++) begin
                sp[w] <= '0;
                for (int d = 0; d < STACK_DEPTH; d++) begin
                    entry_phase[w][d] <= 1'b0;
                    entry_pc[w][d]    <= 32'd0;
                    entry_mask[w][d]  <= '0;
                end
            end
        end
        else if (exec_valid) begin
            if (is_divergent && (cur_sp < PTR_W'(STACK_DEPTH))) begin
                entry_phase[warp_id][push_idx] <= 1'b0;
                entry_pc[warp_id][push_idx]    <= pc + 32'd4;
                entry_mask[warp_id][push_idx]  <= not_taken_mask;
                sp[warp_id]                    <= cur_sp + 1'b1;
            end
            else if (is_join && (cur_sp > 0)) begin
                if (top_phase == 1'b0) begin
                    // Transition top entry to Phase 1 and save reconv_pc (pc + 4) & original combined mask
                    entry_phase[warp_id][top_idx] <= 1'b1;
                    entry_pc[warp_id][top_idx]    <= pc + 32'd4;
                    entry_mask[warp_id][top_idx]  <= current_active_mask | top_mask;
                end else begin
                    // Reconverged: pop stack
                    sp[warp_id] <= cur_sp - 1'b1;
                end
            end
        end
    end

endmodule
