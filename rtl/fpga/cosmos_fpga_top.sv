`timescale 1ns/1ps

// Cosmos X1 Phase 4 FPGA-neutral prototype top.
// This wrapper is intentionally vendor-independent. Board-specific pin,
// clock and reset constraints belong in the selected FPGA project.
module cosmos_fpga_top #(
    parameter int N = 4
) (
    input  logic clk_i,
    input  logic rst_n_i,
    input  logic start_i,
    output logic done_o,
    output logic busy_o,
    output logic [63:0] cycles_o,
    output logic [63:0] macs_o
);

    logic [N*4-1:0] a_in;
    logic [N*4-1:0] b_in;
    logic clear_acc;
    logic [N*N*32-1:0] c_out;
    logic [31:0] scratch_rdata;
    logic scratch_we;
    logic [$clog2(1024)-1:0] scratch_addr;
    logic [31:0] scratch_wdata;

    assign scratch_we = 1'b0;
    assign scratch_addr = '0;
    assign scratch_wdata = '0;

    always_comb begin
        clear_acc = 1'b0;
        a_in = '0;
        b_in = '0;
        for (int k = 0; k < N; k++) begin
            a_in[k*4 +: 4] = 4'b0010; // +1.0
            b_in[k*4 +: 4] = 4'b0010; // +1.0
        end
    end

    cosmos_core #(.N(N), .SCRATCH_WORDS(1024)) u_core (
        .clk(clk_i),
        .rst_n(rst_n_i),
        .start_i(start_i),
        .clear_acc_i(clear_acc),
        .a_in(a_in),
        .b_in(b_in),
        .scratch_we_i(scratch_we),
        .scratch_addr_i(scratch_addr),
        .scratch_wdata_i(scratch_wdata),
        .scratch_rdata_o(scratch_rdata),
        .busy_o(busy_o),
        .done_o(done_o),
        .cycles_o(cycles_o),
        .macs_o(macs_o),
        .c_out(c_out)
    );

endmodule
