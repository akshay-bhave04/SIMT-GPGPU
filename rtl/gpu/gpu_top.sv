`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"
module gpu_top
#(
    parameter LANES        = 8,
    parameter WIDTH        = 32,
    parameter NUM_REGS     = 8,
    parameter NUM_WARPS    = 4,
    parameter WARP_ID_WIDTH= 2
)
(
    input  logic clk,
    input  logic rst,

    //------------------------------------------------------------
    // Scheduler
    //------------------------------------------------------------

    input  logic schedule_enable,

    //------------------------------------------------------------
    // Warp Context Programming Interface
    //------------------------------------------------------------

    input  logic                     ctx_write_enable,
    input  logic [WARP_ID_WIDTH-1:0] ctx_write_warp,

    input  logic                     ctx_valid,
    input  logic                     ctx_halted,
    input  logic [XLEN-1:0]              ctx_pc,
    input  logic [LANES-1:0]         ctx_active_mask,

    //------------------------------------------------------------
    // Vector Register Initialization
    //------------------------------------------------------------

    input  logic start,

    input  logic we_init,
    input  logic [$clog2(NUM_REGS)-1:0] init_addr,
    input  logic [LANES*WIDTH-1:0] init_data,

    //------------------------------------------------------------
    // Debug
    //------------------------------------------------------------

    output logic [WARP_ID_WIDTH-1:0] active_warp,

    output logic [XLEN-1:0] current_pc,

    output logic [31:0] instruction,

    output logic [LANES*WIDTH-1:0] debug_v0,
    output logic [LANES*WIDTH-1:0] debug_v1,
    output logic [LANES*WIDTH-1:0] debug_v2,
    output logic [LANES*WIDTH-1:0] debug_v3
);

////////////////////////////////////////////////////////////
// Scheduler
////////////////////////////////////////////////////////////

warp_scheduler scheduler
(
    .clk(clk),
    .rst(rst),
    .schedule_enable(schedule_enable),
    .current_warp(active_warp)
);

////////////////////////////////////////////////////////////
// Warp Context Table
////////////////////////////////////////////////////////////

logic valid_out;
logic halted_out;

logic [XLEN-1:0] pc_out;
logic [LANES-1:0] active_mask_out;
logic [XLEN-1:0] next_pc_unused;
logic processor_stall;
logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs1;
logic [$clog2(NUM_REGS)-1:0] dbg_rf_rs2;
logic [$clog2(NUM_REGS)-1:0] dbg_rf_rd;
logic                        dbg_rf_we;
logic [LANES*WIDTH-1:0]      dbg_rf_wdata;
warp_context_table
#(
    .NUM_WARPS(NUM_WARPS),
    .NUM_LANES(LANES),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
)
context_table
(
    .clk(clk),
    .rst(rst),

    .read_warp_id(active_warp),

    .valid_out(valid_out),
    .halted_out(halted_out),
    .pc_out(pc_out),
    .active_mask_out(active_mask_out),

    //------------------------------------------------------------
    // Programming
    //------------------------------------------------------------

    .prog_write_enable(ctx_write_enable),
    .prog_warp_id(ctx_write_warp),

    .prog_valid(ctx_valid),
    .prog_halted(ctx_halted),
    .prog_pc(ctx_pc),
    .prog_active_mask(ctx_active_mask),

    //------------------------------------------------------------
    // Runtime (Hold PC when processor stalls on hazard/backpressure)
    //------------------------------------------------------------

    .exec_write_enable(start && !processor_stall),
    .exec_warp_id(active_warp),
    .exec_next_pc(next_pc_unused)
);

////////////////////////////////////////////////////////////
// Vector Processor
////////////////////////////////////////////////////////////


vector_processor
#(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS)
)
processor
(
    .clk(clk),
    .rst(rst),

    .start(start),

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),

    .use_external_pc(1'b1),
    .external_pc(pc_out),

    .active_mask(active_mask_out),

    .stall(processor_stall),

    .pc(current_pc),
    .next_pc(next_pc_unused),

    .current_instruction(instruction),
    .warp_id(active_warp),
    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3),
.dbg_rf_rs1(dbg_rf_rs1),
.dbg_rf_rs2(dbg_rf_rs2),
.dbg_rf_rd (dbg_rf_rd),
.dbg_rf_we (dbg_rf_we),
.dbg_rf_wdata(dbg_rf_wdata)
);

always @(posedge clk) begin
    if (start && !processor_stall)
        $display(
            "EXEC UPDATE: warp=%0d next_pc=%08h",
            active_warp,
            next_pc_unused
        );
end

endmodule
