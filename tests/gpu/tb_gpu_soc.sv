`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_gpu_soc;

    logic clk;
    logic rst;

    logic        ext_mmio_en;
    logic [31:0] ext_mmio_addr;
    logic [31:0] ext_mmio_wdata;
    logic        ext_mmio_we;
    logic        ext_mmio_re;
    logic [31:0] ext_mmio_rdata;

    logic        gpu_irq;
    logic        gpu_all_warps_halted;
    logic [31:0] cpu_pc;
    logic [31:0] cpu_instr;
    logic [31:0] cpu_x1, cpu_x2, cpu_x3;
    logic [255:0] gpu_debug_v0, gpu_debug_v1, gpu_debug_v2, gpu_debug_v3;

    gpu_soc_top dut (
        .clk(clk),
        .rst(rst),
        .ext_mmio_en(ext_mmio_en),
        .ext_mmio_addr(ext_mmio_addr),
        .ext_mmio_wdata(ext_mmio_wdata),
        .ext_mmio_we(ext_mmio_we),
        .ext_mmio_re(ext_mmio_re),
        .ext_mmio_rdata(ext_mmio_rdata),
        .gpu_irq(gpu_irq),
        .gpu_all_warps_halted(gpu_all_warps_halted),
        .cpu_pc(cpu_pc),
        .cpu_instr(cpu_instr),
        .cpu_x1(cpu_x1),
        .cpu_x2(cpu_x2),
        .cpu_x3(cpu_x3),
        .gpu_debug_v0(gpu_debug_v0),
        .gpu_debug_v1(gpu_debug_v1),
        .gpu_debug_v2(gpu_debug_v2),
        .gpu_debug_v3(gpu_debug_v3)
    );

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // RV32I/M Encoder Helpers (matching rtl/cpu/control_unit.sv)
    function automatic [31:0] rv_addi(input [4:0] rd, input [4:0] rs1, input signed [11:0] imm);
        rv_addi = {imm, rs1, 3'b000, rd, 7'b0010011};
    endfunction

    function automatic [31:0] rv_add(input [4:0] rd, input [4:0] rs1, input [4:0] rs2);
        rv_add = {7'b0000000, rs2, rs1, 3'b000, rd, 7'b0110011};
    endfunction

    function automatic [31:0] rv_mul(input [4:0] rd, input [4:0] rs1, input [4:0] rs2);
        rv_mul = {7'b0000001, rs2, rs1, 3'b000, rd, 7'b0110011};
    endfunction

    function automatic [31:0] rv_lw(input [4:0] rd, input [4:0] rs1, input signed [11:0] imm);
        rv_lw = {imm, rs1, 3'b010, rd, 7'b0000011};
    endfunction

    function automatic [31:0] rv_sw(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        rv_sw = {imm[11:5], rs2, rs1, 3'b010, imm[4:0], 7'b0100011};
    endfunction

    function automatic [31:0] rv_andi(input [4:0] rd, input [4:0] rs1, input signed [11:0] imm);
        rv_andi = {imm, rs1, 3'b111, rd, 7'b0010011};
    endfunction

    function automatic [31:0] rv_beq(input [4:0] rs1, input [4:0] rs2, input signed [12:0] imm);
        rv_beq = {imm[12], imm[10:5], rs2, rs1, 3'b000, imm[4:1], imm[11], 7'b1100011};
    endfunction

    function automatic [31:0] rv_bne(input [4:0] rs1, input [4:0] rs2, input signed [12:0] imm);
        rv_bne = {imm[12], imm[10:5], rs2, rs1, 3'b001, imm[4:1], imm[11], 7'b1100011};
    endfunction

    // GPU ISA Encoder Helpers
    function automatic [31:0] gpu_vload(input [4:0] vd, input [4:0] rs1, input signed [11:0] imm);
        gpu_vload = {imm, rs1, 3'b000, vd, 7'b0001011};
    endfunction

    function automatic [31:0] gpu_vstore(input [4:0] rs2, input [4:0] rs1, input signed [11:0] imm);
        gpu_vstore = {imm[11:5], rs2, rs1, 3'b001, imm[4:0], 7'b0001011};
    endfunction

    function automatic [31:0] gpu_vadd(input [4:0] vd, input [4:0] vs1, input [4:0] vs2);
        gpu_vadd = {7'b0000000, vs2, vs1, 3'b000, vd, 7'b1011011};
    endfunction

    function automatic [31:0] gpu_vsub(input [4:0] vd, input [4:0] vs1, input [4:0] vs2);
        gpu_vsub = {7'b0000000, vs2, vs1, 3'b001, vd, 7'b1011011};
    endfunction

    function automatic [31:0] gpu_halt();
        gpu_halt = {12'd0, 5'd0, 3'b111, 5'd0, 7'b0101011};
    endfunction

    // External MMIO Driver Tasks (for Part 2 Soft-Reset & Relaunch Test)
    task automatic mmio_write(input [31:0] addr, input [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en    = 1'b1;
            ext_mmio_addr  = addr;
            ext_mmio_wdata = data;
            ext_mmio_we    = 1'b1;
            ext_mmio_re    = 1'b0;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_we    = 1'b0;
            ext_mmio_en    = 1'b0;
        end
    endtask

    task automatic mmio_read(input [31:0] addr, output [31:0] data);
        begin
            @(negedge clk);
            ext_mmio_en   = 1'b1;
            ext_mmio_addr = addr;
            ext_mmio_we   = 1'b0;
            ext_mmio_re   = 1'b1;
            #1;
            data = ext_mmio_rdata;
            @(posedge clk);
            @(negedge clk);
            ext_mmio_re   = 1'b0;
            ext_mmio_en   = 1'b0;
        end
    endtask

    int pc_idx;
    logic [31:0] status_rd;

    initial begin
        rst            = 1'b1;
        #1; // Let imem/dmem initial blocks finish first
        ext_mmio_en    = 1'b0;
        ext_mmio_addr  = 32'd0;
        ext_mmio_wdata = 32'd0;
        ext_mmio_we    = 1'b0;
        ext_mmio_re    = 1'b0;

        // ============================================================
        // PART 1: RISC-V Host CPU Firmware Driving GPU via MMIO & DMA
        // ============================================================
        for (int i = 0; i < 8; i++) begin
            dut.host_cpu.dmem_inst.mem[i]      = (i + 1) * 32'd10; // A = 10..80
            dut.host_cpu.dmem_inst.mem[8 + i]  = (i + 1);          // B = 1..8
            dut.host_cpu.dmem_inst.mem[16 + i] = 32'd0;            // C output buffer
        end

        // Pre-initialize Warp 0 v0 with lane byte offsets {0, 4, 8, ..., 28}
        for (int lane = 0; lane < 8; lane++) begin
            dut.gpu_core.processor.reg_bank.WARP_RF[0].rf.regs[0][lane*32 +: 32] = lane * 32'd4;
        end

        // Store GPU kernel instructions in CPU DMEM scratch words [32..36]
        dut.host_cpu.dmem_inst.mem[32] = gpu_vload(5'd1, 5'd0, 12'd0);   // VLOAD v1, 0(v0)
        dut.host_cpu.dmem_inst.mem[33] = gpu_vload(5'd2, 5'd0, 12'd32);  // VLOAD v2, 32(v0)
        dut.host_cpu.dmem_inst.mem[34] = gpu_vadd(5'd3, 5'd1, 5'd2);     // VADD  v3, v1, v2
        dut.host_cpu.dmem_inst.mem[35] = gpu_vstore(5'd3, 5'd0, 12'd64); // VSTORE v3, 64(v0)
        dut.host_cpu.dmem_inst.mem[36] = gpu_halt();                     // HALT

        // Build RV32I/M Host Firmware in CPU IMEM
        pc_idx = 0;
        // Synthesize x10 = 0x8000_0000 via (-2048)*(-2048)*512
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd10, 5'd0, -12'sd2048); // x10 = -2048
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_mul(5'd10, 5'd10, 5'd10);      // x10 = 0x0040_0000
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd11, 5'd0, 12'sd512);   // x11 = 512
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_mul(5'd10, 5'd10, 5'd11);      // x10 = 0x8000_0000

        // Synthesize x12 = 0x0002_0000 (DMA Start=1, Dir=0) via 512 * 256
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd12, 5'd0, 12'sd256);   // x12 = 256
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_mul(5'd12, 5'd11, 5'd12);      // x12 = 0x0002_0000

        // 1) Program DMA: Host DMEM 0x000 -> GPU DMEM 0x000, 16 words (A & B)
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd0,  5'd10, 12'h020);     // DMA_SRC = 0
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd0,  5'd10, 12'h024);     // DMA_DST = 0
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd11, 5'd12, 12'sd16);   // x11 = 0x0002_0010
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd11, 5'd10, 12'h028);     // Trigger DMA

        // Poll DMA_LEN_CTRL (0x8000_0028) until 0
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_lw(5'd13, 5'd10, 12'h028);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_bne(5'd13, 5'd0, -13'sd4);

        // 2) Upload Vector Kernel to GPU IMEM (x14 = 0x8000_1000)
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd14, 5'd0, 12'sd1024);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'sd4);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_mul(5'd14, 5'd14, 5'd15);      // x14 = 0x1000
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_add(5'd14, 5'd10, 5'd14);      // x14 = 0x8000_1000

        for (int k = 0; k < 5; k++) begin
            dut.host_cpu.imem_inst.mem[pc_idx++] = rv_lw(5'd15, 5'd0, 12'(128 + (k * 4)));
            dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd14, 12'(k * 4));
        end

        // 3) Configure Warp 0 & Launch GPU (start=1, sched=1, irq_en=1 -> 0xB)
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd0, 5'd10, 12'h010);      // WARP_CFG_SEL = 0
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd0, 5'd10, 12'h014);      // WARP_CFG_PC  = 0
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'h1FF);    // valid=1, mask=0xFF
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd10, 12'h018);     // WARP_CFG_MASK
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'sd1);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd10, 12'h01C);     // WARP_CFG_COMMIT
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'h0B);     // start=1, sched=1, irq_en=1
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd10, 12'h000);     // GPU_CTRL

        // 4) Poll GPU_STATUS (0x8000_0004) bit[0] (all_warps_halted)
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_lw(5'd13, 5'd10, 12'h004);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_andi(5'd13, 5'd13, 12'sd1);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_beq(5'd13, 5'd0, -13'sd8);

        // 5) Trigger GPU->Host DMA: GPU DMEM 0x040 (64) -> CPU DMEM 0x040 (word 16..23), 8 words
        // 0x0003_0008 = 0x0002_0000 (x12) + 0x0001_0000 (512 * 128) + 8
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd11, 5'd0, 12'sd512);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'sd128);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_mul(5'd11, 5'd11, 5'd15);      // x11 = 0x0001_0000
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_add(5'd11, 5'd12, 5'd11);      // x11 = 0x0003_0000
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd11, 5'd11, 12'sd8);    // x11 = 0x0003_0008

        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd15, 5'd0, 12'sd64);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd10, 12'h020);     // DMA_SRC = 64
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd15, 5'd10, 12'h024);     // DMA_DST = 64
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_sw(5'd11, 5'd10, 12'h028);     // Trigger DMA

        // Poll DMA finish, then signal completion in x3 = 0x123 and spin
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_lw(5'd13, 5'd10, 12'h028);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_bne(5'd13, 5'd0, -13'sd4);
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_addi(5'd3, 5'd0, 12'h123);     // x3 = 0x123 done flag
        dut.host_cpu.imem_inst.mem[pc_idx++] = rv_beq(5'd0, 5'd0, 13'sd0);       // spin forever

        // Release reset and wait for RISC-V CPU to finish full workflow
        repeat (3) @(negedge clk);
        rst = 1'b0;

        begin
            int wait_cycles = 0;
            while (cpu_x3 != 32'h0000_0123 && wait_cycles < 2000) begin
                @(posedge clk);
                wait_cycles++;
            end
            if (cpu_x3 != 32'h0000_0123)
                $fatal(1, "Timeout waiting for RISC-V host CPU workflow completion! cpu_pc=%h cpu_x3=%h", cpu_pc, cpu_x3);
        end

        // Verify IRQ asserted on GPU completion
        assert(gpu_irq == 1'b1)
            else $fatal(1, "Expected gpu_irq == 1 on kernel completion");

        // Verify C[0..7] in CPU DMEM == A[i] + B[i] == 11, 22, ..., 88
        for (int i = 0; i < 8; i++) begin
            logic [31:0] expected_c;
            expected_c = ((i + 1) * 32'd10) + (i + 1);
            assert(dut.host_cpu.dmem_inst.mem[16 + i] == expected_c)
                else $fatal(1, "CPU DMEM result mismatch at lane %0d: expected %0d, got %0d",
                            i, expected_c, dut.host_cpu.dmem_inst.mem[16 + i]);
        end

        // ============================================================
        // PART 2: Reliable Soft-Reset, IRQ Ack & Kernel Relaunch
        // ============================================================
        mmio_write(32'h8000_0008, 32'h0000_0001); // GPU_IRQ_ACK
        mmio_read(32'h8000_0004, status_rd);
        assert(gpu_irq == 1'b0 && status_rd[2] == 1'b0)
            else $fatal(1, "IRQ W1C clear failed");

        mmio_write(32'h8000_0000, 32'h0000_0004); // soft_rst = 1
        mmio_read(32'h8000_0004, status_rd);
        assert(status_rd[0] == 1'b0 && status_rd[1] == 1'b0)
            else $fatal(1, "Soft reset failed to clear GPU status");

        // Upload Kernel 2: VSUB v3, v1, v2 (C = A - B = 9, 18, ..., 72)
        mmio_write(32'h8000_1008, gpu_vsub(5'd3, 5'd1, 5'd2));

        // Configure & Launch Warp 0
        mmio_write(32'h8000_0010, 32'd0);
        mmio_write(32'h8000_0014, 32'd0);
        mmio_write(32'h8000_0018, 32'h0000_01FF);
        mmio_write(32'h8000_001C, 32'd1);
        mmio_write(32'h8000_0000, 32'h0000_000B); // start=1, sched=1, irq_en=1

        do begin
            mmio_read(32'h8000_0004, status_rd);
        end while (status_rd[0] == 1'b0);

        // Read back results directly via MMIO DMEM window (0x8000_2040..0x8000_205C)
        for (int i = 0; i < 8; i++) begin
            logic [31:0] mmio_c;
            logic [31:0] expected_sub;
            expected_sub = ((i + 1) * 32'd10) - (i + 1);
            mmio_read(32'h8000_2040 + (i * 4), mmio_c);
            assert(mmio_c == expected_sub)
                else $fatal(1, "Relaunch VSUB mismatch at lane %0d: expected %0d, got %0d",
                            i, expected_sub, mmio_c);
        end

        $display("------------------------------------------------");
        $display("PASS: Phase 6 Host-to-GPU SoC Integration");
        $display("PASS: RISC-V Host MMIO + Hardware DMA Transfer");
        $display("PASS: Kernel Upload, Launch, Polling & IRQ");
        $display("PASS: Reliable Soft-Reset & Kernel Relaunch");
        $display("------------------------------------------------");
        $finish;
    end

endmodule
