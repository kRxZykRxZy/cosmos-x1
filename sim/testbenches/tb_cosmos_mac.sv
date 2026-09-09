`timescale 1ns/1ps

module tb_cosmos_mac;
    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic valid_i = 1'b0;
    logic [3:0] a_i = 4'b0;
    logic [3:0] b_i = 4'b0;
    logic [31:0] acc_i = 32'b0;
    logic valid_o;
    logic [31:0] acc_o;

    always #5 clk = ~clk;

    cosmos_mac dut (
        .clk(clk), .rst_n(rst_n), .valid_i(valid_i),
        .a_i(a_i), .b_i(b_i), .acc_i(acc_i),
        .valid_o(valid_o), .acc_o(acc_o)
    );

    task automatic mac(input logic [3:0] a, input logic [3:0] b,
                       input logic signed [31:0] acc,
                       input logic signed [31:0] expected);
        begin
            @(negedge clk);
            a_i = a; b_i = b; acc_i = acc; valid_i = 1'b1;
            @(posedge clk);
            #1;
            if (!valid_o) $fatal(1, "MAC valid missing");
            if ($signed(acc_o) !== expected)
                $fatal(1, "MAC mismatch a=%b b=%b acc=%0d got=%0d expected=%0d", a, b, acc, $signed(acc_o), expected);
            @(negedge clk);
            valid_i = 1'b0;
        end
    endtask

    initial begin
        repeat (2) @(posedge clk);
        rst_n = 1'b1;

        // +1.0 * +1.0 = 1.0 = Q2 value 4.
        mac(4'b0010, 4'b0010, 32'sd0, 32'sd4);
        // +1.5 * -2.0 = -3.0 = Q2 value -12.
        mac(4'b0011, 4'b1100, 32'sd0, -32'sd12);
        // +6.0 * +6.0 = 36.0 = Q2 value 144, accumulated with 4.
        mac(4'b0111, 4'b0111, 32'sd4, 32'sd148);
        // Zero must annihilate the product.
        mac(4'b0000, 4'b0111, 32'sd23, 32'sd23);

        $display("COSMOS_MAC_SELF_CHECK_PASS");
        $finish;
    end
endmodule
