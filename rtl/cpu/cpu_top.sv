`timescale 1ns/1ps

module cpu_top(
    input  logic clk,
    input  logic rst,

    // External MMIO Bus (0x8000_0000 and above)
    output logic [31:0] mmio_addr,
    output logic [31:0] mmio_wdata,
    output logic        mmio_we,
    output logic        mmio_re,
    input  logic [31:0] mmio_rdata,

    // DMA Sideband Port to CPU DMEM
    input  logic [31:0] dma_addr,
    input  logic [31:0] dma_wdata,
    input  logic        dma_we,
    output logic [31:0] dma_rdata,

    // Debug Outputs
    output logic [31:0] debug_pc,
    output logic [31:0] debug_instr,
    output logic [31:0] debug_alu_result,
    output logic [4:0]  debug_rd,
    output logic        debug_reg_write,
    output logic [31:0] debug_x1,
    output logic [31:0] debug_x2,
    output logic [31:0] debug_x3
);

    logic [31:0] pc;
    logic [31:0] next_pc;
    logic [31:0] instr;

    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [6:0] funct7;
    logic [4:0] rs1;
    logic [4:0] rs2;
    logic [4:0] rd;
    logic [31:0] imm;

    logic [3:0] alu_op;
    logic       reg_write;
    logic       alu_src;
    logic       mem_read;
    logic       mem_write;
    logic       mem_to_reg;
    logic       branch;
    logic       jump;

    logic [31:0] rs1_data;
    logic [31:0] rs2_data;
    logic [31:0] x1_value;
    logic [31:0] x2_value;
    logic [31:0] x3_value;

    logic [31:0] alu_b;
    logic [31:0] alu_result;

    logic        is_mmio_addr;
    logic [31:0] dmem_read_data;
    logic [31:0] effective_mem_rdata;
    logic [31:0] writeback_data;

    assign is_mmio_addr = alu_result[31];
    assign mmio_addr    = alu_result;
    assign mmio_wdata   = rs2_data;
    assign mmio_we      = mem_write && is_mmio_addr;
    assign mmio_re      = mem_read  && is_mmio_addr;

    pc pc_inst(
        .clk(clk),
        .rst(rst),
        .next_pc(next_pc),
        .pc_out(pc)
    );

    imem imem_inst(
        .addr(pc),
        .instr(instr)
    );

    decoder decoder_inst(
        .instr(instr),
        .opcode(opcode),
        .funct3(funct3),
        .funct7(funct7),
        .rs1(rs1),
        .rs2(rs2),
        .rd(rd)
    );

    imm_gen imm_gen_inst(
        .instr(instr),
        .opcode(opcode),
        .imm(imm)
    );

    control_unit control_unit_inst(
        .opcode(opcode),
        .funct3(funct3),
        .funct7(funct7),
        .alu_op(alu_op),
        .reg_write(reg_write),
        .alu_src(alu_src),
        .mem_read(mem_read),
        .mem_write(mem_write),
        .mem_to_reg(mem_to_reg),
        .branch(branch),
        .jump(jump)
    );

    assign effective_mem_rdata = is_mmio_addr ? mmio_rdata : dmem_read_data;

    assign writeback_data =
        jump       ? (pc + 32'd4) :
        mem_to_reg ? effective_mem_rdata :
                     alu_result;

    regfile regfile_inst(
        .clk(clk),
        .rs1(rs1),
        .rs2(rs2),
        .rd(rd),
        .rd_data(writeback_data),
        .we(reg_write),
        .rs1_data(rs1_data),
        .rs2_data(rs2_data),
        .debug_x1(x1_value),
        .debug_x2(x2_value),
        .debug_x3(x3_value)
    );

    assign alu_b = (alu_src) ? imm : rs2_data;

    alu alu_inst(
        .a(rs1_data),
        .b(alu_b),
        .op(alu_op),
        .result(alu_result)
    );

    logic branch_taken;
    assign branch_taken =
        branch &&
        (
            (funct3 == 3'b000 && rs1_data == rs2_data) ||
            (funct3 == 3'b001 && rs1_data != rs2_data)
        );

    assign next_pc =
        jump         ? (pc + imm) :
        branch_taken ? (pc + imm) :
                       (pc + 32'd4);

    dmem dmem_inst(
        .clk(clk),
        .addr(alu_result),
        .write_data(rs2_data),
        .mem_write(mem_write && !is_mmio_addr),
        .read_data(dmem_read_data),
        .dma_addr(dma_addr),
        .dma_wdata(dma_wdata),
        .dma_we(dma_we),
        .dma_rdata(dma_rdata)
    );

    assign debug_pc         = pc;
    assign debug_instr      = instr;
    assign debug_alu_result = alu_result;
    assign debug_rd         = rd;
    assign debug_reg_write  = reg_write;
    assign debug_x1         = x1_value;
    assign debug_x2         = x2_value;
    assign debug_x3         = x3_value;
endmodule
