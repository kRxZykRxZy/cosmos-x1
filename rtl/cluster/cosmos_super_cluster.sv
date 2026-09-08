module cosmos_super_cluster #(
  parameter int N_REGIONS = 32,
  parameter int CORES_PER_REGION = 256,
  parameter int REGION_ID_W = 5
) (
  input  logic                  clk,
  input  logic                  rst_n,
  input  logic                  enable_i,
  input  logic                  valid_i,
  input  logic [31:0]           work_i,
  input  logic [REGION_ID_W-1:0] region_id_i,
  output logic                  valid_o,
  output logic [31:0]           work_o,
  output logic [REGION_ID_W-1:0] region_id_o,
  output logic                  busy_o
);

  // v0.6 logical cluster shell. One region represents 256 cores;
  // 32 regions therefore represent 8,192 cores.
  logic pending;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      pending    <= 1'b0;
      valid_o    <= 1'b0;
      work_o     <= 32'b0;
      region_id_o <= '0;
    end else begin
      valid_o <= 1'b0;
      if (enable_i && valid_i && !pending) begin
        pending     <= 1'b1;
        work_o      <= work_i;
        region_id_o <= region_id_i;
      end else if (pending) begin
        pending <= 1'b0;
        valid_o <= 1'b1;
      end
    end
  end

  assign busy_o = pending;

endmodule
