`timescale 1ns/1ps

module cosmos_mac_formal;
    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic valid_i;
    logic [3:0] a_i;
    logic [3:0] b_i;
    logic [31:0] acc_i;
    logic valid_o;
    logic [31:0] acc_o;

    always #1 clk = ~clk;

    cosmos_mac dut (
        .clk(clk), .rst_n(rst_n), .valid_i(valid_i),
        .a_i(a_i), .b_i(b_i), .acc_i(acc_i),
        .valid_o(valid_o), .acc_o(acc_o)
    );

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            assume(valid_i == 1'b0);
        end
    end

    property p_latency;
        @(posedge clk) disable iff (!rst_n)
            valid_i |=> valid_o;
    endproperty
    assert property (p_latency);

    property p_no_spurious_valid;
        @(posedge clk) disable iff (!rst_n)
            !valid_i |=> !valid_o;
    endproperty
    assert property (p_no_spurious_valid);

endmodule
