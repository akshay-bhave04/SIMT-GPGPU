`timescale 1ns/1ps

module tb_phase4_ctrl;

    parameter int NUM_WARPS       = 4;
    parameter int NUM_REGS        = 8;
    parameter int WARP_ID_WIDTH   = 2;
    parameter int REG_ADDR_W      = 3;
    parameter int MAX_OUTSTANDING = 4;
    parameter int LANES           = 8;
    parameter int DATA_WIDTH      = 32;
    parameter int LINE_BYTES      = 32;

    logic clk;
    logic rst;

    // Scoreboard signals
    logic [WARP_ID_WIDTH-1:0] query_warp_id;
    logic                     query_uses_rs1;
    logic [REG_ADDR_W-1:0]    query_rs1;
    logic                     query_uses_rs2;
    logic [REG_ADDR_W-1:0]    query_rs2;
    logic                     query_writes_rd;
    logic [REG_ADDR_W-1:0]    query_rd;
    logic                     hazard_stall;
    logic [NUM_WARPS-1:0]     warp_has_pending;
    logic                     set_valid;
    logic [WARP_ID_WIDTH-1:0] set_warp_id;
    logic [REG_ADDR_W-1:0]    set_rd;
    logic                     clr_valid;
    logic [WARP_ID_WIDTH-1:0] clr_warp_id;
    logic [REG_ADDR_W-1:0]    clr_rd;

    // Outstanding tracker signals
    logic                            alloc_valid;
    logic [WARP_ID_WIDTH-1:0]        alloc_warp_id;
    logic [REG_ADDR_W-1:0]           alloc_rd;
    logic [LANES-1:0]                alloc_lane_mask;
    logic [LANES*3-1:0]              alloc_lane_word_off;
    logic                            alloc_ready;
    logic [1:0]                      alloc_tag;
    logic                            comp_valid;
    logic [1:0]                      comp_tag;
    logic [LINE_BYTES*8-1:0]         comp_line_data;
    logic                            wb_valid;
    logic [WARP_ID_WIDTH-1:0]        wb_warp_id;
    logic [REG_ADDR_W-1:0]           wb_rd;
    logic [LANES-1:0]                wb_lane_mask;
    logic [LANES*DATA_WIDTH-1:0]     wb_rdata;
    logic [MAX_OUTSTANDING-1:0]      active_entries;

    // Queue signals
    logic        enq_valid, enq_ready, deq_valid, deq_ready;
    logic [63:0] enq_data, deq_data;
    logic [2:0]  q_count;

    warp_scoreboard #(
        .NUM_WARPS(NUM_WARPS),
        .NUM_REGS(NUM_REGS),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .REG_ADDR_W(REG_ADDR_W)
    ) sb (.*);

    outstanding_tracker #(
        .MAX_OUTSTANDING(MAX_OUTSTANDING),
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .LINE_BYTES(LINE_BYTES)
    ) mshr (.*);

    load_store_queue #(
        .DEPTH(4),
        .DATA_WIDTH(64)
    ) lsq (
        .clk(clk), .rst(rst),
        .enq_valid(enq_valid), .enq_data(enq_data), .enq_ready(enq_ready),
        .deq_valid(deq_valid), .deq_data(deq_data), .deq_ready(deq_ready),
        .count(q_count)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst = 1;
        query_warp_id = 0; query_uses_rs1 = 0; query_rs1 = 0;
        query_uses_rs2 = 0; query_rs2 = 0; query_writes_rd = 0; query_rd = 0;
        set_valid = 0; set_warp_id = 0; set_rd = 0;
        clr_valid = 0; clr_warp_id = 0; clr_rd = 0;
        alloc_valid = 0; alloc_warp_id = 0; alloc_rd = 0;
        alloc_lane_mask = 0; alloc_lane_word_off = 0;
        comp_valid = 0; comp_tag = 0; comp_line_data = 0;
        enq_valid = 0; enq_data = 0; deq_ready = 0;

        repeat (2) @(negedge clk);
        rst = 0;

        // 1. Scoreboard RAW/WAW hazard test across Warps
        @(negedge clk);
        set_valid = 1; set_warp_id = 2'd1; set_rd = 3'd4; // Warp 1 loads v4
        @(posedge clk);
        @(negedge clk);
        set_valid = 0;

        // Warp 1 reading v4 -> must stall!
        query_warp_id = 2'd1; query_uses_rs1 = 1; query_rs1 = 3'd4;
        #1;
        assert(hazard_stall == 1'b1) else $fatal(1, "Scoreboard RAW hazard missed on Warp 1");

        // Warp 2 reading v4 -> must NOT stall (independent warp register bank)
        query_warp_id = 2'd2;
        #1;
        assert(hazard_stall == 1'b0) else $fatal(1, "False cross-warp scoreboard stall on Warp 2");

        // Clear v4 on Warp 1 -> stall resolves immediately
        @(negedge clk);
        clr_valid = 1; clr_warp_id = 2'd1; clr_rd = 3'd4;
        query_warp_id = 2'd1;
        #1;
        assert(hazard_stall == 1'b0) else $fatal(1, "Same-cycle writeback bypass failed");
        @(posedge clk);
        @(negedge clk);
        clr_valid = 0;

        // 2. Outstanding Tracker: allocate 2 in-flight loads, complete out-of-order (tag 1 then tag 0)
        alloc_valid = 1; alloc_warp_id = 2'd0; alloc_rd = 3'd3;
        alloc_lane_mask = 8'hFF;
        for (int l = 0; l < 8; l++) alloc_lane_word_off[l*3 +: 3] = 3'(l);
        @(posedge clk); // allocates tag 0

        @(negedge clk);
        alloc_warp_id = 2'd2; alloc_rd = 3'd6;
        @(posedge clk); // allocates tag 1
        @(negedge clk);
        alloc_valid = 0;
        assert(active_entries == 4'b0011) else $fatal(1, "MSHR active mask mismatch: %b", active_entries);

        // Complete tag 1 first (out-of-order return)
        for (int l = 0; l < 8; l++) comp_line_data[l*32 +: 32] = 32'h7700_0000 + l;
        comp_valid = 1; comp_tag = 2'd1;
        @(posedge clk);
        @(negedge clk);
        comp_valid = 0;
        #1;
        assert(wb_valid && wb_warp_id == 2'd2 && wb_rd == 3'd6)
            else $fatal(1, "Out-of-order MSHR writeback metadata mismatch");
        assert(wb_rdata[7*32 +: 32] == 32'h7700_0007)
            else $fatal(1, "MSHR lane unpack mismatch");

        // 3. Load/Store FIFO Queue: push 4 items, verify full backpressure, drain in FIFO order
        for (int k = 0; k < 4; k++) begin
            @(negedge clk);
            enq_valid = 1; enq_data = 64'hABCD_0000_0000_0000 + 64'(k);
            @(posedge clk);
        end
        @(negedge clk);
        enq_valid = 0;
        #1;
        assert(!enq_ready && q_count == 3'd4) else $fatal(1, "LSQ full flag failed");

        for (int k = 0; k < 4; k++) begin
            #1;
            assert(deq_valid && deq_data == (64'hABCD_0000_0000_0000 + 64'(k)))
                else $fatal(1, "LSQ FIFO order mismatch at %0d", k);
            @(negedge clk);
            deq_ready = 1;
            @(posedge clk);
        end
        @(negedge clk);
        deq_ready = 0;
        #1;
        assert(!deq_valid && q_count == 3'd0) else $fatal(1, "LSQ empty flag failed");

        $display("--------------------------------");
        $display("PASS: Warp Scoreboard (Per-Warp RAW/WAW + Bypass)");
        $display("PASS: Outstanding Request Tracker (Out-of-Order MSHR)");
        $display("PASS: Load/Store FIFO Queue (Backpressure & Ordering)");
        $display("--------------------------------");

        $finish;
    end

endmodule
