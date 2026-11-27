`timescale 1ns/1ps

module warp_scheduler #(

    parameter integer NUM_WARPS     = 4,
    parameter integer WARP_ID_WIDTH = 2,
    parameter integer POLICY        = 0  // 0: Round-Robin Ready, 1: Greedy-Then-Oldest (GTO)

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

    assign any_warp_ready = |warp_ready_mask;

    // Combinational Ready-Warp Arbiter
    always_comb begin
        int idx;
        idx                = 0;
        next_selected_warp = rr_ptr;

        if (!any_warp_ready) begin
            next_selected_warp = rr_ptr;
        end
        else if ((POLICY == 1) && warp_ready_mask[rr_ptr]) begin
            // Greedy-Then-Oldest: stay on current warp while it remains ready
            next_selected_warp = rr_ptr;
        end
        else begin
            // Circular scan starting from rr_ptr (lowest offset wins)
            for (int offset = NUM_WARPS - 1; offset >= 0; offset--) begin
                idx = (int'(rr_ptr) + offset) % NUM_WARPS;
                if (warp_ready_mask[idx]) begin
                    next_selected_warp = WARP_ID_WIDTH'(idx);
                end
            end
        end
    end

    // When schedule_enable is active, immediately present an eligible warp;
    // when disabled (reset/init phase), present rr_ptr (0 after reset) for init compatibility.
    assign current_warp = schedule_enable ? next_selected_warp : rr_ptr;

    always_ff @(posedge clk) begin

        if (rst) begin
            rr_ptr <= '0;
        end
        else if (schedule_enable && any_warp_ready) begin
            if (POLICY == 1) begin
                // Advance pointer to the chosen warp
                rr_ptr <= next_selected_warp;
            end
            else begin
                // Round-Robin: advance pointer past the warp that just executed
                if (next_selected_warp == WARP_ID_WIDTH'(NUM_WARPS - 1))
                    rr_ptr <= '0;
                else
                    rr_ptr <= next_selected_warp + 1'b1;
            end
        end

    end

endmodule
