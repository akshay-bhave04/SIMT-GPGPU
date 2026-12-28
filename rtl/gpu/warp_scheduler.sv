`timescale 1ns/1ps

module warp_scheduler #(
    parameter integer NUM_WARPS     = 4,
    parameter integer WARP_ID_WIDTH = 2,
    parameter integer POLICY        = 0
)(
    input  logic                     clk,
    input  logic                     rst,
    input  logic                     schedule_enable,
    input  logic [NUM_WARPS-1:0]     warp_ready_mask,
    output logic [WARP_ID_WIDTH-1:0] current_warp,
    output logic                     any_warp_ready
);

    logic [WARP_ID_WIDTH-1:0] rr_ptr;
    logic [WARP_ID_WIDTH-1:0] next_selected_warp;
    integer idx;
    integer offset;

    assign any_warp_ready = |warp_ready_mask;

    always_comb begin
        idx                = 0;
        offset             = 0;
        next_selected_warp = rr_ptr;

        if (!any_warp_ready) begin
            next_selected_warp = rr_ptr;
        end
        else if ((POLICY == 1) && warp_ready_mask[rr_ptr]) begin
            next_selected_warp = rr_ptr;
        end
        else begin
            for (offset = NUM_WARPS - 1; offset >= 0; offset = offset - 1) begin
                idx = (int'(rr_ptr) + offset) % NUM_WARPS;
                if (warp_ready_mask[idx]) begin
                    next_selected_warp = idx[WARP_ID_WIDTH-1:0];
                end
            end
        end
    end

    assign current_warp = schedule_enable ? next_selected_warp : rr_ptr;

    always_ff @(posedge clk) begin
        if (rst) begin
            rr_ptr <= '0;
        end
        else if (schedule_enable && any_warp_ready) begin
            if (POLICY == 1) begin
                rr_ptr <= next_selected_warp;
            end
            else begin
                if (next_selected_warp == WARP_ID_WIDTH'(NUM_WARPS - 1))
                    rr_ptr <= '0;
                else
                    rr_ptr <= next_selected_warp + 1'b1;
            end
        end
    end

endmodule
