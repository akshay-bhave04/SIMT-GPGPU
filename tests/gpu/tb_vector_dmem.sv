`timescale 1ns/1ps

module tb_vector_dmem;

    parameter ADDR_WIDTH = 32;
    parameter DATA_WIDTH = 32;
    parameter DEPTH      = 1024;

    logic clk;
    logic rst;
    logic we;
    logic [ADDR_WIDTH-1:0] addr;
    logic [DATA_WIDTH-1:0] wdata;
    logic [DATA_WIDTH-1:0] rdata;

    vector_dmem #(
        .ADDR_WIDTH(ADDR_WIDTH),
        .DATA_WIDTH(DATA_WIDTH),
        .DEPTH(DEPTH)
    ) dut (
        .clk(clk),
        .rst(rst),
        .we(we),
        .addr(addr),
        .wdata(wdata),
        .rdata(rdata)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    initial begin
        rst   = 1;
        we    = 0;
        addr  = 32'h0000_0000;
        wdata = 32'h0000_0000;

        // 1. Verify write is blocked while rst is asserted
        @(negedge clk);
        we    = 1;
        addr  = 32'h0000_0010;
        wdata = 32'hDEAD_BEEF;
        @(posedge clk);
        #1;
        assert(rdata == 32'h0000_0000)
            else $fatal(1, "Reset write-block failed: got %h", rdata);

        // Release reset on negedge to avoid active-region clock races
        @(negedge clk);
        rst = 0;
        we  = 0;

        // Write 8 consecutive words
        for (int i = 0; i < 8; i++) begin
            @(negedge clk);
            addr  = 32'h0000_0100 + (i * 4);
            wdata = 32'hCAFE_0000 + i;
            we    = 1;
            @(posedge clk);
        end
        @(negedge clk);
        we = 0;

        // 2. Verify combinational readback across all written words
        for (int i = 0; i < 8; i++) begin
            addr = 32'h0000_0100 + (i * 4);
            #1;
            assert(rdata == (32'hCAFE_0000 + i))
                else $fatal(1, "Readback mismatch at word %0d: expected %h, got %h",
                            i, (32'hCAFE_0000 + i), rdata);
        end

        // 3. Verify lower 2 byte-offset bits map to the same 32-bit word
        addr = 32'h0000_0103;
        #1;
        assert(rdata == 32'hCAFE_0000)
            else $fatal(1, "Word-alignment check failed: got %h", rdata);

        // 4. Verify boundary word (last entry: DEPTH - 1 = 1023 -> byte addr 0x0FFC)
        @(negedge clk);
        addr  = 32'h0000_0FFC;
        wdata = 32'h1234_5678;
        we    = 1;
        @(posedge clk);
        @(negedge clk);
        we = 0;
        #1;
        assert(rdata == 32'h1234_5678)
            else $fatal(1, "Boundary address check failed: got %h", rdata);

        $display("--------------------------------");
        $display("PASS: Vector DMEM");
        $display("PASS: Reset write protection");
        $display("PASS: Synchronous write & combinational read");
        $display("PASS: Word-aligned addressing & boundary word");
        $display("--------------------------------");

        $finish;
    end

endmodule
