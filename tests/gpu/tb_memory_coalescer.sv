`timescale 1ns/1ps

module tb_memory_coalescer;

    parameter int LANES         = 8;
    parameter int DATA_WIDTH    = 32;
    parameter int ADDR_WIDTH    = 32;
    parameter int REG_ADDR_W    = 5;
    parameter int WARP_ID_WIDTH = 2;
    parameter int LINE_BYTES    = 32;
    localparam int LINE_OFF_W   = 3;

    logic                            clk;
    logic                            rst;
    logic                            req_valid;
    logic                            req_is_store;
    logic [WARP_ID_WIDTH-1:0]        req_warp_id;
    logic [REG_ADDR_W-1:0]           req_rd;
    logic [LANES-1:0]                lane_valid;
    logic [LANES*ADDR_WIDTH-1:0]     lane_addr;
    logic [LANES*DATA_WIDTH-1:0]     lane_wdata;
    logic                            req_ready;

    logic                            burst_valid;
    logic                            burst_is_store;
    logic [WARP_ID_WIDTH-1:0]        burst_warp_id;
    logic [REG_ADDR_W-1:0]           burst_rd;
    logic [ADDR_WIDTH-1:0]           burst_line_addr;
    logic [LINE_BYTES-1:0]           burst_byte_en;
    logic [LINE_BYTES*8-1:0]         burst_wdata;
    logic [LANES-1:0]                burst_lane_mask;
    logic [LANES*LINE_OFF_W-1:0]     burst_lane_word_off;
    logic                            burst_ready;

    logic [31:0]                     stat_active_lanes;
    logic [31:0]                     stat_burst_txns;

    memory_coalescer #(
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH),
        .LINE_BYTES(LINE_BYTES)
    ) dut (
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
        .burst_valid(burst_valid),
        .burst_is_store(burst_is_store),
        .burst_warp_id(burst_warp_id),
        .burst_rd(burst_rd),
        .burst_line_addr(burst_line_addr),
        .burst_byte_en(burst_byte_en),
        .burst_wdata(burst_wdata),
        .burst_lane_mask(burst_lane_mask),
        .burst_lane_word_off(burst_lane_word_off),
        .burst_ready(burst_ready),
        .stat_active_lanes(stat_active_lanes),
        .stat_burst_txns(stat_burst_txns)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    int observed_bursts;

    initial begin
        rst          = 1;
        req_valid    = 0;
        req_is_store = 0;
        req_warp_id  = '0;
        req_rd       = '0;
        lane_valid   = '0;
        lane_addr    = '0;
        lane_wdata   = '0;
        burst_ready  = 1;

        repeat (2) @(negedge clk);
        rst = 0;

        // 1. Fully Coalesced Unit-Stride Store: 0x1000..0x101C -> 1 single 32B burst!
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            lane_addr[i*32 +: 32]  = 32'h0000_1000 + (i * 4);
            lane_wdata[i*32 +: 32] = 32'h1111_0000 + i;
        end
        lane_valid   = 8'hFF;
        req_is_store = 1'b1;
        req_warp_id  = 2'd1;
        req_rd       = 5'd0;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        // Next cycle burst_valid must be high with all 8 lanes coalesced
        #1;
        assert(burst_valid && burst_line_addr == 32'h0000_1000 && burst_lane_mask == 8'hFF)
            else $fatal(1, "Unit-stride coalescing failed: line=%h mask=%b",
                        burst_line_addr, burst_lane_mask);
        assert(burst_byte_en == 32'hFFFF_FFFF)
            else $fatal(1, "Unit-stride byte_en mismatch: %h", burst_byte_en);

        @(posedge clk);
        #1;
        assert(req_ready && stat_burst_txns == 32'd1)
            else $fatal(1, "Expected 1 burst txn after unit-stride, got %0d", stat_burst_txns);

        // 2. Two-Line Split Access: Lanes 0..3 in 0x2010..0x201C, Lanes 4..7 in 0x2020..0x202C
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            lane_addr[i*32 +: 32]  = 32'h0000_2010 + (i * 4);
            lane_wdata[i*32 +: 32] = 32'h2222_0000 + i;
        end
        lane_valid   = 8'hFF;
        req_is_store = 1'b0;
        req_warp_id  = 2'd2;
        req_rd       = 5'd5;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        // Burst 1: line 0x2000, lanes 0..3 (mask = 8'b0000_1111)
        #1;
        assert(burst_valid && burst_line_addr == 32'h0000_2000 && burst_lane_mask == 8'b0000_1111)
            else $fatal(1, "Split burst 1 failed: line=%h mask=%b", burst_line_addr, burst_lane_mask);

        @(posedge clk);
        // Burst 2: line 0x2020, lanes 4..7 (mask = 8'b1111_0000)
        #1;
        assert(burst_valid && burst_line_addr == 32'h0000_2020 && burst_lane_mask == 8'b1111_0000)
            else $fatal(1, "Split burst 2 failed: line=%h mask=%b", burst_line_addr, burst_lane_mask);

        @(posedge clk);
        #1;
        assert(req_ready && stat_burst_txns == 32'd3)
            else $fatal(1, "Expected 3 cumulative burst txns, got %0d", stat_burst_txns);

        // 3. Uncoalesced Stride-32 Access: 8 distinct cache lines -> 8 bursts
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            lane_addr[i*32 +: 32] = 32'h0000_4000 + (i * 32);
        end
        lane_valid = 8'hFF;
        req_valid  = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid = 1'b0;

        observed_bursts = 0;
        while (!req_ready) begin
            if (burst_valid) observed_bursts++;
            @(posedge clk);
            #1;
        end
        assert(observed_bursts == 8 && stat_burst_txns == 32'd11)
            else $fatal(1, "Strided uncoalesced count mismatch: observed=%0d total=%0d",
                        observed_bursts, stat_burst_txns);

        $display("--------------------------------");
        $display("PASS: Memory Coalescer (32-Byte Line)");
        $display("PASS: Unit-Stride 8-Lane -> 1 Burst (100%% Coalesced)");
        $display("PASS: Cross-Line Split -> 2 Bursts");
        $display("PASS: Stride-32 Worst Case -> 8 Bursts");
        $display("--------------------------------");

        $finish;
    end

endmodule
