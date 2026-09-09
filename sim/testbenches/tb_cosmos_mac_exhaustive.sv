`timescale 1ns/1ps

module tb_cosmos_mac_exhaustive;
    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic valid_i = 1'b0;
    logic [3:0] a_i = '0;
    logic [3:0] b_i = '0;
    logic [31:0] acc_i = '0;
    logic valid_o;
    logic [31:0] acc_o;

    always #5 clk = ~clk;

    cosmos_mac dut (
        .clk(clk),
        .rst_n(rst_n),
        .valid_i(valid_i),
        .a_i(a_i),
        .b_i(b_i),
        .acc_i(acc_i),
        .valid_o(valid_o),
        .acc_o(acc_o)
    );

    function automatic integer fp4_q2(input logic [3:0] x);
        case (x[2:0])
            3'b000: fp4_q2 = 0;
            3'b001: fp4_q2 = 1;
            3'b010: fp4_q2 = 2;
            3'b011: fp4_q2 = 3;
            3'b100: fp4_q2 = 4;
            3'b101: fp4_q2 = 6;
            3'b110: fp4_q2 = 8;
            default: fp4_q2 = 12;
        endcase
        if (x[3])
            fp4_q2 = -fp4_q2;
    endfunction

    integer ai, bi;
    integer expected;
    integer checked;

    task automatic check_mac(input logic [3:0] a, input logic [3:0] b, input integer acc);
        begin
            expected = acc + fp4_q2(a) * fp4_q2(b);
            @(negedge clk);
            a_i = a;
            b_i = b;
            acc_i = acc;
            valid_i = 1'b1;
            @(posedge clk);
            #1;
            if (!valid_o)
                $fatal(1, "MAC valid missing for a=%b b=%b", a, b);
            if ($signed(acc_o) !== expected)
                $fatal(1, "MAC mismatch a=%b b=%b acc=%0d got=%0d expected=%0d", a, b, acc, $signed(acc_o), expected);
            checked = checked + 1;
            @(negedge clk);
            valid_i = 1'b0;
        end
    endtask

    initial begin
        checked = 0;
        repeat (2) @(posedge clk);
        rst_n = 1'b1;

        // Exhaust all 16x16 FP4 input combinations with zero accumulator.
        for (ai = 0; ai < 16; ai = ai + 1)
            for (bi = 0; bi < 16; bi = bi + 1)
                check_mac(ai[3:0], bi[3:0], 0);

        // Verify signed accumulation with representative non-zero values.
        check_mac(4'b0010, 4'b0010, 100);
        check_mac(4'b1010, 4'b0011, -50);
        check_mac(4'b0111, 4'b1111, 7);

        $display("COSMOS_MAC_EXHAUSTIVE_PASS: %0d directed products verified", checked);
        $finish;
    end
endmodule
