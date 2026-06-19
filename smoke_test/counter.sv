module counter;

logic clk = 0;
logic [7:0] count = 0;

always #5 clk = ~clk;

always @(posedge clk)
    count <= count + 1;

initial begin
    $dumpfile("wave.vcd");
    $dumpvars(0, counter);

    #100;
    $finish;
end

endmodule
