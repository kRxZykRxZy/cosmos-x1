`timescale 1ns/1ps

// Cosmos X1 Super-Cluster SRAM abstraction.
// Architectural target: 64 MiB per Super-Cluster.
// Default configuration: 32 banks x 2 MiB/bank.
// Technology-independent model; physical SRAM macros are selected during ASIC PPA.
module cosmos_cluster_sram #(
    parameter int DATA_W = 256,
    parameter int DEPTH  = 262144
) (
    input  logic                  clk,
    input  logic                  rst_n,

    input  logic                  rd_en,
    input  logic [$clog2(DEPTH)-1:0] rd_addr,
    output logic [DATA_W-1:0]     rd_data,
    output logic                  rd_valid,

    input  logic                  wr_en,
    input  logic [$clog2(DEPTH)-1:0] wr_addr,
    input  logic [DATA_W-1:0]     wr_data
);

    logic [DATA_W-1:0] mem [0:DEPTH-1];

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            rd_data  <= '0;
            rd_valid <= 1'b0;
        end else begin
            rd_valid <= rd_en;

            if (rd_en)
                rd_data <= mem[rd_addr];

            if (wr_en)
                mem[wr_addr] <= wr_data;
        end
    end

endmodule
