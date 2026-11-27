`timescale 1ns/1ps

module vector_lsu #(
    parameter int LANES         = 8,
    parameter int DATA_WIDTH    = 32,
    parameter int ADDR_WIDTH    = 32,
    parameter int REG_ADDR_W    = 5,
    parameter int WARP_ID_WIDTH = 2
)(
    input  logic                            clk,
    input  logic                            rst,

    //------------------------------------------------------------
    // Core / AGU Request Interface
    //------------------------------------------------------------
    input  logic                            req_valid,
    input  logic                            req_is_store,
    input  logic [WARP_ID_WIDTH-1:0]        req_warp_id,
    input  logic [REG_ADDR_W-1:0]           req_rd,
    input  logic [LANES-1:0]                lane_valid,
    input  logic [LANES*ADDR_WIDTH-1:0]     lane_addr,
    input  logic [LANES*DATA_WIDTH-1:0]     lane_wdata,
    output logic                            req_ready,

    //------------------------------------------------------------
    // Single-Port Data Memory Interface (connects to vector_dmem)
    //------------------------------------------------------------
    output logic                            mem_we,
    output logic [ADDR_WIDTH-1:0]           mem_addr,
    output logic [DATA_WIDTH-1:0]           mem_wdata,
    input  logic [DATA_WIDTH-1:0]           mem_rdata,

    //------------------------------------------------------------
    // Writeback / Completion Response Interface
    //------------------------------------------------------------
    output logic                            resp_valid,
    output logic                            resp_we,
    output logic [WARP_ID_WIDTH-1:0]        resp_warp_id,
    output logic [REG_ADDR_W-1:0]           resp_rd,
    output logic [LANES-1:0]                resp_lane_mask,
    output logic [LANES*DATA_WIDTH-1:0]     resp_rdata
);

    localparam int LANE_IDX_W = (LANES > 1) ? $clog2(LANES) : 1;

    typedef enum logic [1:0] {
        IDLE    = 2'b00,
        EXECUTE = 2'b01,
        RESPOND = 2'b10
    } state_t;

    state_t state;

    // Latched transaction state
    logic                        lat_is_store;
    logic [WARP_ID_WIDTH-1:0]    lat_warp_id;
    logic [REG_ADDR_W-1:0]       lat_rd;
    logic [LANES-1:0]            lat_lane_mask;
    logic [LANES-1:0]            pending_mask;
    logic [LANES*ADDR_WIDTH-1:0] lat_addr;
    logic [LANES*DATA_WIDTH-1:0] lat_wdata;
    logic [LANES*DATA_WIDTH-1:0] rdata_buf;

    // Find lowest-index active lane remaining in pending_mask
    logic [LANE_IDX_W-1:0] cur_lane;
    logic                  has_pending;

    always_comb begin
        cur_lane    = '0;
        has_pending = 1'b0;
        for (int i = LANES - 1; i >= 0; i--) begin
            if (pending_mask[i]) begin
                cur_lane    = LANE_IDX_W'(i);
                has_pending = 1'b1;
            end
        end
    end

    // Ready only in IDLE
    assign req_ready = (state == IDLE);

    // Drive memory port during EXECUTE when a lane is pending
    always_comb begin
        mem_we    = 1'b0;
        mem_addr  = '0;
        mem_wdata = '0;

        if (state == EXECUTE && has_pending) begin
            mem_we    = lat_is_store;
            mem_addr  = lat_addr[cur_lane*ADDR_WIDTH +: ADDR_WIDTH];
            mem_wdata = lat_wdata[cur_lane*DATA_WIDTH +: DATA_WIDTH];
        end
    end

    // Sequential FSM
    always_ff @(posedge clk) begin
        if (rst) begin
            state          <= IDLE;
            lat_is_store   <= 1'b0;
            lat_warp_id    <= '0;
            lat_rd         <= '0;
            lat_lane_mask  <= '0;
            pending_mask   <= '0;
            lat_addr       <= '0;
            lat_wdata      <= '0;
            rdata_buf      <= '0;
            resp_valid     <= 1'b0;
            resp_we        <= 1'b0;
            resp_warp_id   <= '0;
            resp_rd        <= '0;
            resp_lane_mask <= '0;
            resp_rdata     <= '0;
        end else begin
            // Default single-cycle pulse for response
            resp_valid <= 1'b0;
            resp_we    <= 1'b0;

            case (state)
                IDLE: begin
                    if (req_valid) begin
                        lat_is_store  <= req_is_store;
                        lat_warp_id   <= req_warp_id;
                        lat_rd        <= req_rd;
                        lat_lane_mask <= lane_valid;
                        pending_mask  <= lane_valid;
                        lat_addr      <= lane_addr;
                        lat_wdata     <= lane_wdata;
                        rdata_buf     <= '0;

                        if (lane_valid == '0)
                            state <= RESPOND;
                        else
                            state <= EXECUTE;
                    end
                end

                EXECUTE: begin
                    if (has_pending) begin
                        if (!lat_is_store) begin
                            rdata_buf[cur_lane*DATA_WIDTH +: DATA_WIDTH] <= mem_rdata;
                        end
                        pending_mask[cur_lane] <= 1'b0;

                        // If this was the last active lane, transition to RESPOND
                        if ((pending_mask & ~(LANES'(1) << cur_lane)) == '0) begin
                            state <= RESPOND;
                        end
                    end else begin
                        state <= RESPOND;
                    end
                end

                RESPOND: begin
                    resp_valid     <= 1'b1;
                    resp_we        <= !lat_is_store;
                    resp_warp_id   <= lat_warp_id;
                    resp_rd        <= lat_rd;
                    resp_lane_mask <= lat_lane_mask;
                    resp_rdata     <= rdata_buf;
                    state          <= IDLE;
                end

                default: state <= IDLE;
            endcase
        end
    end

endmodule
