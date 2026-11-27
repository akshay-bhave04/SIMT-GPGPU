`timescale 1ns/1ps

module tb_vector_decoder_mem;

    logic [31:0]        instr;
    logic               vector_enable;
    logic               vector_write;
    logic [3:0]         alu_op;
    logic [4:0]         vs1;
    logic [4:0]         vs2;
    logic [4:0]         vd;
    logic               mem_valid;
    logic               mem_write;
    logic signed [31:0] imm;

    vector_decoder dut (
        .instr(instr),
        .vector_enable(vector_enable),
        .vector_write(vector_write),
        .alu_op(alu_op),
        .vs1(vs1),
        .vs2(vs2),
        .vd(vd),
        .mem_valid(mem_valid),
        .mem_write(mem_write),
        .imm(imm)
    );

    initial begin
        // 1. Existing ALU instruction: VADD v3, v1, v2
        instr = {7'b0000000, 5'd2, 5'd1, 3'b000, 5'd3, 7'b1011011};
        #1;
        assert(vector_enable && vector_write && !mem_valid && !mem_write && alu_op == 4'd0)
            else $fatal(1, "VADD backward compatibility failed");

        // 2. VLOAD v4, 16(v1) -> I-type imm = +16 (12'h010)
        instr = {12'h010, 5'd1, 3'b000, 5'd4, 7'b0001011};
        #1;
        assert(vector_enable && vector_write && mem_valid && !mem_write)
            else $fatal(1, "VLOAD control signals failed");
        assert(vs1 == 5'd1 && vd == 5'd4 && imm == 32'sd16)
            else $fatal(1, "VLOAD positive imm failed: vs1=%0d vd=%0d imm=%0d", vs1, vd, imm);

        // 3. VLOAD v5, -8(v2) -> I-type imm = -8 (12'hFF8)
        instr = {12'hFF8, 5'd2, 3'b000, 5'd5, 7'b0001011};
        #1;
        assert(mem_valid && !mem_write && vs1 == 5'd2 && vd == 5'd5 && imm == -32'sd8)
            else $fatal(1, "VLOAD negative imm failed: imm=%0d", imm);

        // 4. VSTORE v6, 28(v3) -> S-type imm = +28 (12'b0000000_11100)
        instr = {7'b0000000, 5'd6, 5'd3, 3'b001, 5'b11100, 7'b0001011};
        #1;
        assert(vector_enable && !vector_write && mem_valid && mem_write)
            else $fatal(1, "VSTORE control signals failed");
        assert(vs1 == 5'd3 && vs2 == 5'd6 && imm == 32'sd28)
            else $fatal(1, "VSTORE positive imm failed: vs1=%0d vs2=%0d imm=%0d", vs1, vs2, imm);

        // 5. VSTORE v7, -12(v1) -> S-type imm = -12 (12'hFF4 = 12'b1111111_10100)
        instr = {7'b1111111, 5'd7, 5'd1, 3'b001, 5'b10100, 7'b0001011};
        #1;
        assert(mem_valid && mem_write && vs1 == 5'd1 && vs2 == 5'd7 && imm == -32'sd12)
            else $fatal(1, "VSTORE negative imm failed: imm=%0d", imm);

        $display("--------------------------------");
        $display("PASS: Vector Decoder (ALU + Memory)");
        $display("PASS: VLOAD I-type & Sign Extension");
        $display("PASS: VSTORE S-type & Sign Extension");
        $display("--------------------------------");

        $finish;
    end

endmodule
