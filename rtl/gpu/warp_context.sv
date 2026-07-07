`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module warp_context #(

    parameter integer NUM_LANES = 8,
    parameter integer WARP_ID_WIDTH = 2

)(

    input  logic clk,
    input  logic rst,

    input  logic write_enable,

    // Context Inputs
    input  logic                        valid_in,
    input  logic                        halted_in,
    input  logic [WARP_ID_WIDTH-1:0]    warp_id_in,
    input  logic [XLEN-1:0]                 pc_in,
    input  logic [NUM_LANES-1:0]        active_mask_in,

    // Context Outputs
    output logic                        valid_out,
    output logic                        halted_out,
    output logic [WARP_ID_WIDTH-1:0]    warp_id_out,
    output logic [XLEN-1:0]                 pc_out,
    output logic [NUM_LANES-1:0]        active_mask_out

);

    //------------------------------------------------------------
    // Context Registers
    //------------------------------------------------------------

    logic                        valid_reg;
    logic                        halted_reg;
    logic [WARP_ID_WIDTH-1:0]    warp_id_reg;
    logic [XLEN-1:0]                 pc_reg;
    logic [NUM_LANES-1:0]        active_mask_reg;

    //------------------------------------------------------------
    // Sequential Logic
    //------------------------------------------------------------

    always_ff @(posedge clk) begin

        if (rst) begin

            valid_reg       <= 1'b0;
            halted_reg      <= 1'b0;
            warp_id_reg     <= '0;
            pc_reg          <= 32'h00000000;
            active_mask_reg <= {NUM_LANES{1'b1}};

        end
        else if (write_enable) begin

            valid_reg       <= valid_in;
            halted_reg      <= halted_in;
            warp_id_reg     <= warp_id_in;
            pc_reg          <= pc_in;
            active_mask_reg <= active_mask_in;

        end

    end

    //------------------------------------------------------------
    // Outputs
    //------------------------------------------------------------

    assign valid_out       = valid_reg;
    assign halted_out      = halted_reg;
    assign warp_id_out     = warp_id_reg;
    assign pc_out          = pc_reg;
    assign active_mask_out = active_mask_reg;

endmodule
