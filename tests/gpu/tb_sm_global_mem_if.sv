`timescale 1ns/1ps

module tb_sm_global_mem_if;

    localparam int LANES           = 8;
    localparam int DATA_WIDTH      = 32;
    localparam int ADDR_WIDTH      = 32;
    localparam int REG_ADDR_W      = 5;
    localparam int WARP_ID_WIDTH   = 2;
    localparam int LINE_BYTES      = 32;
    localparam int MAX_OUTSTANDING = 4;
    localparam int MSHR_TAG_W      = 2;
    localparam int NUM_BANKS       = 4;
    localparam int REQ_ID_W        = 1 + MSHR_TAG_W;
    localparam int LINE_BITS       = LINE_BYTES * 8;

    logic clk, rst, perf_clear;

    // SM0 core-side signals
    logic                        req_valid;
    logic                        req_is_store;
    logic [WARP_ID_WIDTH-1:0]    req_warp_id;
    logic [REG_ADDR_W-1:0]       req_rd;
    logic [LANES-1:0]            lane_valid;
    logic [LANES*ADDR_WIDTH-1:0] lane_addr;
    logic [LANES*DATA_WIDTH-1:0] lane_wdata;
    logic                        req_ready;
    logic                        lsu_busy;

    logic                        wb_valid;
    logic                        wb_we;
    logic [WARP_ID_WIDTH-1:0]    wb_warp_id;
    logic [REG_ADDR_W-1:0]       wb_rd;
    logic [LANES-1:0]            wb_lane_mask;
    logic [LANES*DATA_WIDTH-1:0] wb_rdata;

    // SM0 <-> Xbar (SM1 tied idle)
    logic [1:0]                  sm_req_valid;
    logic [1:0]                  sm_req_is_store;
    logic [2*MSHR_TAG_W-1:0]     sm_req_tag;
    logic [2*ADDR_WIDTH-1:0]     sm_req_addr;
    logic [2*LINE_BYTES-1:0]     sm_req_byte_en;
    logic [2*LINE_BITS-1:0]      sm_req_wdata;
    logic [1:0]                  sm_req_ready;

    logic [1:0]                  sm_resp_valid;
    logic [2*MSHR_TAG_W-1:0]     sm_resp_tag;
    logic [2*LINE_BITS-1:0]      sm_resp_rdata;

    // Xbar <-> L2 Banks
    logic [NUM_BANKS-1:0]            bk_req_valid;
    logic [NUM_BANKS-1:0]            bk_req_is_store;
    logic [NUM_BANKS*REQ_ID_W-1:0]   bk_req_id;
    logic [NUM_BANKS*ADDR_WIDTH-1:0] bk_req_addr;
    logic [NUM_BANKS*LINE_BYTES-1:0] bk_req_byte_en;
    logic [NUM_BANKS*LINE_BITS-1:0]  bk_req_wdata;
    logic [NUM_BANKS-1:0]            bk_req_ready;

    logic [NUM_BANKS-1:0]            bk_resp_valid;
    logic [NUM_BANKS*REQ_ID_W-1:0]   bk_resp_id;
    logic [NUM_BANKS*LINE_BITS-1:0]  bk_resp_rdata;

    logic                        host_we;
    logic [ADDR_WIDTH-1:0]       host_addr;
    logic [31:0]                 host_wdata;
    logic [31:0]                 host_rdata;
    logic [31:0]                 stat_l2_hits, stat_l2_misses, stat_l2_writebacks;
    logic [31:0]                 stat_xbar_conflicts, stat_xbar_stalls;
    logic [31:0]                 stat_active_lanes, stat_burst_txns;
    logic [MAX_OUTSTANDING-1:0]  mshr_active_entries;

    assign sm_req_valid[1]                   = 1'b0;
    assign sm_req_is_store[1]                = 1'b0;
    assign sm_req_tag[1*MSHR_TAG_W +: 2]     = '0;
    assign sm_req_addr[1*ADDR_WIDTH +: 32]   = '0;
    assign sm_req_byte_en[1*LINE_BYTES +: 32]= '0;
    assign sm_req_wdata[1*LINE_BITS +: 256]  = '0;

    sm_global_mem_if #(
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .LINE_BYTES(LINE_BYTES),
        .MAX_OUTSTANDING(MAX_OUTSTANDING)
    ) u_if (
        .clk(clk),
        .rst(rst),
        .req_valid(req_valid),
        .req_is_store(req_is_store),
        .req_warp_id(req_warp_id),
        .req_rd(req_rd),
        .lane_valid(lane_valid),
        .lane_addr(lane_addr),
        .lane_wdata(lane_wdata),
        .req_ready(req_ready),
        .lsu_busy(lsu_busy),
        .wb_valid(wb_valid),
        .wb_we(wb_we),
        .wb_warp_id(wb_warp_id),
        .wb_rd(wb_rd),
        .wb_lane_mask(wb_lane_mask),
        .wb_rdata(wb_rdata),
        .l2_req_valid(sm_req_valid[0]),
        .l2_req_is_store(sm_req_is_store[0]),
        .l2_req_tag(sm_req_tag[0*MSHR_TAG_W +: 2]),
        .l2_req_addr(sm_req_addr[0*ADDR_WIDTH +: 32]),
        .l2_req_byte_en(sm_req_byte_en[0*LINE_BYTES +: 32]),
        .l2_req_wdata(sm_req_wdata[0*LINE_BITS +: 256]),
        .l2_req_ready(sm_req_ready[0]),
        .l2_resp_valid(sm_resp_valid[0]),
        .l2_resp_tag(sm_resp_tag[0*MSHR_TAG_W +: 2]),
        .l2_resp_rdata(sm_resp_rdata[0*LINE_BITS +: 256]),
        .stat_active_lanes(stat_active_lanes),
        .stat_burst_txns(stat_burst_txns),
        .mshr_active_entries(mshr_active_entries)
    );

    l2_xbar_interconnect #(
        .NUM_SMS(2),
        .NUM_BANKS(NUM_BANKS),
        .LINE_BYTES(LINE_BYTES),
        .ADDR_WIDTH(ADDR_WIDTH),
        .MSHR_TAG_W(MSHR_TAG_W)
    ) u_xbar (.*);

    l2_cache_banked #(
        .NUM_BANKS(NUM_BANKS),
        .SETS_PER_BK(64),
        .WAYS(2),
        .LINE_BYTES(LINE_BYTES),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REQ_ID_W(REQ_ID_W),
        .MEM_DEPTH(2048)
    ) u_l2 (.*);

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst          = 1;
        perf_clear   = 0;
        req_valid    = 0;
        req_is_store = 0;
        req_warp_id  = 0;
        req_rd       = 0;
        lane_valid   = 0;
        lane_addr    = 0;
        lane_wdata   = 0;
        host_we      = 0;
        host_addr    = 0;
        host_wdata   = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        // Seed 8 contiguous 32-bit words (one 32B cache line at 0x0000_0000) via host port
        for (int i = 0; i < 8; i++) begin
            @(negedge clk);
            host_we    = 1;
            host_addr  = 32'(i * 4);
            host_wdata = 32'h1000_0000 + 32'(i);
        end
        @(negedge clk);
        host_we = 0;

        // Issue an 8-lane coalesced vector store to 0x0000_0000..0x0000_001C
        @(negedge clk);
        req_valid    = 1;
        req_is_store = 1;
        req_warp_id  = 2'd1;
        req_rd       = 5'd4;
        lane_valid   = 8'hFF;
        for (int l = 0; l < 8; l++) begin
            lane_addr[l*32 +: 32]  = 32'(l * 4);
            lane_wdata[l*32 +: 32] = 32'h2000_0000 + 32'(l * 10);
        end
        @(posedge clk);
        @(negedge clk);
        req_valid  = 0;
        lane_valid = 0;

        // Wait for coalescer to finish burst and L2 to refill
        repeat (5) @(posedge clk);

        // Issue an 8-lane coalesced vector load from 0x0000_0000..0x0000_001C (hits L2!)
        @(negedge clk);
        req_valid    = 1;
        req_is_store = 0;
        req_warp_id  = 2'd2;
        req_rd       = 5'd7;
        lane_valid   = 8'hFF;
        for (int l = 0; l < 8; l++) begin
            lane_addr[l*32 +: 32] = 32'(l * 4);
        end
        @(posedge clk);
        @(negedge clk);
        req_valid  = 0;
        lane_valid = 0;

        wait(wb_valid);
        #1;
        assert(wb_we && wb_warp_id == 2'd2 && wb_rd == 5'd7 && wb_lane_mask == 8'hFF)
            else $fatal(1, "Writeback metadata mismatch: we=%b w=%0d rd=%0d m=%h",
                        wb_we, wb_warp_id, wb_rd, wb_lane_mask);
        for (int l = 0; l < 8; l++) begin
            assert(wb_rdata[l*32 +: 32] == (32'h2000_0000 + 32'(l * 10)))
                else $fatal(1, "Lane %0d readback mismatch: got %h", l, wb_rdata[l*32 +: 32]);
        end

        $display("------------------------------------------------");
        $display("PASS: Milestone 9.2 SM Global Memory Interface (Coalescer + MSHR + L2)");
        $display("  stat_active_lanes=%0d stat_burst_txns=%0d l2_hits=%0d l2_misses=%0d",
                 stat_active_lanes, stat_burst_txns, stat_l2_hits, stat_l2_misses);
        $display("------------------------------------------------");
        $finish;
    end

endmodule
