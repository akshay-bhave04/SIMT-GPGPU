`timescale 1ns/1ps

module vector_agu #(
    parameter LANES      = 8,
    parameter ADDR_WIDTH = 32
)(
    input  logic [LANES*ADDR_WIDTH-1:0] base_addr,
    input  logic signed [ADDR_WIDTH-1:0] immediate,
    input  logic [LANES-1:0] active_mask,

    output logic [LANES*ADDR_WIDTH-1:0] lane_addr,
    output logic [LANES-1:0] lane_valid
);

    genvar lane;

    generate
        for (lane = 0; lane < LANES; lane = lane + 1) begin : AGU_LANE

            assign lane_addr[lane*ADDR_WIDTH +: ADDR_WIDTH] =
                base_addr[lane*ADDR_WIDTH +: ADDR_WIDTH]
                + immediate;

        end
    endgenerate

    assign lane_valid = active_mask;

endmodule
