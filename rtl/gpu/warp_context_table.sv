`timescale 1ns/1ps

module warp_context_table #(

    parameter integer NUM_WARPS      = 4,
    parameter integer NUM_LANES       = 8,
    parameter integer WARP_ID_WIDTH   = 2

)(

    input  logic clk,
    input  logic rst,

    //------------------------------------------------------------
    // Read Port
    //------------------------------------------------------------

    input  logic [WARP_ID_WIDTH-1:0] read_warp_id,

    output logic                     valid_out,
    output logic                     halted_out,
    output logic [31:0]              pc_out,
    output logic [NUM_LANES-1:0]     active_mask_out,

    //------------------------------------------------------------
    // Write Port
    //------------------------------------------------------------

    input  logic                     write_enable,
    input  logic [WARP_ID_WIDTH-1:0] write_warp_id,

    input  logic                     valid_in,
    input  logic                     halted_in,
    input  logic [31:0]              pc_in,
    input  logic [NUM_LANES-1:0]     active_mask_in

);

    //------------------------------------------------------------
    // Storage Arrays
    //------------------------------------------------------------

    logic                    valid_mem       [0:NUM_WARPS-1];
    logic                    halted_mem      [0:NUM_WARPS-1];
    logic [31:0]             pc_mem          [0:NUM_WARPS-1];
    logic [NUM_LANES-1:0]    active_mask_mem [0:NUM_WARPS-1];

    integer i;

    //------------------------------------------------------------
    // Sequential Logic
    //------------------------------------------------------------

    always_ff @(posedge clk) begin

        if (rst) begin

            for (i = 0; i < NUM_WARPS; i = i + 1) begin

                valid_mem[i]       <= 1'b0;
                halted_mem[i]      <= 1'b0;
                pc_mem[i]          <= 32'h00000000;
                active_mask_mem[i] <= {NUM_LANES{1'b1}};

            end

        end
        else if (write_enable) begin

            valid_mem[write_warp_id]       <= valid_in;
            halted_mem[write_warp_id]      <= halted_in;
            pc_mem[write_warp_id]          <= pc_in;
            active_mask_mem[write_warp_id] <= active_mask_in;

        end

    end

    //------------------------------------------------------------
    // Combinational Read
    //------------------------------------------------------------

    always_comb begin

        valid_out       = valid_mem[read_warp_id];
        halted_out      = halted_mem[read_warp_id];
        pc_out          = pc_mem[read_warp_id];
        active_mask_out = active_mask_mem[read_warp_id];

    end

endmodule
