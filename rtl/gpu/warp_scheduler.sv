`timescale 1ns/1ps

module warp_scheduler #(

    parameter integer NUM_WARPS      = 4,
    parameter integer WARP_ID_WIDTH  = 2

)(

    input  logic clk,
    input  logic rst,

    input  logic schedule_enable,

    output logic [WARP_ID_WIDTH-1:0] current_warp

);

    //------------------------------------------------------------
    // Local Parameters
    //------------------------------------------------------------

    localparam [WARP_ID_WIDTH-1:0] LAST_WARP = WARP_ID_WIDTH'(NUM_WARPS - 1);

    //------------------------------------------------------------
    // Round Robin Scheduler
    //------------------------------------------------------------

    always_ff @(posedge clk) begin

        if (rst) begin

            current_warp <= '0;

        end
        else if (schedule_enable) begin

            if (current_warp == LAST_WARP)
                current_warp <= '0;
            else
                current_warp <= current_warp + 1'b1;

        end

    end

endmodule
