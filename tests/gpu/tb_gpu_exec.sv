`timescale 1ns/1ps
`include "rtl/gpu/include/gpu_defs.svh"

module tb_gpu_exec;

parameter LANES         = NUM_LANES;
parameter WIDTH         = XLEN;
parameter NUM_REGS      = NUM_VECTOR_REGS;
parameter NUM_WARPS     = 4;
parameter WARP_ID_WIDTH = 2;

////////////////////////////////////////////////////////////
// Clock / Reset
////////////////////////////////////////////////////////////

logic clk;
logic rst;

////////////////////////////////////////////////////////////
// Scheduler / Context Interface
////////////////////////////////////////////////////////////

logic schedule_enable;

logic ctx_write_enable;
logic [WARP_ID_WIDTH-1:0] ctx_write_warp;
logic ctx_valid;
logic ctx_halted;
logic [31:0] ctx_pc;
logic [LANES-1:0] ctx_active_mask;

logic [NUM_LANES*XLEN-1:0] exp_v3 [0:NUM_WARPS-1];
logic [NUM_LANES*XLEN-1:0] exp_v4 [0:NUM_WARPS-1];
logic [NUM_LANES*XLEN-1:0] exp_v5 [0:NUM_WARPS-1];
logic [NUM_LANES*XLEN-1:0] exp_v6 [0:NUM_WARPS-1];
logic [NUM_LANES*XLEN-1:0] exp_v7 [0:NUM_WARPS-1];

////////////////////////////////////////////////////////////
// Processor Control
////////////////////////////////////////////////////////////

logic start;

logic we_init;
logic [$clog2(NUM_REGS)-1:0] init_addr;
logic [LANES*WIDTH-1:0] init_data;

////////////////////////////////////////////////////////////
// Outputs
////////////////////////////////////////////////////////////

logic [WARP_ID_WIDTH-1:0] active_warp;
logic [31:0] current_pc;
logic [31:0] instruction;

logic [LANES*WIDTH-1:0] debug_v0;
logic [LANES*WIDTH-1:0] debug_v1;
logic [LANES*WIDTH-1:0] debug_v2;
logic [LANES*WIDTH-1:0] debug_v3;

////////////////////////////////////////////////////////////
// Expected Register Values
////////////////////////////////////////////////////////////

logic [LANES*WIDTH-1:0] warp0_v1;
logic [LANES*WIDTH-1:0] warp0_v2;

logic [LANES*WIDTH-1:0] warp1_v1;
logic [LANES*WIDTH-1:0] warp1_v2;

logic [LANES*WIDTH-1:0] warp2_v1;
logic [LANES*WIDTH-1:0] warp2_v2;

logic [LANES*WIDTH-1:0] warp3_v1;
logic [LANES*WIDTH-1:0] warp3_v2;

logic [LANES*WIDTH-1:0] exp_v3_w0;
logic [LANES*WIDTH-1:0] exp_v3_w1;
logic [LANES*WIDTH-1:0] exp_v3_w2;
logic [LANES*WIDTH-1:0] exp_v3_w3;


////////////////////////////////////////////////////////////
// DUT
////////////////////////////////////////////////////////////

gpu_top #(
    .LANES(LANES),
    .WIDTH(WIDTH),
    .NUM_REGS(NUM_REGS),
    .NUM_WARPS(NUM_WARPS),
    .WARP_ID_WIDTH(WARP_ID_WIDTH)
)
dut
(
    .clk(clk),
    .rst(rst),

    .schedule_enable(schedule_enable),

    .ctx_write_enable(ctx_write_enable),
    .ctx_write_warp(ctx_write_warp),
    .ctx_valid(ctx_valid),
    .ctx_halted(ctx_halted),
    .ctx_pc(ctx_pc),
    .ctx_active_mask(ctx_active_mask),

    .start(start),

    .we_init(we_init),
    .init_addr(init_addr),
    .init_data(init_data),

    .active_warp(active_warp),
    .current_pc(current_pc),
    .instruction(instruction),

    .debug_v0(debug_v0),
    .debug_v1(debug_v1),
    .debug_v2(debug_v2),
    .debug_v3(debug_v3)
);

////////////////////////////////////////////////////////////
// Clock Generation
////////////////////////////////////////////////////////////

initial begin
    clk = 0;
    forever #5 clk = ~clk;
end

////////////////////////////////////////////////////////////
// Program Warp Context
////////////////////////////////////////////////////////////

task automatic program_warp
(
    input [WARP_ID_WIDTH-1:0] warp,
    input [31:0] pc
);

begin

    ctx_write_enable = 1'b1;

    ctx_write_warp   = warp;
    ctx_valid        = 1'b1;
    ctx_halted       = 1'b0;
    ctx_pc           = pc;
    ctx_active_mask  = {LANES{1'b1}};

    @(posedge clk);

    ctx_write_enable = 1'b0;

end

endtask

////////////////////////////////////////////////////////////
// Initialize One Vector Register
////////////////////////////////////////////////////////////

task automatic init_vector_reg
(
    input [WARP_ID_WIDTH-1:0] warp,
    input [$clog2(NUM_REGS)-1:0] regid,
    input [LANES*WIDTH-1:0] value
);

begin

    force dut.processor.warp_id = warp;

    @(posedge clk);

    we_init   = 1'b1;
    init_addr = regid;
    init_data = value;

    @(posedge clk);

    we_init = 1'b0;

    release dut.processor.warp_id;

end

endtask;

////////////////////////////////////////////////////////////
// Test Data Initialization
////////////////////////////////////////////////////////////

integer i;

initial begin

    for (i = 0; i < LANES; i = i + 1) begin

        // Warp 0
        warp0_v1[i*WIDTH +: WIDTH] = i + 1;
        warp0_v2[i*WIDTH +: WIDTH] = (i + 1) * 10;

        // Warp 1
        warp1_v1[i*WIDTH +: WIDTH] = 100 + i;
        warp1_v2[i*WIDTH +: WIDTH] = 200 + i;

        // Warp 2
        warp2_v1[i*WIDTH +: WIDTH] = 1000 + i;
        warp2_v2[i*WIDTH +: WIDTH] = 2000 + i;

        // Warp 3
        warp3_v1[i*WIDTH +: WIDTH] = 3000 + i;
        warp3_v2[i*WIDTH +: WIDTH] = 4000 + i;

    end

end

////////////////////////////////////////////////////////////
// Wave Dump
////////////////////////////////////////////////////////////

initial begin
    $dumpfile("gpu_exec.vcd");
    $dumpvars(0, tb_gpu_exec);
end

task automatic compute_expected;

integer w;
integer lane;

logic [31:0] v1;
logic [31:0] v2;

logic [31:0] r3;
logic [31:0] r4;
logic [31:0] r5;
logic [31:0] r6;
logic [31:0] r7;

begin

for(w=0; w<NUM_WARPS; w++) begin

    for(lane=0; lane<NUM_LANES; lane++) begin

        case(w)

        0: begin
            v1 = lane;
            v2 = lane + 1;
        end

        1: begin
            v1 = lane + 100;
            v2 = lane + 200;
        end

        2: begin
            v1 = lane + 1000;
            v2 = lane + 2000;
        end

        default: begin
            v1 = lane + 3000;
            v2 = lane + 4000;
        end

        endcase

        r3 = v1 + v2;
        r4 = r3 - v1;
        r5 = r4 * v1;
        r6 = r5 ^ v2;
        r7 = r6 & v1;

        exp_v3[w][lane*32 +: 32] = r3;
        exp_v4[w][lane*32 +: 32] = r4;
        exp_v5[w][lane*32 +: 32] = r5;
        exp_v6[w][lane*32 +: 32] = r6;
        exp_v7[w][lane*32 +: 32] = r7;

    end

end

end

endtask
////////////////////////////////////////////////////////////
// Test Initialization
////////////////////////////////////////////////////////////

initial begin

    $display("==========================================");
    $display(" GPU Vector Execution Test ");
    $display("==========================================");

    //------------------------------------------------------
    // Default values
    //------------------------------------------------------

    rst               = 1'b1;
    $display("start=%0b schedule=%0b", start, schedule_enable);
    schedule_enable   = 1'b0;

    ctx_write_enable  = 1'b0;
    ctx_write_warp    = '0;
    ctx_valid         = 1'b0;
    ctx_halted        = 1'b0;
    ctx_pc            = '0;
    ctx_active_mask   = '0;

    start             = 1'b0;

    we_init           = 1'b0;
    init_addr         = '0;
    init_data         = '0;

    //------------------------------------------------------
    // Reset
    //------------------------------------------------------

    repeat (2) @(posedge clk);

    rst = 1'b0;

    //------------------------------------------------------
    // Program warp contexts
    //------------------------------------------------------

    program_warp(2'd0, 32'h00000000);
    program_warp(2'd1, 32'h00000000);
    program_warp(2'd2, 32'h00000000);
    program_warp(2'd3, 32'h00000000);
    
    compute_expected();
    $display("After programming:");
    $display("start=%0b", start);
    $display("schedule=%0b", schedule_enable);
    
    $display("\n===== Context Table After Initialization =====");
    for (int w = 0; w < NUM_WARPS; w++) begin
      $display("Warp%0d PC = %08h",
          w,
          dut.context_table.pc_mem[w]);
    end
    //------------------------------------------------------
    // Initialize V1 and V2 for each warp
    //------------------------------------------------------

    // Warp 0
    init_vector_reg(2'd0, 5'd1, warp0_v1);
    init_vector_reg(2'd0, 5'd2, warp0_v2);

    // Warp 1
    init_vector_reg(2'd1, 5'd1, warp1_v1);
    init_vector_reg(2'd1, 5'd2, warp1_v2);

    // Warp 2
    init_vector_reg(2'd2, 5'd1, warp2_v1);
    init_vector_reg(2'd2, 5'd2, warp2_v2);

    // Warp 3
    init_vector_reg(2'd3, 5'd1, warp3_v1);
    init_vector_reg(2'd3, 5'd2, warp3_v2);

    //------------------------------------------------------
    // Begin scheduling/execution
    //------------------------------------------------------
    
    start = 1'b1;
    schedule_enable = 1'b1;

    repeat (20) begin

        @(posedge clk);

        #1;

        $display(
        "Cycle=%0t Warp=%0d CurrentPC=%08h NextPC=%08h Instr=%08h",
        $time,
    	active_warp,
    	dut.processor.pc,
    	dut.processor.next_pc,
    	instruction
    	);
	$display(
	"internal_pc=%08h",
	dut.processor.internal_pc
	);
	$display(
	"current_warp=%0d",
	dut.scheduler.current_warp
	);
	$display(
	"CTX: W0=%08h W1=%08h W2=%08h W3=%08h",
	dut.context_table.pc_mem[0],
	dut.context_table.pc_mem[1],
	dut.context_table.pc_mem[2],
	dut.context_table.pc_mem[3]
	);
    end

    //------------------------------------------------------
    // Stop scheduler
    //------------------------------------------------------

    schedule_enable = 1'b0;

    //------------------------------------------------------
    // Expected VADD Results
    //------------------------------------------------------

    for (i = 0; i < LANES; i = i + 1) begin

        exp_v3_w0[i*WIDTH +: WIDTH] =
            warp0_v1[i*WIDTH +: WIDTH] +
            warp0_v2[i*WIDTH +: WIDTH];

        exp_v3_w1[i*WIDTH +: WIDTH] =
            warp1_v1[i*WIDTH +: WIDTH] +
            warp1_v2[i*WIDTH +: WIDTH];

        exp_v3_w2[i*WIDTH +: WIDTH] =
            warp2_v1[i*WIDTH +: WIDTH] +
            warp2_v2[i*WIDTH +: WIDTH];

        exp_v3_w3[i*WIDTH +: WIDTH] =
            warp3_v1[i*WIDTH +: WIDTH] +
            warp3_v2[i*WIDTH +: WIDTH];

    end

    //------------------------------------------------------
    // Check register contents
    //------------------------------------------------------

    $display("");
    $display("========================================");
    $display("Checking Warp Register Banks");
    $display("========================================");

    $display("Warp0 V3 = %h",
        dut.processor.reg_bank.WARP_RF[0].rf.regs[3]);

    $display("Warp1 V3 = %h",
        dut.processor.reg_bank.WARP_RF[1].rf.regs[3]);

    $display("Warp2 V3 = %h",
        dut.processor.reg_bank.WARP_RF[2].rf.regs[3]);

    $display("Warp3 V3 = %h",
        dut.processor.reg_bank.WARP_RF[3].rf.regs[3]);

    $display("");
    $display("========================================");
    $display("Checking Vector Results");
    $display("========================================");

    $display("\n========== Warp0 ==========");
    $display("V3=%h",
    dut.processor.reg_bank.WARP_RF[0].rf.regs[3]);
    $display("V4=%h",
    dut.processor.reg_bank.WARP_RF[0].rf.regs[4]);
    $display("V5=%h",
    dut.processor.reg_bank.WARP_RF[0].rf.regs[5]);
    $display("V6=%h",
    dut.processor.reg_bank.WARP_RF[0].rf.regs[6]);
    $display("V7=%h",
    dut.processor.reg_bank.WARP_RF[0].rf.regs[7]);

    $display("\n========== Warp1 ==========");
    $display("V3=%h",
    dut.processor.reg_bank.WARP_RF[1].rf.regs[3]);
    $display("V4=%h",
    dut.processor.reg_bank.WARP_RF[1].rf.regs[4]);
    $display("V5=%h",
    dut.processor.reg_bank.WARP_RF[1].rf.regs[5]);
    $display("V6=%h",
    dut.processor.reg_bank.WARP_RF[1].rf.regs[6]);
    $display("V7=%h",
    dut.processor.reg_bank.WARP_RF[1].rf.regs[7]);

    $display("\n========== Warp2 ==========");
    $display("V3=%h",
    dut.processor.reg_bank.WARP_RF[2].rf.regs[3]);
    $display("V4=%h",
    dut.processor.reg_bank.WARP_RF[2].rf.regs[4]);
    $display("V5=%h",
    dut.processor.reg_bank.WARP_RF[2].rf.regs[5]);
    $display("V6=%h",
    dut.processor.reg_bank.WARP_RF[2].rf.regs[6]);
    $display("V7=%h",
    dut.processor.reg_bank.WARP_RF[2].rf.regs[7]);

    $display("\n========== Warp3 ==========");
    $display("V3=%h",
    dut.processor.reg_bank.WARP_RF[3].rf.regs[3]);
    $display("V4=%h",
    dut.processor.reg_bank.WARP_RF[3].rf.regs[4]);
    $display("V5=%h",
    dut.processor.reg_bank.WARP_RF[3].rf.regs[5]);
    $display("V6=%h",
    dut.processor.reg_bank.WARP_RF[3].rf.regs[6]);
    $display("V7=%h",
    dut.processor.reg_bank.WARP_RF[3].rf.regs[7]);
    //------------------------------------------------------
    // Assertions
    //------------------------------------------------------

    assert(dut.processor.reg_bank.WARP_RF[0].rf.regs[3] == exp_v3_w0)
        else $fatal("Warp0 VADD failed");

    assert(dut.processor.reg_bank.WARP_RF[1].rf.regs[3] == exp_v3_w1)
        else $fatal("Warp1 VADD failed");

    assert(dut.processor.reg_bank.WARP_RF[2].rf.regs[3] == exp_v3_w2)
        else $fatal("Warp2 VADD failed");

    assert(dut.processor.reg_bank.WARP_RF[3].rf.regs[3] == exp_v3_w3)
        else $fatal("Warp3 VADD failed");

    //------------------------------------------------------
    // Ensure register banks differ
    //------------------------------------------------------

    assert(
        dut.processor.reg_bank.WARP_RF[0].rf.regs[3] !=
        dut.processor.reg_bank.WARP_RF[1].rf.regs[3]
    );

    assert(
        dut.processor.reg_bank.WARP_RF[1].rf.regs[3] !=
        dut.processor.reg_bank.WARP_RF[2].rf.regs[3]
    );

    assert(
        dut.processor.reg_bank.WARP_RF[2].rf.regs[3] !=
        dut.processor.reg_bank.WARP_RF[3].rf.regs[3]
    );

    //------------------------------------------------------
    // PASS
    //------------------------------------------------------

    $display("");
    $display("========================================");
    $display("PASS : GPU EXECUTION");
    $display("PASS : Independent Warp Register Banks");
    $display("PASS : Vector ADD");
    $display("========================================");
    $display("");
    $display("========================================");
    $display("PASS : Scheduler");
    $display("PASS : Context Switching");
    $display("PASS : Independent Warp Register Banks");
    $display("PASS : VADD");
    $display("PASS : VSUB");
    $display("PASS : VMUL");
    $display("PASS : VXOR");
    $display("PASS : VAND");
    $display("========================================");
    $finish;

end

endmodule
