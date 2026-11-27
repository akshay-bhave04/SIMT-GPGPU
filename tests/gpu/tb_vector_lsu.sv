`timescale 1ns/1ps

module tb_vector_lsu;

    parameter int LANES         = 8;
    parameter int DATA_WIDTH    = 32;
    parameter int ADDR_WIDTH    = 32;
    parameter int REG_ADDR_W    = 5;
    parameter int WARP_ID_WIDTH = 2;

    logic                            clk;
    logic                            rst;

    // AGU inputs
    logic [LANES*ADDR_WIDTH-1:0]     base_addr;
    logic signed [ADDR_WIDTH-1:0]    immediate;
    logic [LANES-1:0]                active_mask;

    // AGU -> LSU wires
    logic [LANES*ADDR_WIDTH-1:0]     lane_addr;
    logic [LANES-1:0]                lane_valid;

    // LSU request inputs
    logic                            req_valid;
    logic                            req_is_store;
    logic [WARP_ID_WIDTH-1:0]        req_warp_id;
    logic [REG_ADDR_W-1:0]           req_rd;
    logic [LANES*DATA_WIDTH-1:0]     lane_wdata;
    logic                            req_ready;

    // LSU <-> DMEM wires
    logic                            mem_we;
    logic [ADDR_WIDTH-1:0]           mem_addr;
    logic [DATA_WIDTH-1:0]           mem_wdata;
    logic [DATA_WIDTH-1:0]           mem_rdata;

    // LSU response outputs
    logic                            resp_valid;
    logic                            resp_we;
    logic [WARP_ID_WIDTH-1:0]        resp_warp_id;
    logic [REG_ADDR_W-1:0]           resp_rd;
    logic [LANES-1:0]                resp_lane_mask;
    logic [LANES*DATA_WIDTH-1:0]     resp_rdata;

    vector_agu #(
        .LANES(LANES),
        .ADDR_WIDTH(ADDR_WIDTH)
    ) agu (
        .base_addr(base_addr),
        .immediate(immediate),
        .active_mask(active_mask),
        .lane_addr(lane_addr),
        .lane_valid(lane_valid)
    );

    vector_lsu #(
        .LANES(LANES),
        .DATA_WIDTH(DATA_WIDTH),
        .ADDR_WIDTH(ADDR_WIDTH),
        .REG_ADDR_W(REG_ADDR_W),
        .WARP_ID_WIDTH(WARP_ID_WIDTH)
    ) lsu (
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
        .mem_we(mem_we),
        .mem_addr(mem_addr),
        .mem_wdata(mem_wdata),
        .mem_rdata(mem_rdata),
        .resp_valid(resp_valid),
        .resp_we(resp_we),
        .resp_warp_id(resp_warp_id),
        .resp_rd(resp_rd),
        .resp_lane_mask(resp_lane_mask),
        .resp_rdata(resp_rdata)
    );

    vector_dmem #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .DATA_WIDTH(DATA_WIDTH),
        .DEPTH(1024)
    ) dmem (
        .clk(clk),
        .rst(rst),
        .we(mem_we),
        .addr(mem_addr),
        .wdata(mem_wdata),
        .rdata(mem_rdata)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    task automatic issue_and_wait(
        input logic                     is_store,
        input logic [WARP_ID_WIDTH-1:0] wid,
        input logic [REG_ADDR_W-1:0]    rd,
        input logic [31:0]              base,
        input logic signed [31:0]       imm,
        input logic [LANES-1:0]         mask,
        input logic [31:0]              data_prefix
    );
        wait(req_ready == 1'b1);
        @(negedge clk);
        for (int i = 0; i < LANES; i++) begin
            base_addr[i*ADDR_WIDTH +: ADDR_WIDTH]  = base + (i * 4);
            lane_wdata[i*DATA_WIDTH +: DATA_WIDTH] = data_prefix + i;
        end
        immediate    = imm;
        active_mask  = mask;
        req_is_store = is_store;
        req_warp_id  = wid;
        req_rd       = rd;
        req_valid    = 1'b1;

        @(posedge clk);
        @(negedge clk);
        req_valid    = 1'b0;

        wait(resp_valid == 1'b1);
        #1;
    endtask

    initial begin
        rst          = 1;
        req_valid    = 0;
        req_is_store = 0;
        req_warp_id  = '0;
        req_rd       = '0;
        base_addr    = '0;
        immediate    = '0;
        active_mask  = '0;
        lane_wdata   = '0;

        repeat (2) @(negedge clk);
        rst = 0;

        // 1. Warp 2 VSTORE: 8 lanes to 0x0200 + 0x10 = 0x0210..0x022C
        issue_and_wait(1'b1, 2'd2, 5'd0, 32'h0000_0200, 32'sd16, 8'hFF, 32'hA500_0000);
        assert(resp_we == 1'b0 && resp_warp_id == 2'd2)
            else $fatal(1, "Store response metadata mismatch");

        // 2. Warp 2 VLOAD: 8 lanes from 0x0210..0x022C into v6
        issue_and_wait(1'b0, 2'd2, 5'd6, 32'h0000_0200, 32'sd16, 8'hFF, 32'h0);
        assert(resp_we == 1'b1 && resp_warp_id == 2'd2 && resp_rd == 5'd6)
            else $fatal(1, "Load response metadata mismatch");
        for (int i = 0; i < LANES; i++) begin
            assert(resp_rdata[i*32 +: 32] == (32'hA500_0000 + i))
                else $fatal(1, "VLOAD mismatch at lane %0d: got %h", i, resp_rdata[i*32 +: 32]);
        end

        // 3. Partial-mask VSTORE (mask = 8'b1010_0101) overwriting with 0xDEAD_0000+i
        issue_and_wait(1'b1, 2'd1, 5'd0, 32'h0000_0210, 32'sd0, 8'b1010_0101, 32'hDEAD_0000);

        // Read back all 8 lanes to verify masked lanes preserved 0xA500_0000+i
        issue_and_wait(1'b0, 2'd1, 5'd3, 32'h0000_0210, 32'sd0, 8'hFF, 32'h0);
        for (int i = 0; i < LANES; i++) begin
            logic [31:0] expected;
            expected = |(8'b1010_0101 & (8'd1 << i)) ? (32'hDEAD_0000 + i) : (32'hA500_0000 + i);
            assert(resp_rdata[i*32 +: 32] == expected)
                else $fatal(1, "Partial mask mismatch at lane %0d: expected %h, got %h",
                            i, expected, resp_rdata[i*32 +: 32]);
        end

        // 4. Zero active mask fast path
        issue_and_wait(1'b0, 2'd3, 5'd7, 32'h0000_0210, 32'sd0, 8'h00, 32'h0);
        assert(resp_lane_mask == 8'h00 && resp_warp_id == 2'd3 && resp_rd == 5'd7)
            else $fatal(1, "Zero-mask fast path failed");

        $display("--------------------------------");
        $display("PASS: Vector LSU + AGU + DMEM");
        $display("PASS: 8-Lane VSTORE & VLOAD");
        $display("PASS: Warp ID & Destination Reg Tagging");
        $display("PASS: Partial Lane Masking & Zero-Mask Fast Path");
        $display("--------------------------------");

        $finish;
    end

endmodule
