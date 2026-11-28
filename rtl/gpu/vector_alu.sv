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

// Q16.16 signed fixed-point multiply: (a * b) >>> 16
    function automatic [31:0] q16_mul(input [31:0] x, input [31:0] y);
        logic signed [63:0] prod;
        begin
            prod    = $signed(x) * $signed(y);
            q16_mul = prod[47:16];
        end
    endfunction

    // IEEE-754 FP32 single-cycle multiply (round-toward-zero)
    function automatic [31:0] fp32_mul(input [31:0] x, input [31:0] y);
        logic        sa, sb, sr;
        logic [7:0]  ea, eb;
        logic [23:0] ma, mb;
        logic [47:0] mprod;
        logic signed [9:0] exp_sum;
        logic [22:0] frac_out;
        begin
            sa = x[31]; sb = y[31];
            sr = sa ^ sb;
            ea = x[30:23]; eb = y[30:23];

            if ((ea == 8'd0 && x[22:0] == 23'd0) || (eb == 8'd0 && y[22:0] == 23'd0)) begin
                fp32_mul = {sr, 31'd0};
            end else if (ea == 8'hFF || eb == 8'hFF) begin
                fp32_mul = {sr, 8'hFF, 23'd0};
            end else begin
                ma = (ea == 8'd0) ? {1'b0, x[22:0]} : {1'b1, x[22:0]};
                mb = (eb == 8'd0) ? {1'b0, y[22:0]} : {1'b1, y[22:0]};
                mprod   = ma * mb;
                exp_sum = $signed({2'b0, ea}) + $signed({2'b0, eb}) - 10'sd127;

                if (mprod[47]) begin
                    frac_out = mprod[46:24];
                    exp_sum  = exp_sum + 10'sd1;
                end else begin
                    frac_out = mprod[45:23];
                end

                if (exp_sum <= 10'sd0)
                    fp32_mul = {sr, 31'd0};
                else if (exp_sum >= 10'sd255)
                    fp32_mul = {sr, 8'hFF, 23'd0};
                else
                    fp32_mul = {sr, exp_sum[7:0], frac_out};
            end
        end
    endfunction

    // IEEE-754 FP32 single-cycle add
    function automatic [31:0] fp32_add(input [31:0] x, input [31:0] y);
        logic        sa, sb, sr;
        logic [7:0]  ea, eb, elarge, esmall;
        logic [27:0] mlarge, msmall, msum;
        logic        slarge, ssmall;
        logic [7:0]  shift;
        logic signed [9:0] exp_res;
        int          lz;
        begin
            sa = x[31]; sb = y[31];
            ea = x[30:23]; eb = y[30:23];

            if (ea == 8'd0 && x[22:0] == 23'd0) begin
                fp32_add = y;
            end else if (eb == 8'd0 && y[22:0] == 23'd0) begin
                fp32_add = x;
            end else begin
                if ({ea, x[22:0]} >= {eb, y[22:0]}) begin
                    slarge = sa; elarge = ea; mlarge = {1'b0, (ea != 8'd0), x[22:0], 3'b000};
                    ssmall = sb; esmall = eb; msmall = {1'b0, (eb != 8'd0), y[22:0], 3'b000};
                end else begin
                    slarge = sb; elarge = eb; mlarge = {1'b0, (eb != 8'd0), y[22:0], 3'b000};
                    ssmall = sa; esmall = ea; msmall = {1'b0, (ea != 8'd0), x[22:0], 3'b000};
                end

                sr      = slarge;
                shift   = elarge - esmall;
                msmall  = (shift >= 8'd27) ? 28'd0 : (msmall >> shift);
                exp_res = $signed({2'b0, elarge});

                if (slarge == ssmall)
                    msum = mlarge + msmall;
                else
                    msum = mlarge - msmall;

                if (msum == 28'd0) begin
                    fp32_add = 32'd0;
                end else if (msum[27]) begin
                    msum     = msum >> 1;
                    exp_res  = exp_res + 10'sd1;
                    fp32_add = (exp_res >= 10'sd255) ? {sr, 8'hFF, 23'd0} : {sr, exp_res[7:0], msum[25:3]};
                end else begin
                    lz = 0;
                    for (int k = 26; k >= 0; k--) begin
                        if (msum[k] == 1'b0 && lz == (26 - k))
                            lz = lz + 1;
                    end
                    if (lz > 0) begin
                        msum    = msum << lz;
                        exp_res = exp_res - $signed(10'(lz));
                    end
                    if (exp_res <= 10'sd0)
                        fp32_add = {sr, 31'd0};
                    else
                        fp32_add = {sr, exp_res[7:0], msum[25:3]};
                end
            end
        end
    endfunction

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

            // VQMUL (Q16.16)
            4'b0110:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    q16_mul(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);

            // VFADD (FP32)
            4'b0111:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    fp32_add(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);

            // VFMUL (FP32)
            4'b1000:
                result[(i+1)*WIDTH-1 -: WIDTH] =
                    fp32_mul(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);

            default:
                result[(i+1)*WIDTH-1 -: WIDTH] = '0;

        endcase

    end
end

endmodule
