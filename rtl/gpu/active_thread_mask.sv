`timescale 1ns/1ps

module active_thread_mask #(

    parameter integer NUM_LANES = 8,
    parameter integer DATA_WIDTH = 32

)(

    // Active lanes
    input  logic [NUM_LANES-1:0] active_mask,

    // Newly computed ALU result
    input  logic [NUM_LANES-1:0][DATA_WIDTH-1:0] new_data,

    // Current destination register contents
    input  logic [NUM_LANES-1:0][DATA_WIDTH-1:0] old_data,

    // Final value written back
    output logic [NUM_LANES-1:0][DATA_WIDTH-1:0] masked_data

);

    integer i;

    always_comb begin

        for (i = 0; i < NUM_LANES; i = i + 1) begin

            if (active_mask[i])
                masked_data[i] = new_data[i];
            else
                masked_data[i] = old_data[i];

        end

    end

endmodule
