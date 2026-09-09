`timescale 1ns/1ps

module tb_systolic_gemm32;
    localparam int N = 32;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic valid_i = 1'b0;
    logic clear_acc_i = 1'b0;
    logic [N*4-1:0] a_in = '0;
    logic [N*4-1:0] b_in = '0;
    logic [N*N*32-1:0] c_out;
    logic valid_o;

    logic [3:0] A [0:N-1][0:N-1];
    logic [3:0] B [0:N-1][0:N-1];
    integer expected [0:N-1][0:N-1];

    always #5 clk = ~clk;

    cosmos_systolic_32x32 #(.N(N)) dut (
        .clk(clk),
        .rst_n(rst_n),
        .valid_i(valid_i),
        .a_in(a_in),
        .b_in(b_in),
        .clear_acc_i(clear_acc_i),
        .c_out(c_out),
        .valid_o(valid_o)
    );

    function automatic [3:0] pattern_fp4(input integer idx);
        case (idx % 8)
            0: pattern_fp4 = 4'b0001; // +0.5
            1: pattern_fp4 = 4'b0010; // +1.0
            2: pattern_fp4 = 4'b0011; // +1.5
            3: pattern_fp4 = 4'b0100; // +2.0
            4: pattern_fp4 = 4'b0101; // +3.0
            5: pattern_fp4 = 4'b0110; // +4.0
            6: pattern_fp4 = 4'b0111; // +6.0
            default: pattern_fp4 = 4'b0000; // 0
        endcase
    endfunction

    function automatic integer fp4_mag_q2(input logic [3:0] x);
        case (x[2:0])
            3'b000: fp4_mag_q2 = 0;
            3'b001: fp4_mag_q2 = 1;
            3'b010: fp4_mag_q2 = 2;
            3'b011: fp4_mag_q2 = 3;
            3'b100: fp4_mag_q2 = 4;
            3'b101: fp4_mag_q2 = 6;
            3'b110: fp4_mag_q2 = 8;
            default: fp4_mag_q2 = 12;
        endcase
        if (x[3])
            fp4_mag_q2 = -fp4_mag_q2;
    endfunction

    integer r, c, k, t;
    integer got;
    integer wait_cycles;

    initial begin
        // Build deterministic, non-uniform matrices so row/column routing,
        // skew scheduling and all 1024 accumulators are exercised.
        for (r = 0; r < N; r = r + 1) begin
            for (c = 0; c < N; c = c + 1) begin
                A[r][c] = pattern_fp4(r + 3*c);
                B[r][c] = pattern_fp4(2*r + c + 1);
                expected[r][c] = 0;
            end
        end

        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1)
                for (k = 0; k < N; k = k + 1)
                    expected[r][c] = expected[r][c] + fp4_mag_q2(A[r][k]) * fp4_mag_q2(B[k][c]);

        repeat (2) @(posedge clk);
        rst_n <= 1'b1;

        // Clear all output-stationary accumulators.
        @(negedge clk);
        clear_acc_i = 1'b1;
        @(posedge clk);
        @(negedge clk);
        clear_acc_i = 1'b0;

        // Wavefront schedule: A[r][k] launches at t=k+r;
        // B[k][c] launches at t=k+c. This makes both operands meet
        // at PE(r,c) on the same cycle.
        for (t = 0; t < (2*N-1); t = t + 1) begin
            a_in = '0;
            b_in = '0;
            for (r = 0; r < N; r = r + 1)
                if ((t >= r) && ((t-r) < N))
                    a_in[r*4 +: 4] = A[r][t-r];
            for (c = 0; c < N; c = c + 1)
                if ((t >= c) && ((t-c) < N))
                    b_in[c*4 +: 4] = B[t-c][c];
            valid_i = 1'b1;
            @(posedge clk);
        end

        @(negedge clk);
        valid_i = 1'b0;
        a_in = '0;
        b_in = '0;

        // Wait for the bottom-right PE completion indication.
        wait_cycles = 0;
        while (!valid_o && wait_cycles < (4*N)) begin
            @(posedge clk);
            wait_cycles = wait_cycles + 1;
        end

        if (!valid_o)
            $fatal(1, "32x32 GEMM completion timeout");

        // Check every output element against the independent integer reference.
        for (r = 0; r < N; r = r + 1) begin
            for (c = 0; c < N; c = c + 1) begin
                got = $signed(c_out[(r*N+c)*32 +: 32]);
                if (got !== expected[r][c])
                    $fatal(1, "GEMM mismatch C[%0d][%0d]: got=%0d expected=%0d", r, c, got, expected[r][c]);
            end
        end

        $display("SYSTOLIC_32X32_GEMM_PASS: 1024 outputs verified");
        $display("SYSTOLIC_32X32_GEMM_MACS: %0d", N*N*N);
        $finish;
    end
endmodule
