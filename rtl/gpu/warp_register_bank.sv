`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module warp_register_bank
#(
    parameter LANES    = NUM_LANES,
    parameter WIDTH    = XLEN,
    parameter NUM_REGS = NUM_VECTOR_REGS
)
(
    input logic clk,

    //--------------------------------------------------
    // Selected warp (Read & Writeback)
    //--------------------------------------------------

    input logic [WARP_ID_WIDTH-1:0] warp_id,
    input logic [WARP_ID_WIDTH-1:0] wr_warp_id,

    //--------------------------------------------------
    // Read addresses
    //--------------------------------------------------

    input logic [$clog2(NUM_REGS)-1:0] rs1,
    input logic [$clog2(NUM_REGS)-1:0] rs2,
    input logic [$clog2(NUM_REGS)-1:0] rs3,

    //--------------------------------------------------
    // Write
    //--------------------------------------------------

    input logic [$clog2(NUM_REGS)-1:0] rd,
    input logic we,

    input logic [LANES*WIDTH-1:0] rd_data,

    //--------------------------------------------------
    // Read outputs
    //--------------------------------------------------

    output logic [LANES*WIDTH-1:0] rs1_data,
    output logic [LANES*WIDTH-1:0] rs2_data,
    output logic [LANES*WIDTH-1:0] rs3_data,
    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);


logic [LANES*WIDTH-1:0] rs1_data_w [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] rs2_data_w [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] rs3_data_w [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] dbg_v0_w   [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] dbg_v1_w   [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] dbg_v2_w   [0:NUM_WARPS-1];
logic [LANES*WIDTH-1:0] dbg_v3_w   [0:NUM_WARPS-1];


genvar i;

generate

for(i=0;i<NUM_WARPS;i++)
begin : WARP_RF
localparam logic [WARP_ID_WIDTH-1:0] ID = i;
    vector_regfile
    #(
        .LANES(LANES),
        .WIDTH(WIDTH),
        .NUM_REGS(NUM_REGS)
    )
    rf
    (
        .clk(clk),

        .rs1(rs1),
        .rs2(rs2),
        .rs3(rs3),

        .rd(rd),

        .we(we && (wr_warp_id == ID)),

        .rd_data(rd_data),

        .rs1_data(rs1_data_w[i]),
        .rs2_data(rs2_data_w[i]),
        .rs3_data(rs3_data_w[i]),
        .debug_v0(dbg_v0_w[i]),
        .debug_v1(dbg_v1_w[i]),
        .debug_v2(dbg_v2_w[i]),
        .debug_v3(dbg_v3_w[i])
    );

end

endgenerate


assign rs1_data = rs1_data_w[warp_id];
assign rs2_data = rs2_data_w[warp_id];
assign rs3_data = rs3_data_w[wr_warp_id];

assign debug_v0 = dbg_v0_w[warp_id];
assign debug_v1 = dbg_v1_w[warp_id];
assign debug_v2 = dbg_v2_w[warp_id];
assign debug_v3 = dbg_v3_w[warp_id];

endmodule
