`timescale 1ns/1ps

module vector_alu
#(
    parameter LANES = 8,
    parameter WIDTH = 32
)
(
    input  logic [LANES*WIDTH-1:0] a, // or method to declare: input  logic [LANES*WIDTH-1:0] b;input  logic [WIDTH-1:0] a [LANES-1:0],
    input  logic [LANES*WIDTH-1:0] b, // input  logic [WIDTH-1:0] b [LANES-1:0],

    input  logic [3:0] op,

    output logic [LANES*WIDTH-1:0] result //output logic [WIDTH-1:0] result [LANES-1:0]
);


always_comb
begin
result = '0;
    for(int i=0; i<LANES; i++)
    begin
        case(op)

            // VADD
            4'b0000:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] +
                    b[(i+1)*WIDTH-1 -: WIDTH];

            // VSUB
            4'b0001:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] -
                    b[(i+1)*WIDTH-1 -: WIDTH];

            // VAND
            4'b0010:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] &
                    b[(i+1)*WIDTH-1 -: WIDTH];

            // VOR
            4'b0011:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] |
                    b[(i+1)*WIDTH-1 -: WIDTH];

            // VXOR
            4'b0100:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] ^
                    b[(i+1)*WIDTH-1 -: WIDTH];

            // VMUL
            4'b0101:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    a[(i+1)*WIDTH-1 -: WIDTH] *
                    b[(i+1)*WIDTH-1 -: WIDTH];

            default:
                result[(i+1)*WIDTH-1 -: WIDTH] = '0;

        endcase

    end
end

endmodule
