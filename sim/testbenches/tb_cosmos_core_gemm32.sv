`timescale 1ns/1ps

module tb_cosmos_core_gemm32;
    localparam int N = 32;
    localparam int CORE_DEPTH = 8192;
    localparam int CLUSTER_DEPTH = 262144;

    logic clk = 1'b0;
    logic rst_n = 1'b0;
    logic start_i = 1'b0;
    logic clear_acc_i = 1'b0;
    logic [N*4-1:0] a_in = '0;
    logic [N*4-1:0] b_in = '0;

    logic core_rd_en = 1'b0;
    logic [$clog2(CORE_DEPTH)-1:0] core_rd_addr = '0;
    logic [255:0] core_rd_data;
    logic core_rd_valid;
    logic core_wr_en = 1'b0;
    logic [$clog2(CORE_DEPTH)-1:0] core_wr_addr = '0;
    logic [255:0] core_wr_data = '0;

    logic cluster_rd_en = 1'b0;
    logic [$clog2(CLUSTER_DEPTH)-1:0] cluster_rd_addr = '0;
    logic [255:0] cluster_rd_data;
    logic cluster_rd_valid;
    logic cluster_wr_en = 1'b0;
    logic [$clog2(CLUSTER_DEPTH)-1:0] cluster_wr_addr = '0;
    logic [255:0] cluster_wr_data = '0;

    logic busy_o;
    logic done_o;
    logic [63:0] cycles_o;
    logic [63:0] macs_o;
    logic [N*N*32-1:0] c_out;

    logic [3:0] A [0:N-1][0:N-1];
    logic [3:0] B [0:N-1][0:N-1];
    integer expected [0:N-1][0:N-1];

    always #5 clk = ~clk;

    cosmos_core #(
        .N(N),
        .CORE_SRAM_DEPTH(CORE_DEPTH),
        .CLUSTER_SRAM_DEPTH(CLUSTER_DEPTH)
    ) dut (
        .clk(clk), .rst_n(rst_n), .start_i(start_i), .clear_acc_i(clear_acc_i),
        .a_in(a_in), .b_in(b_in),
        .core_sram_rd_en_i(core_rd_en), .core_sram_rd_addr_i(core_rd_addr),
        .core_sram_rd_data_o(core_rd_data), .core_sram_rd_valid_o(core_rd_valid),
        .core_sram_wr_en_i(core_wr_en), .core_sram_wr_addr_i(core_wr_addr),
        .core_sram_wr_data_i(core_wr_data),
        .cluster_sram_rd_en_i(cluster_rd_en), .cluster_sram_rd_addr_i(cluster_rd_addr),
        .cluster_sram_rd_data_o(cluster_rd_data), .cluster_sram_rd_valid_o(cluster_rd_valid),
        .cluster_sram_wr_en_i(cluster_wr_en), .cluster_sram_wr_addr_i(cluster_wr_addr),
        .cluster_sram_wr_data_i(cluster_wr_data),
        .busy_o(busy_o), .done_o(done_o), .cycles_o(cycles_o), .macs_o(macs_o), .c_out(c_out)
    );

    function automatic [3:0] pattern_fp4(input integer idx);
        case (idx % 8)
            0: pattern_fp4 = 4'b0001;
            1: pattern_fp4 = 4'b0010;
            2: pattern_fp4 = 4'b0011;
            3: pattern_fp4 = 4'b0100;
            4: pattern_fp4 = 4'b0101;
            5: pattern_fp4 = 4'b0110;
            6: pattern_fp4 = 4'b0111;
            default: pattern_fp4 = 4'b0000;
        endcase
    endfunction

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
        if (x[3]) fp4_q2 = -fp4_q2;
    endfunction

    integer r, c, k, t, got, wait_cycles;

    initial begin
        // Initialize a deterministic non-uniform GEMM and independent reference.
        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1) begin
                A[r][c] = pattern_fp4(r + 3*c);
                B[r][c] = pattern_fp4(2*r + c + 1);
                expected[r][c] = 0;
            end

        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1)
                for (k = 0; k < N; k = k + 1)
                    expected[r][c] = expected[r][c] + fp4_q2(A[r][k]) * fp4_q2(B[k][c]);

        repeat (2) @(posedge clk);
        rst_n <= 1'b1;

        // Verify the core-local SRAM through the full core wrapper.
        @(negedge clk);
        core_wr_en = 1'b1;
        core_wr_addr = 13'd7;
        core_wr_data = 256'h0123456789ABCDEF_FEDCBA9876543210;
        @(negedge clk);
        core_wr_en = 1'b0;
        core_rd_en = 1'b1;
        core_rd_addr = 13'd7;
        @(posedge clk);
        #1;
        if (!core_rd_valid || core_rd_data !== 256'h0123456789ABCDEF_FEDCBA9876543210)
            $fatal(1, "Core-wrapper SRAM verification failed");
        @(negedge clk);
        core_rd_en = 1'b0;

        // Verify Super-Cluster SRAM through the same wrapper.
        @(negedge clk);
        cluster_wr_en = 1'b1;
        cluster_wr_addr = 18'd12345;
        cluster_wr_data = 256'hDEADBEEF_CAFEBABE_11223344_55667788;
        @(negedge clk);
        cluster_wr_en = 1'b0;
        cluster_rd_en = 1'b1;
        cluster_rd_addr = 18'd12345;
        @(posedge clk);
        #1;
        if (!cluster_rd_valid || cluster_rd_data !== 256'hDEADBEEF_CAFEBABE_11223344_55667788)
            $fatal(1, "Cluster-wrapper SRAM verification failed");
        @(negedge clk);
        cluster_rd_en = 1'b0;

        // Clear accumulators.
        clear_acc_i = 1'b1;
        @(posedge clk);
        @(negedge clk);
        clear_acc_i = 1'b0;

        // Launch the full wavefront through the integrated core.
        for (t = 0; t < (2*N-1); t = t + 1) begin
            a_in = '0;
            b_in = '0;
            for (r = 0; r < N; r = r + 1)
                if ((t >= r) && ((t-r) < N))
                    a_in[r*4 +: 4] = A[r][t-r];
            for (c = 0; c < N; c = c + 1)
                if ((t >= c) && ((t-c) < N))
                    b_in[c*4 +: 4] = B[t-c][c];
            start_i = 1'b1;
            @(posedge clk);
        end

        @(negedge clk);
        start_i = 1'b0;
        a_in = '0;
        b_in = '0;

        wait_cycles = 0;
        while (!done_o && wait_cycles < (4*N)) begin
            @(posedge clk);
            wait_cycles = wait_cycles + 1;
        end
        if (!done_o)
            $fatal(1, "Integrated core completion timeout");

        for (r = 0; r < N; r = r + 1)
            for (c = 0; c < N; c = c + 1) begin
                got = $signed(c_out[(r*N+c)*32 +: 32]);
                if (got !== expected[r][c])
                    $fatal(1, "Integrated GEMM mismatch C[%0d][%0d]: got=%0d expected=%0d", r, c, got, expected[r][c]);
            end

        if (macs_o < N*N*(2*N-1))
            $fatal(1, "MAC counter did not record launched tile cycles: %0d", macs_o);

        $display("COSMOS_CORE_END_TO_END_PASS: SRAM + 32x32 GEMM");
        $display("COSMOS_CORE_MAC_COUNTER: %0d", macs_o);
        $display("COSMOS_CORE_CYCLES: %0d", cycles_o);
        $finish;
    end
endmodule
