`timescale 1ns/1ps

module barrier_unit #(
    parameter integer NUM_WARPS     = 4,
    parameter integer WARP_ID_WIDTH = 2
)(
    input  logic                     clk,
    input  logic                     rst,

    input  logic [NUM_WARPS-1:0]     valid_mask,
    input  logic [NUM_WARPS-1:0]     halted_mask,

    input  logic                     arrive_valid,
    input  logic [WARP_ID_WIDTH-1:0] arrive_warp_id,

    output logic [NUM_WARPS-1:0]     warp_barrier_wait,
    output logic                     barrier_released
);

    logic [NUM_WARPS-1:0] arrived_mask;
    logic [NUM_WARPS-1:0] next_arrived_mask;
    logic [NUM_WARPS-1:0] active_warps;

    assign active_warps = valid_mask & ~halted_mask;

    always_comb begin
        next_arrived_mask = arrived_mask;
        if (arrive_valid) begin
            next_arrived_mask[arrive_warp_id] = 1'b1;
        end

        // Release when at least one active warp exists and all active warps have arrived
        barrier_released = (active_warps != '0) && ((active_warps & ~next_arrived_mask) == '0);
    end

    assign warp_barrier_wait = arrived_mask;

    always_ff @(posedge clk) begin
        if (rst) begin
            arrived_mask <= '0;
        end
        else if (barrier_released) begin
            arrived_mask <= '0;
        end
        else if (arrive_valid) begin
            arrived_mask[arrive_warp_id] <= 1'b1;
        end
    end

endmodule
