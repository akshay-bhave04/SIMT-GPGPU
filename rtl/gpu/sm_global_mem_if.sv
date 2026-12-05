`timescale 1ns/1ps

module sm_global_mem_if #(
    parameter int LANES           = 8,
    parameter int DATA_WIDTH      = 32,
    parameter int ADDR_WIDTH      = 32,
    parameter int REG_ADDR_W      = 5,
    parameter int WARP_ID_WIDTH   = 2,
    parameter int LINE_BYTES      = 32,
    parameter int MAX_OUTSTANDING = 4,
    parameter int MSHR_TAG_W      = (MAX_OUTSTANDING > 1) ? $clog2(MAX_OUTSTANDING) : 1
)(
    input  logic                        clk,
    input  logic                        rst,

    //------------------------------------------------------------
    // Core / AGU Request Port
    //------------------------------------------------------------
    input  logic                        req_valid,
    input  logic                        req_is_store,
    input  logic [WARP_ID_WIDTH-1:0]    req_warp_id,
    input  logic [REG_ADDR_W-1:0]       req_rd,
    input  logic [LANES-1:0]            lane_valid,
    input  logic [LANES*ADDR_WIDTH-1:0] lane_addr,
    input  logic [LANES*DATA_WIDTH-1:0] lane_wdata,
    output logic                        req_ready,
    output logic                        lsu_busy,

    //------------------------------------------------------------
    // Vector Writeback Port (Read Completions)
    //------------------------------------------------------------
    output logic                        wb_valid,
    output logic                        wb_we,
    output logic [WARP_ID_WIDTH-1:0]    wb_warp_id,
    output logic [REG_ADDR_W-1:0]       wb_rd,
    output logic [LANES-1:0]            wb_lane_mask,
    output logic [LANES*DATA_WIDTH-1:0] wb_rdata,

    //------------------------------------------------------------
    // L2 Crossbar Port (256-bit Line Transactions)
    //------------------------------------------------------------
    output logic                        l2_req_valid,
    output logic                        l2_req_is_store,
    output logic [MSHR_TAG_W-1:0]       l2_req_tag,
    output logic [ADDR_WIDTH-1:0]       l2_req_addr,
    output logic [LINE_BYTES-1:0]       l2_req_byte_en,
    output logic [LINE_BYTES*8-1:0]     l2_req_wdata,
    input  logic                        l2_req_ready,

    input  logic                        l2_resp_valid,
    input  logic [MSHR_TAG_W-1:0]       l2_resp_tag,
    input  logic [LINE_BYTES*8-1:0]     l2_resp_rdata,

    //------------------------------------------------------------
    // Coalescer / MSHR Telemetry
    //------------------------------------------------------------
    output logic [31:0]                 stat_active_lanes,
    output logic [31:0]                 stat_burst_txns,
    output logic [MAX_OUTSTANDING-1:0]  mshr_active_entries
);

    localparam int WORDS_PER_LN = LINE_BYTES / (DATA_WIDTH / 8); // 8
    localparam int LINE_OFF_W   = (WORDS_PER_LN > 1) ? $clog2(WORDS_PER_LN) : 1; // 3

    logic                        coal_req_ready;
    logic                        burst_valid;
    logic                        burst_is_store;
    logic [WARP_ID_WIDTH-1:0]    burst_warp_id;
    logic [REG_ADDR_W-1:0]       burst_rd;
    logic [ADDR_WIDTH-1:0]       burst_line_addr;
    logic [LINE_BYTES-1:0]       burst_byte_en;
    logic [LINE_BYTES*8-1:0]     burst_wdata;
    logic [LANES-1:0]            burst_lane_mask;
    logic [LANES*LINE_OFF_W-1:0] burst_lane_word_off;

    logic                        mshr_alloc_valid;
    logic                        mshr_alloc_ready;
    logic [MSHR_TAG_W-1:0]       mshr_alloc_tag;
    logic                        mshr_wb_valid;

    memory_coalescer #(
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .LINE_BYTES(LINE_BYTES)
    ) u_coalescer (
        .clk(clk),
        .rst(rst),
        .req_valid(req_valid),
        .req_is_store(req_is_store),
        .req_warp_id(req_warp_id),
        .req_rd(req_rd),
        .lane_valid(lane_valid),
        .lane_addr(lane_addr),
        .lane_wdata(lane_wdata),
        .req_ready(coal_req_ready),
        .burst_valid(burst_valid),
        .burst_is_store(burst_is_store),
        .burst_warp_id(burst_warp_id),
        .burst_rd(burst_rd),
        .burst_line_addr(burst_line_addr),
        .burst_byte_en(burst_byte_en),
        .burst_wdata(burst_wdata),
        .burst_lane_mask(burst_lane_mask),
        .burst_lane_word_off(burst_lane_word_off),
        .burst_ready(l2_req_ready && (burst_is_store || mshr_alloc_ready)),
        .stat_active_lanes(stat_active_lanes),
        .stat_burst_txns(stat_burst_txns)
    );

    // For store bursts, allocate a read MSHR only for read bursts; stores complete immediately on L2 accept
    assign mshr_alloc_valid = burst_valid && !burst_is_store && l2_req_ready;

    outstanding_tracker #(
        .MAX_OUTSTANDING(MAX_OUTSTANDING),
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .LINE_BYTES(LINE_BYTES)
    ) u_mshr (
        .clk(clk),
        .rst(rst),
        .alloc_valid(mshr_alloc_valid),
        .alloc_warp_id(burst_warp_id),
        .alloc_rd(burst_rd),
        .alloc_lane_mask(burst_lane_mask),
        .alloc_lane_word_off(burst_lane_word_off),
        .alloc_ready(mshr_alloc_ready),
        .alloc_tag(mshr_alloc_tag),
        .comp_valid(l2_resp_valid),
        .comp_tag(l2_resp_tag),
        .comp_line_data(l2_resp_rdata),
        .wb_valid(mshr_wb_valid),
        .wb_warp_id(wb_warp_id),
        .wb_rd(wb_rd),
        .wb_lane_mask(wb_lane_mask),
        .wb_rdata(wb_rdata),
        .active_entries(mshr_active_entries)
    );

    assign l2_req_valid    = burst_valid && (burst_is_store || mshr_alloc_ready);
    assign l2_req_is_store = burst_is_store;
    assign l2_req_tag      = burst_is_store ? {MSHR_TAG_W{1'b0}} : mshr_alloc_tag;
    assign l2_req_addr     = burst_line_addr;
    assign l2_req_byte_en  = burst_byte_en;
    assign l2_req_wdata    = burst_wdata;

    assign req_ready       = coal_req_ready && (mshr_active_entries == '0);
    assign lsu_busy        = !coal_req_ready || (mshr_active_entries != '0);
    assign wb_valid        = mshr_wb_valid;
    assign wb_we           = mshr_wb_valid;

endmodule
