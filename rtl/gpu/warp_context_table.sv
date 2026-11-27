`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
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
    output logic [XLEN-1:0]          pc_out,
    output logic [NUM_LANES-1:0]     active_mask_out,

    // Full-Table Status Masks (Phase 5.1 Ready-Warp Scheduling)
    output logic [NUM_WARPS-1:0]     valid_mask_out,
    output logic [NUM_WARPS-1:0]     halted_mask_out,

   //------------------------------------------------------------
   // Programming Interface
   //------------------------------------------------------------

    input logic                     prog_write_enable,
    input logic [WARP_ID_WIDTH-1:0] prog_warp_id,

    input logic                     prog_valid,
    input logic                     prog_halted,
    input logic [XLEN-1:0]          prog_pc,
    input logic [NUM_LANES-1:0]     prog_active_mask,

    //------------------------------------------------------------
    // Runtime Update Interface
    //------------------------------------------------------------

    input logic                     exec_write_enable,
    input logic [WARP_ID_WIDTH-1:0] exec_warp_id,
    input logic                     exec_halt,

    input logic [XLEN-1:0]          exec_next_pc,
    input logic [NUM_LANES-1:0]     exec_next_active_mask
);

    //------------------------------------------------------------
    // Storage Arrays
    //------------------------------------------------------------

    logic                    valid_mem       [0:NUM_WARPS-1];
    logic                    halted_mem      [0:NUM_WARPS-1];
    logic [XLEN-1:0]         pc_mem          [0:NUM_WARPS-1];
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
        else begin

            //--------------------------------------------------------
            // Runtime Update
            //--------------------------------------------------------

            if (exec_write_enable) begin

                pc_mem[exec_warp_id]          <= exec_next_pc;
                active_mask_mem[exec_warp_id] <= exec_next_active_mask;
                if (exec_halt) begin
                    halted_mem[exec_warp_id] <= 1'b1;
                end

            end

            //--------------------------------------------------------
            // Programming
            //--------------------------------------------------------

            if (prog_write_enable) begin

                valid_mem[prog_warp_id]       <= prog_valid;
                halted_mem[prog_warp_id]      <= prog_halted;
                pc_mem[prog_warp_id]          <= prog_pc;
                active_mask_mem[prog_warp_id] <= prog_active_mask;

            end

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

        for (int w = 0; w < NUM_WARPS; w++) begin
            valid_mask_out[w]  = valid_mem[w];
            halted_mask_out[w] = halted_mem[w];
        end

    end

endmodule
