`timescale 1ns/1ps

module load_store_queue #(
    parameter int DEPTH      = 4,
    parameter int DATA_WIDTH = 320
)(
    input  logic                  clk,
    input  logic                  rst,

    // Enqueue interface
    input  logic                  enq_valid,
    input  logic [DATA_WIDTH-1:0] enq_data,
    output logic                  enq_ready,

    // Dequeue interface
    output logic                  deq_valid,
    output logic [DATA_WIDTH-1:0] deq_data,
    input  logic                  deq_ready,

    output logic [$clog2(DEPTH):0] count
);

    localparam int PTR_W = (DEPTH > 1) ? $clog2(DEPTH) : 1;

    logic [DATA_WIDTH-1:0] mem [0:DEPTH-1];
    logic [PTR_W-1:0]      head;
    logic [PTR_W-1:0]      tail;

    assign enq_ready = (count < DEPTH[$clog2(DEPTH):0]);
    assign deq_valid = (count > 0);
    assign deq_data  = mem[head];

    logic do_enq;
    logic do_deq;
    assign do_enq = enq_valid && enq_ready;
    assign do_deq = deq_valid && deq_ready;

    always_ff @(posedge clk) begin
        if (rst) begin
            head  <= '0;
            tail  <= '0;
            count <= '0;
            for (int i = 0; i < DEPTH; i++) mem[i] <= '0;
        end else begin
            if (do_enq) begin
                mem[tail] <= enq_data;
                tail      <= (tail == PTR_W'(DEPTH - 1)) ? '0 : (tail + 1'b1);
            end
            if (do_deq) begin
                head <= (head == PTR_W'(DEPTH - 1)) ? '0 : (head + 1'b1);
            end
            case ({do_enq, do_deq})
                2'b10:   count <= count + 1'b1;
                2'b01:   count <= count - 1'b1;
                default: count <= count;
            endcase
        end
    end

endmodule
