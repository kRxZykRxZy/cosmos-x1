`timescale 1ns/1ps

// Cosmos X1 HBM interface model.
// This block represents the logical bulk-memory interface only.
// It intentionally does not claim a particular HBM generation, PHY, or bandwidth.
module cosmos_hbm_interface_model #(
    parameter int ADDR_W = 64,
    parameter int DATA_W = 1024
) (
    input  logic             clk,
    input  logic             rst_n,

    input  logic             rd_en,
    input  logic             wr_en,
    input  logic [ADDR_W-1:0] rd_addr,
    input  logic [ADDR_W-1:0] wr_addr,
    input  logic [DATA_W-1:0] wr_data,
    output logic [DATA_W-1:0] rd_data,
    output logic             rd_valid,
    output logic             ready
);

    // Behavioral placeholder for simulation. Capacity and physical HBM
    // controller implementation are technology/package dependent.
    assign ready = rst_n;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            rd_data  <= '0;
            rd_valid <= 1'b0;
        end else begin
            rd_valid <= rd_en;
            if (rd_en)
                rd_data <= '0;

            // wr_en/wr_addr/wr_data are intentionally not connected to a
            // physical memory array in this interface-only model.
            // A real HBM controller/PHY replaces this block.
            void'(wr_en);
            void'(wr_addr);
            void'(wr_data);
            void'(rd_addr);
        end
    end

endmodule
