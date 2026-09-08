`timescale 1ns/1ps

// Cosmos X1 v0.4
// Cosmos Core integration wrapper.
//
// One core contains a 32x32 FP4 systolic array (1024 MAC PEs), a small
// synchronous local scratchpad model, deterministic start/done control,
// and lightweight performance counters. The scratchpad is a simulation /
// architectural model until a physical SRAM macro is selected.
module cosmos_core #(
    parameter int N = 32,
    parameter int SCRATCH_WORDS = 1024
) (
    input  logic clk,
    input  logic rst_n,
    input  logic start_i,
    input  logic clear_acc_i,
    input  logic [N*4-1:0] a_in,
    input  logic [N*4-1:0] b_in,
    input  logic scratch_we_i,
    input  logic [$clog2(SCRATCH_WORDS)-1:0] scratch_addr_i,
    input  logic [31:0] scratch_wdata_i,
    output logic [31:0] scratch_rdata_o,
    output logic busy_o,
    output logic done_o,
    output logic [63:0] cycles_o,
    output logic [63:0] macs_o,
    output logic [N*N*32-1:0] c_out
);

    localparam int AW = $clog2(SCRATCH_WORDS);

    logic [31:0] scratchpad [0:SCRATCH_WORDS-1];
    logic array_valid;
    logic array_done;

    logic [63:0] cycle_count;
    logic [63:0] mac_count;

    cosmos_systolic_32x32 #(.N(N)) u_systolic (
        .clk(clk),
        .rst_n(rst_n),
        .valid_i(array_valid),
        .a_in(a_in),
        .b_in(b_in),
        .clear_acc_i(clear_acc_i),
        .c_out(c_out),
        .valid_o(array_done)
    );

    integer i;
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            array_valid <= 1'b0;
            busy_o <= 1'b0;
            done_o <= 1'b0;
            cycle_count <= 64'd0;
            mac_count <= 64'd0;
            scratch_rdata_o <= 32'd0;
            for (i = 0; i < SCRATCH_WORDS; i = i + 1)
                scratchpad[i] <= 32'd0;
        end else begin
            done_o <= array_done;
            array_valid <= start_i;

            if (start_i)
                busy_o <= 1'b1;
            else if (array_done)
                busy_o <= 1'b0;

            if (busy_o)
                cycle_count <= cycle_count + 64'd1;

            // One valid wavefront advances 1024 MAC PEs.
            if (array_valid)
                mac_count <= mac_count + N*N;

            if (scratch_we_i)
                scratchpad[scratch_addr_i] <= scratch_wdata_i;
            else
                scratch_rdata_o <= scratchpad[scratch_addr_i];
        end
    end

    assign cycles_o = cycle_count;
    assign macs_o = mac_count;

endmodule
