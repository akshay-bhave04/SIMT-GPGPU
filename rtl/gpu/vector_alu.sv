`timescale 1ns/1ps

module vector_alu
#(
    parameter LANES = 8,
    parameter WIDTH = 32
)
(
    input  logic [LANES*WIDTH-1:0] a,
    input  logic [LANES*WIDTH-1:0] b,
    input  logic [LANES*WIDTH-1:0] c,
    input  logic [1:0]             warp_id,
    input  logic [7:0]             imm8,
    input  logic [4:0]             op,
    output logic [LANES*WIDTH-1:0] result
);

    function automatic [31:0] q16_mul(input [31:0] x, input [31:0] y);
        logic signed [63:0] prod;
        begin
            prod    = $signed(x) * $signed(y);
            q16_mul = prod[47:16];
        end
    endfunction

    function automatic [31:0] sat_omadd(input [31:0] x, input [31:0] y, input [31:0] acc);
        logic signed [63:0] prod, sum;
        begin
            prod = $signed({{32{x[31]}}, x}) * $signed({{32{y[31]}}, y});
            sum  = $signed({{32{acc[31]}}, acc}) + prod;
            if (sum > 64'sd2147483647)
                sat_omadd = 32'h7FFF_FFFF;
            else if (sum < -64'sd2147483648)
                sat_omadd = 32'h8000_0000;
            else
                sat_omadd = sum[31:0];
        end
    endfunction

    function automatic [31:0] fp32_mul(input [31:0] x, input [31:0] y);
        logic        sa, sb, sr, x_zero, y_zero, x_inf, y_inf, x_nan, y_nan;
        logic [7:0]  ea, eb;
        logic [23:0] ma, mb;
        logic [47:0] mprod;
        logic signed [9:0] exp_sum;
        logic [22:0] frac_out;
        begin
            sa = x[31]; sb = y[31];
            sr = sa ^ sb;
            ea = x[30:23]; eb = y[30:23];
            x_nan  = (ea == 8'hFF) && (x[22:0] != 23'd0);
            y_nan  = (eb == 8'hFF) && (y[22:0] != 23'd0);
            x_inf  = (ea == 8'hFF) && (x[22:0] == 23'd0);
            y_inf  = (eb == 8'hFF) && (y[22:0] == 23'd0);
            x_zero = (ea == 8'd0);
            y_zero = (eb == 8'd0);

            if (x_nan || y_nan || (x_inf && y_zero) || (y_inf && x_zero)) begin
                fp32_mul = 32'h7FC0_0000;
            end else if (x_inf || y_inf) begin
                fp32_mul = {sr, 8'hFF, 23'd0};
            end else if (x_zero || y_zero) begin
                fp32_mul = {sr, 31'd0};
            end else begin
                ma      = {1'b1, x[22:0]};
                mb      = {1'b1, y[22:0]};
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

    function automatic [31:0] fp32_add(input [31:0] x, input [31:0] y);
        logic        sa, sb, sr, x_zero, y_zero, x_inf, y_inf, x_nan, y_nan;
        logic [7:0]  ea, eb, elarge, esmall;
        logic [27:0] mlarge, msmall, msum;
        logic        slarge, ssmall;
        logic [7:0]  shift;
        logic signed [9:0] exp_res;
        int          lz;
        begin
            sa = x[31]; sb = y[31];
            ea = x[30:23]; eb = y[30:23];
            x_nan  = (ea == 8'hFF) && (x[22:0] != 23'd0);
            y_nan  = (eb == 8'hFF) && (y[22:0] != 23'd0);
            x_inf  = (ea == 8'hFF) && (x[22:0] == 23'd0);
            y_inf  = (eb == 8'hFF) && (y[22:0] == 23'd0);
            x_zero = (ea == 8'd0);
            y_zero = (eb == 8'd0);

            if (x_nan || y_nan || (x_inf && y_inf && (sa != sb))) begin
                fp32_add = 32'h7FC0_0000;
            end else if (x_inf) begin
                fp32_add = {sa, 8'hFF, 23'd0};
            end else if (y_inf) begin
                fp32_add = {sb, 8'hFF, 23'd0};
            end else if (x_zero && y_zero) begin
                fp32_add = {sa & sb, 31'd0};
            end else if (x_zero) begin
                fp32_add = {sb, eb, y[22:0]};
            end else if (y_zero) begin
                fp32_add = {sa, ea, x[22:0]};
            end else begin
                if ({ea, x[22:0]} >= {eb, y[22:0]}) begin
                    slarge = sa; elarge = ea; mlarge = {2'b01, x[22:0], 3'b000};
                    ssmall = sb; esmall = eb; msmall = {2'b01, y[22:0], 3'b000};
                end else begin
                    slarge = sb; elarge = eb; mlarge = {2'b01, y[22:0], 3'b000};
                    ssmall = sa; esmall = ea; msmall = {2'b01, x[22:0], 3'b000};
                end
                sr      = slarge;
                shift   = elarge - esmall;
                msmall  = (shift >= 8'd27) ? 28'd0 : (msmall >> shift);
                exp_res = $signed({2'b0, elarge});
                msum    = (slarge == ssmall) ? (mlarge + msmall) : (mlarge - msmall);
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

    function automatic [31:0] fp32_minmax(input [31:0] x, input [31:0] y, input logic is_max);
        logic        sa, sb, x_nan, y_nan, x_zero, y_zero;
        logic        x_lt_y;
        begin
            sa     = x[31]; sb     = y[31];
            x_nan  = (x[30:23] == 8'hFF) && (x[22:0] != 23'd0);
            y_nan  = (y[30:23] == 8'hFF) && (y[22:0] != 23'd0);
            x_zero = (x[30:23] == 8'd0);
            y_zero = (y[30:23] == 8'd0);
            if (x_nan || y_nan) begin
                fp32_minmax = 32'h7FC0_0000;
            end else if (x_zero && y_zero) begin
                if (is_max)
                    fp32_minmax = (!sa || !sb) ? 32'd0 : 32'h8000_0000;
                else
                    fp32_minmax = (sa || sb) ? 32'h8000_0000 : 32'd0;
            end else begin
                if (sa != sb)
                    x_lt_y = sa;
                else if (!sa)
                    x_lt_y = (x[30:0] < y[30:0]);
                else
                    x_lt_y = (x[30:0] > y[30:0]);
                fp32_minmax = (is_max ? (!x_lt_y) : x_lt_y) ? x : y;
            end
        end
    endfunction

    logic signed [31:0] lane_a, lane_b, lane_c, sext_imm8;
    assign sext_imm8 = {{24{imm8[7]}}, imm8};

    always_comb begin
        result = '0;
        for (int i = 0; i < LANES; i++) begin
            lane_a = $signed(a[(i+1)*WIDTH-1 -: WIDTH]);
            lane_b = $signed(b[(i+1)*WIDTH-1 -: WIDTH]);
            lane_c = $signed(c[(i+1)*WIDTH-1 -: WIDTH]);

            case (op)
                5'd0:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] + b[(i+1)*WIDTH-1 -: WIDTH];
                5'd1:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] - b[(i+1)*WIDTH-1 -: WIDTH];
                5'd2:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] & b[(i+1)*WIDTH-1 -: WIDTH];
                5'd3:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] | b[(i+1)*WIDTH-1 -: WIDTH];
                5'd4:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] ^ b[(i+1)*WIDTH-1 -: WIDTH];
                5'd5:  result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] * b[(i+1)*WIDTH-1 -: WIDTH];
                5'd6:  result[(i+1)*WIDTH-1 -: WIDTH] = q16_mul(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);
                5'd7:  result[(i+1)*WIDTH-1 -: WIDTH] = fp32_add(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);
                5'd8:  result[(i+1)*WIDTH-1 -: WIDTH] = fp32_mul(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH]);
                5'd9:  result[(i+1)*WIDTH-1 -: WIDTH] = 32'(i);
                5'd10: result[(i+1)*WIDTH-1 -: WIDTH] = 32'(warp_id);
                5'd11: result[(i+1)*WIDTH-1 -: WIDTH] = 32'd0;
                5'd12: result[(i+1)*WIDTH-1 -: WIDTH] = 32'(LANES);
                5'd13: result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] + sext_imm8;
                5'd14: result[(i+1)*WIDTH-1 -: WIDTH] = sext_imm8;
                5'd15: result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] << b[(i+1)*WIDTH-1 -: WIDTH][4:0];
                5'd16: result[(i+1)*WIDTH-1 -: WIDTH] = a[(i+1)*WIDTH-1 -: WIDTH] >> b[(i+1)*WIDTH-1 -: WIDTH][4:0];
                5'd17: result[(i+1)*WIDTH-1 -: WIDTH] = lane_a >>> b[(i+1)*WIDTH-1 -: WIDTH][4:0];
                5'd18: result[(i+1)*WIDTH-1 -: WIDTH] = (a[(i+1)*WIDTH-1 -: WIDTH] == b[(i+1)*WIDTH-1 -: WIDTH]) ? 32'd1 : 32'd0;
                5'd19: result[(i+1)*WIDTH-1 -: WIDTH] = (lane_a < lane_b) ? 32'd1 : 32'd0;
                5'd20: result[(i+1)*WIDTH-1 -: WIDTH] = (lane_a > lane_b) ? 32'd1 : 32'd0;
                5'd21: result[(i+1)*WIDTH-1 -: WIDTH] = sat_omadd(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH], c[(i+1)*WIDTH-1 -: WIDTH]);
                5'd22: result[(i+1)*WIDTH-1 -: WIDTH] = fp32_minmax(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH], 1'b0);
                5'd23: result[(i+1)*WIDTH-1 -: WIDTH] = fp32_minmax(a[(i+1)*WIDTH-1 -: WIDTH], b[(i+1)*WIDTH-1 -: WIDTH], 1'b1);
                default: result[(i+1)*WIDTH-1 -: WIDTH] = '0;
            endcase
        end
    end
endmodule
