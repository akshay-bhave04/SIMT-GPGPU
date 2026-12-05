`timescale 1ns/1ps

module tb_l2_subsystem;

    localparam int NUM_SMS    = 2;
    localparam int NUM_BANKS  = 4;
    localparam int LINE_BYTES = 32;
    localparam int ADDR_WIDTH = 32;
    localparam int MSHR_TAG_W = 2;
    localparam int SM_ID_W    = 1;
    localparam int REQ_ID_W   = SM_ID_W + MSHR_TAG_W;
    localparam int LINE_BITS  = LINE_BYTES * 8;

    logic clk, rst, perf_clear;

    // SM <-> Xbar
    logic [NUM_SMS-1:0]              sm_req_valid;
    logic [NUM_SMS-1:0]              sm_req_is_store;
    logic [NUM_SMS*MSHR_TAG_W-1:0]   sm_req_tag;
    logic [NUM_SMS*ADDR_WIDTH-1:0]   sm_req_addr;
    logic [NUM_SMS*LINE_BYTES-1:0]   sm_req_byte_en;
    logic [NUM_SMS*LINE_BITS-1:0]    sm_req_wdata;
    logic [NUM_SMS-1:0]              sm_req_ready;

    logic [NUM_SMS-1:0]              sm_resp_valid;
    logic [NUM_SMS*MSHR_TAG_W-1:0]   sm_resp_tag;
    logic [NUM_SMS*LINE_BITS-1:0]    sm_resp_rdata;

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

    // Host port & stats
    logic                            host_we;
    logic [ADDR_WIDTH-1:0]           host_addr;
    logic [31:0]                     host_wdata;
    logic [31:0]                     host_rdata;
    logic [31:0]                     stat_l2_hits, stat_l2_misses, stat_l2_writebacks;
    logic [31:0]                     stat_xbar_conflicts, stat_xbar_stalls;

    l2_xbar_interconnect #(
        .NUM_SMS(NUM_SMS),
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
        rst             = 1;
        perf_clear      = 0;
        sm_req_valid    = '0;
        sm_req_is_store = '0;
        sm_req_tag      = '0;
        sm_req_addr     = '0;
        sm_req_byte_en  = '0;
        sm_req_wdata    = '0;
        host_we         = 0;
        host_addr       = '0;
        host_wdata      = '0;

        repeat (2) @(negedge clk);
        rst = 0;

        // 1. Pre-populate backing memory via Host port at 0x0000_0000 (Bank 0, Set 0)
        //    and 0x0000_0020 (Bank 1, Set 0)
        @(negedge clk);
        host_we    = 1;
        host_addr  = 32'h0000_0000;
        host_wdata = 32'hDEAD_BEEF;
        @(negedge clk);
        host_addr  = 32'h0000_0020;
        host_wdata = 32'hCAFE_BABE;
        @(negedge clk);
        host_we    = 0;

        // 2. Simultaneous multi-SM read to different L2 banks (Bank 0 & Bank 1 -> 0 conflicts!)
        @(negedge clk);
        sm_req_valid               = 2'b11;
        sm_req_is_store            = 2'b00;
        sm_req_tag[0*2 +: 2]       = 2'd1;
        sm_req_tag[1*2 +: 2]       = 2'd2;
        sm_req_addr[0*32 +: 32]    = 32'h0000_0000; // Bank 0
        sm_req_addr[1*32 +: 32]    = 32'h0000_0020; // Bank 1

        @(posedge clk);
        assert(sm_req_ready == 2'b11 && stat_xbar_conflicts == 0)
            else $fatal(1, "Parallel multi-bank dispatch failed");
        @(negedge clk);
        sm_req_valid = 2'b00;

        // Wait for both cold-miss refills to return
        repeat (4) @(posedge clk);
        #1;
        assert(stat_l2_misses == 32'd2)
            else $fatal(1, "Expected 2 L2 cold misses, got %0d", stat_l2_misses);

        // 3. Re-read same lines from opposite SMs -> 100% L2 Hit + Cross-SM Sharing!
        @(negedge clk);
        sm_req_valid               = 2'b11;
        sm_req_is_store            = 2'b00;
        sm_req_tag[0*2 +: 2]       = 2'd3;
        sm_req_tag[1*2 +: 2]       = 2'd0;
        sm_req_addr[0*32 +: 32]    = 32'h0000_0020; // SM0 reads SM1's line (Bank 1)
        sm_req_addr[1*32 +: 32]    = 32'h0000_0000; // SM1 reads SM0's line (Bank 0)

        @(posedge clk);
        @(negedge clk);
        sm_req_valid = 2'b00;

        wait(sm_resp_valid == 2'b11);
        #1;
        assert(sm_resp_tag[0*2 +: 2] == 2'd3 && sm_resp_rdata[0*256 +: 32] == 32'hCAFE_BABE)
            else $fatal(1, "SM0 L2 shared hit data/tag mismatch: %h", sm_resp_rdata[0*256 +: 32]);
        assert(sm_resp_tag[1*2 +: 2] == 2'd0 && sm_resp_rdata[1*256 +: 32] == 32'hDEAD_BEEF)
            else $fatal(1, "SM1 L2 shared hit data/tag mismatch: %h", sm_resp_rdata[1*256 +: 32]);
        assert(stat_l2_hits == 32'd2)
            else $fatal(1, "Expected 2 L2 hits, got %0d", stat_l2_hits);

        // 4. Write-back dirty eviction test on Bank 0, Set 0:
        //    Dirty hit at 0x0000_0000 (Way 0), fill Way 1 (0x0000_2000), then miss on 0x0000_4000 -> evicts Way 0!
        @(negedge clk);
        sm_req_valid            = 2'b01;
        sm_req_is_store         = 2'b01;
        sm_req_addr[31:0]       = 32'h0000_0000;
        sm_req_byte_en[31:0]    = 32'h0000_000F;
        sm_req_wdata[255:0]     = 256'h1234_5678;
        @(posedge clk);
        @(negedge clk);
        sm_req_valid = 2'b00;
        repeat (2) @(posedge clk);

        // Install Way 1 in Bank 0 Set 0 (addr[12:7]=0, addr[6:5]=0 -> 0x0000_2000)
        @(negedge clk);
        sm_req_valid            = 2'b01;
        sm_req_is_store         = 2'b01;
        sm_req_addr[31:0]       = 32'h0000_2000;
        sm_req_byte_en[31:0]    = 32'h0000_000F;
        sm_req_wdata[255:0]     = 256'hAAAA_BBBB;
        @(posedge clk);
        @(negedge clk);
        sm_req_valid = 2'b00;
        repeat (4) @(posedge clk);

        // Third distinct tag (0x0000_4000) in Bank 0 Set 0 forces LRU eviction & dirty writeback of 0x0000_0000
        @(negedge clk);
        sm_req_valid            = 2'b01;
        sm_req_is_store         = 2'b00;
        sm_req_addr[31:0]       = 32'h0000_4000;
        @(posedge clk);
        @(negedge clk);
        sm_req_valid = 2'b00;
        repeat (5) @(posedge clk);
        #1;
        assert(stat_l2_writebacks == 32'd1)
            else $fatal(1, "Expected 1 dirty L2 writeback, got %0d", stat_l2_writebacks);

        // Verify backing memory received 0x1234_5678 at 0x0000_0000 via Host port
        host_addr = 32'h0000_0000;
        #1;
        assert(host_rdata == 32'h1234_5678)
            else $fatal(1, "Dirty writeback data mismatch in backing store: got %h", host_rdata);

        $display("------------------------------------------------");
        $display("PASS: Milestone 9.1 Shared Banked L2 Cache (16 KB, 4 Banks)");
        $display("PASS: Address-Interleaved Crossbar (Parallel Multi-SM Access)");
        $display("PASS: Cross-SM L2 Line Sharing, Write-Allocate & Dirty Eviction");
        $display("------------------------------------------------");
        $finish;
    end

endmodule
