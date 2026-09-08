module cosmos_compute_region #(
  parameter int N_CORES = 256,
  parameter int CORE_ID_W = 8
) (
  input  logic                 clk,
  input  logic                 rst_n,
  input  logic                 enable_i,
  input  logic [CORE_ID_W-1:0] core_id_i,
  input  logic                 valid_i,
  input  logic [31:0]          work_i,
  output logic                 valid_o,
  output logic [31:0]          work_o,
  output logic [CORE_ID_W-1:0] core_id_o
);

  // v0.6 integration shell. The work token represents a scheduled tile
  // descriptor until the full per-core fabric is connected.
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      valid_o  <= 1'b0;
      work_o   <= 32'b0;
      core_id_o <= '0;
    end else begin
      valid_o <= enable_i && valid_i;
      if (enable_i && valid_i) begin
        work_o    <= work_i;
        core_id_o <= core_id_i;
      end
    end
  end

endmodule
