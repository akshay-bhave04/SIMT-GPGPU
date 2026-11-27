`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module branch_unit #(
    parameter integer LANES = 8,
    parameter integer WIDTH = 32
)(
    input  logic [XLEN-1:0]        pc,
    input  logic [LANES-1:0]       active_mask,
    input  logic [LANES*WIDTH-1:0] rs1_data,
    input  logic [LANES*WIDTH-1:0] rs2_data,

    input  logic                   branch_valid, // Conditional vector branch (VBEQ/VBNE/VBLT/VBGE)
    input  logic                   is_jump,      // Unconditional JMP
    input  logic [2:0]             branch_op,    // funct3
    input  logic signed [31:0]     imm,

    output logic [LANES-1:0]       taken_mask,
    output logic [LANES-1:0]       not_taken_mask,
    output logic                   any_taken,
    output logic                   is_divergent,
    output logic                   branch_taken,
    output logic [XLEN-1:0]        branch_target,
    output logic [XLEN-1:0]        next_pc
);

    logic [LANES-1:0] cond_vec;

    always_comb begin
        for (int i = 0; i < LANES; i++) begin
            logic signed [WIDTH-1:0] a_lane;
            logic signed [WIDTH-1:0] b_lane;
            a_lane = $signed(rs1_data[i*WIDTH +: WIDTH]);
            b_lane = $signed(rs2_data[i*WIDTH +: WIDTH]);

            case (branch_op)
                3'b000:  cond_vec[i] = (a_lane == b_lane); // VBEQ
                3'b001:  cond_vec[i] = (a_lane != b_lane); // VBNE
                3'b010:  cond_vec[i] = (a_lane <  b_lane); // VBLT
                3'b011:  cond_vec[i] = (a_lane >= b_lane); // VBGE
                default: cond_vec[i] = 1'b0;
            endcase
        end

        if (branch_valid) begin
            taken_mask     = active_mask & cond_vec;
            not_taken_mask = active_mask & ~cond_vec;
        end else begin
            taken_mask     = '0;
            not_taken_mask = active_mask;
        end

        any_taken     = |taken_mask;
        is_divergent  = branch_valid && any_taken && (|not_taken_mask);
        branch_taken  = is_jump || (branch_valid && any_taken);
        branch_target = pc + imm;
        next_pc       = branch_taken ? branch_target : (pc + 32'd4);
    end

endmodule
