`timescale 1ns/1ps

module warp_scoreboard #(
    parameter int NUM_WARPS     = 4,
    parameter int NUM_REGS      = 8,
    parameter int WARP_ID_WIDTH = 2,
    parameter int REG_ADDR_W    = 3
)(
    input  logic                     clk,
    input  logic                     rst,

    //------------------------------------------------------------
    // Hazard Query Port (combinational for active warp)
    //------------------------------------------------------------
    input  logic [WARP_ID_WIDTH-1:0] query_warp_id,
    input  logic                     query_uses_rs1,
    input  logic [REG_ADDR_W-1:0]    query_rs1,
    input  logic                     query_uses_rs2,
    input  logic [REG_ADDR_W-1:0]    query_rs2,
    input  logic                     query_writes_rd,
    input  logic [REG_ADDR_W-1:0]    query_rd,
    output logic                     hazard_stall,
    output logic [NUM_WARPS-1:0]     warp_has_pending,

    //------------------------------------------------------------
    // Reserve Port (set pending bit when async load issues)
    //------------------------------------------------------------
    input  logic                     set_valid,
    input  logic [WARP_ID_WIDTH-1:0] set_warp_id,
    input  logic [REG_ADDR_W-1:0]    set_rd,

    //------------------------------------------------------------
    // Clear Port (clear pending bit on load writeback)
    //------------------------------------------------------------
    input  logic                     clr_valid,
    input  logic [WARP_ID_WIDTH-1:0] clr_warp_id,
    input  logic [REG_ADDR_W-1:0]    clr_rd
);

    logic [NUM_REGS-1:0] pending [0:NUM_WARPS-1];

    // Combinational RAW + WAW hazard check for queried warp
    always_comb begin
        logic [NUM_REGS-1:0] wp;
        wp = pending[query_warp_id];

        // Allow forwarding/clear on the same cycle writeback occurs
        if (clr_valid && (clr_warp_id == query_warp_id)) begin
            wp[clr_rd] = 1'b0;
        end

        hazard_stall = (query_uses_rs1  && wp[query_rs1]) ||
                       (query_uses_rs2  && wp[query_rs2]) ||
                       (query_writes_rd && wp[query_rd]);

        for (int w = 0; w < NUM_WARPS; w++) begin
            warp_has_pending[w] = |pending[w];
        end
    end

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int w = 0; w < NUM_WARPS; w++) begin
                pending[w] <= '0;
            end
        end else begin
            if (clr_valid) begin
                pending[clr_warp_id][clr_rd] <= 1'b0;
            end
            if (set_valid) begin
                pending[set_warp_id][set_rd] <= 1'b1;
            end
        end
    end

endmodule
