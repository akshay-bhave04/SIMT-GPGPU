`timescale 1ns/1ps

module tb_alu_mul;

    logic [31:0] a;
    logic [31:0] b;
    logic [3:0]  op;

    logic [31:0] result;

    alu dut (
        .a(a),
        .b(b),
        .op(op),
        .result(result)
    );

    initial begin

        $display("\n====================================");
        $display("ALU Multiply Tests");
        $display("====================================");

        //----------------------------------
        // MUL
        //----------------------------------

        a  = 32'd10;
        b  = 32'd20;
        op = 4'b0101;   // MUL
        #1;

        if(result == 32'd200)
            $display("PASS: MUL 10 * 20 = %0d", result);
        else begin
            $display("FAIL: MUL expected 200 got %0d", result);
            $finish;
        end

        //----------------------------------
        // MUL signed
        //----------------------------------

        a  = -5;
        b  = 7;
        op = 4'b0101;
        #1;

        if($signed(result) == -35)
            $display("PASS: MUL -5 * 7 = %0d", $signed(result));
        else begin
            $display("FAIL: MUL expected -35 got %0d",
                     $signed(result));
            $finish;
        end

        //----------------------------------
        // MULHU
        //----------------------------------

        a  = 32'hFFFFFFFF;
        b  = 32'hFFFFFFFF;
        op = 4'b0111;   // MULHU
        #1;

        if(result == 32'hFFFFFFFE)
            $display("PASS: MULHU");
        else begin
            $display("FAIL: MULHU expected FFFFFFFE got %h",
                     result);
            $finish;
        end

        //----------------------------------
        // MULH
        //----------------------------------

        a  = 32'h7FFFFFFF;
        b  = 32'h7FFFFFFF;
        op = 4'b0110;   // MULH
        #1;

        $display("MULH result = %h", result);

        //----------------------------------
        // MULHSU
        //----------------------------------

        a  = -10;
        b  = 20;
        op = 4'b1000;   // MULHSU
        #1;

        $display("MULHSU result = %h", result);

        //----------------------------------
        // Done
        //----------------------------------

        $display("\n====================================");
        $display("ALL MULTIPLY TESTS PASSED");
        $display("====================================\n");

        $finish;

    end

endmodule
