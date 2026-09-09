`timescale 1ns/1ps
module tb_systolic_n4;
 localparam int N=4;
 logic clk=0,rst_n=0,valid_i=0,clear_acc_i=1;
 logic [N*4-1:0] a_in='0,b_in='0;
 logic [N*N*32-1:0] c_out; logic valid_o;
 always #5 clk=~clk;
 cosmos_systolic_32x32 #(.N(N)) dut(.*);
 initial begin
   repeat(2) @(posedge clk); rst_n<=1;
   @(posedge clk); clear_acc_i<=0;
   // A and B are streamed with one row/column per cycle; this smoke test
   // checks deterministic propagation and completion rather than full GEMM.
   for(int k=0;k<N;k++) begin
     for(int i=0;i<N;i++) begin a_in[i*4 +:4] <= (i==k)?4'b0010:4'b0; b_in[i*4 +:4] <= (i==k)?4'b0010:4'b0; end
     valid_i<=1; @(posedge clk);
   end
   valid_i<=0;
   repeat(4*N) @(posedge clk);
   if(!valid_o) $fatal(1,"systolic did not produce completion");
   $display("SYSTOLIC_N4_SMOKE_PASS"); $finish;
 end
endmodule
