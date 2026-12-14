`timescale 1ns/1ps

module vector_decoder
(
    input  logic [31:0] instr,

    output logic        vector_enable,
    output logic        vector_write,

    output logic [4:0]  alu_op,
    output logic [7:0]  alu_imm8,

    output logic [4:0]  vs1,
    output logic [4:0]  vs2,
    output logic [4:0]  vd,

    // Phase 4 Memory Decode Outputs
    output logic               mem_valid,
    output logic               mem_write,
    output logic               mem_shared,
    output logic signed [31:0] imm,

    // Phase 5.2 Control-Flow Decode Outputs (CUSTOM-1)
    output logic               branch_valid,
    output logic               is_jump,
    output logic               is_halt,
    output logic               is_join,
    output logic               is_barrier,
    output logic [2:0]         branch_op
);

logic [6:0] opcode;
logic [2:0] funct3;
logic [6:0] funct7;

always_comb
begin

    opcode = instr[6:0];
    funct3 = instr[14:12];
    funct7 = instr[31:25];

    vs1 = instr[19:15];
    vs2 = instr[24:20];
    vd  = instr[11:7];

    //---------------------------------
    // Defaults
    //---------------------------------

    vector_enable = 1'b0;
    vector_write  = 1'b0;
    alu_op        = 5'd0;
    alu_imm8      = 8'd0;
    mem_valid     = 1'b0;
    mem_write     = 1'b0;
    mem_shared    = 1'b0;
    imm           = 32'sd0;
    branch_valid  = 1'b0;
    is_jump       = 1'b0;
    is_halt       = 1'b0;
    is_join       = 1'b0;
    is_barrier    = 1'b0;
    branch_op     = funct3;

    //---------------------------------
    // Vector ALU Instructions (CUSTOM-2)
    //---------------------------------

    if (opcode == 7'b1011011)
    begin

        vector_enable = 1'b1;
        vector_write  = 1'b1;

        case ({funct7,funct3})

            {7'b0000000, 3'b000}: alu_op = 5'b00000; // VADD
            {7'b0000000, 3'b001}: alu_op = 5'b00001; // VSUB
            {7'b0000000, 3'b010}: alu_op = 5'b00010; // VAND
            {7'b0000000, 3'b011}: alu_op = 5'b00011; // VOR
            {7'b0000000, 3'b100}: alu_op = 5'b00100; // VXOR
            {7'b0000000, 3'b101}: alu_op = 5'b00101; // VMUL

            // Phase 7.4 Graphics / Shader Math Extensions
            {7'b0000001, 3'b000}: alu_op = 5'b00110; // VQMUL (Q16.16 signed fixed-point multiply)
            {7'b0000001, 3'b001}: alu_op = 5'b00111; // VFADD (IEEE-754 FP32 add)
            {7'b0000001, 3'b010}: alu_op = 5'b01000; // VFMUL (IEEE-754 FP32 multiply)

            default:
            begin
                vector_enable = 1'b0;
                vector_write  = 1'b0;
                alu_op        = 5'd0;
    alu_imm8      = 8'd0;
            end

        endcase

    end

    //---------------------------------
    // Vector Memory Instructions (CUSTOM-0)
    //---------------------------------

    else if (opcode == 7'b0001011)
    begin

        case (funct3)

            3'b000: // VLOAD (Global I-type)
            begin
                vector_enable = 1'b1;
                vector_write  = 1'b1;
                mem_valid     = 1'b1;
                mem_write     = 1'b0;
                mem_shared    = 1'b0;
                imm           = {{20{instr[31]}}, instr[31:20]};
            end

            3'b001: // VSTORE (Global S-type)
            begin
                vector_enable = 1'b1;
                vector_write  = 1'b0;
                mem_valid     = 1'b1;
                mem_write     = 1'b1;
                mem_shared    = 1'b0;
                imm           = {{20{instr[31]}}, instr[31:25], instr[11:7]};
            end

            3'b010: // SLOAD (Shared I-type)
            begin
                vector_enable = 1'b1;
                vector_write  = 1'b1;
                mem_valid     = 1'b1;
                mem_write     = 1'b0;
                mem_shared    = 1'b1;
                imm           = {{20{instr[31]}}, instr[31:20]};
            end

            3'b011: // SSTORE (Shared S-type)
            begin
                vector_enable = 1'b1;
                vector_write  = 1'b0;
                mem_valid     = 1'b1;
                mem_write     = 1'b1;
                mem_shared    = 1'b1;
                imm           = {{20{instr[31]}}, instr[31:25], instr[11:7]};
            end

            default:
            begin
                vector_enable = 1'b0;
                vector_write  = 1'b0;
                mem_valid     = 1'b0;
                mem_write     = 1'b0;
                mem_shared    = 1'b0;
                imm           = 32'sd0;
            end

        endcase

    end

    //---------------------------------
    // SIMT Control-Flow Instructions (CUSTOM-1)
    //---------------------------------

    else if (opcode == 7'b0101011)
    begin

        case (funct3)

            3'b000, // VBEQ (B-type)
            3'b001, // VBNE (B-type)
            3'b010, // VBLT (B-type)
            3'b011: // VBGE (B-type)
            begin
                branch_valid = 1'b1;
                imm          = {{19{instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0};
            end

            3'b100: // JMP (I-type PC-relative jump)
            begin
                is_jump = 1'b1;
                imm     = {{20{instr[31]}}, instr[31:20]};
            end

            3'b101: // JOIN (SIMT Divergence Reconvergence)
            begin
                is_join = 1'b1;
            end

            3'b110: // BAR.SYNC (Warp Barrier Synchronization)
            begin
                is_barrier = 1'b1;
            end

            3'b111: // HALT (Warp termination)
            begin
                is_halt = 1'b1;
            end

            default:
            begin
                branch_valid = 1'b0;
                is_jump      = 1'b0;
                is_halt      = 1'b0;
            end

        endcase

    end

end

endmodule
