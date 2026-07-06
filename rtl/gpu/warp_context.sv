`timescale 1ns/1ps

import gpu_pkg::*;

module warp_context (

    input  logic clk,
    input  logic rst,

    input  logic write_enable,

    input  warp_context_t context_in,

    output warp_context_t context_out

);

    warp_context_t context_reg;

    //------------------------------------------------------------
    // Sequential Logic
    //------------------------------------------------------------

    always_ff @(posedge clk) begin

        if (rst) begin

            context_reg.valid       <= 1'b0;
            context_reg.halted      <= 1'b0;
            context_reg.warp_id     <= '0;
            context_reg.pc          <= 32'h00000000;
            context_reg.active_mask <= {NUM_LANES{1'b1}};

        end
        else if (write_enable) begin

            context_reg <= context_in;

        end

    end

    //------------------------------------------------------------
    // Outputs
    //------------------------------------------------------------

    assign context_out = context_reg;

endmodule
