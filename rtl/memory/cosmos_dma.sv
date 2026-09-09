`timescale 1ns/1ps

// Cosmos X1 deterministic tile DMA.
// Moves fixed-width words between a source and destination address space.
// This is a technology-independent control/data-movement model.
module cosmos_dma #(
    parameter int ADDR_W = 32,
    parameter int DATA_W = 256,
    parameter int LEN_W  = 32
) (
    input  logic                 clk,
    input  logic                 rst_n,
    input  logic                 start_i,
    input  logic [ADDR_W-1:0]    src_addr_i,
    input  logic [ADDR_W-1:0]    dst_addr_i,
    input  logic [LEN_W-1:0]     length_words_i,
    input  logic [ADDR_W-1:0]    src_stride_i,
    input  logic [ADDR_W-1:0]    dst_stride_i,

    output logic                 busy_o,
    output logic                 done_o,
    output logic                 read_req_o,
    output logic [ADDR_W-1:0]    read_addr_o,
    input  logic [DATA_W-1:0]    read_data_i,
    input  logic                 read_valid_i,
    output logic                 write_req_o,
    output logic [ADDR_W-1:0]    write_addr_o,
    output logic [DATA_W-1:0]    write_data_o
);

    typedef enum logic [1:0] {IDLE, READ, WRITE, DONE} state_t;
    state_t state;

    logic [ADDR_W-1:0] src_addr_q;
    logic [ADDR_W-1:0] dst_addr_q;
    logic [LEN_W-1:0]  remaining_q;
    logic [DATA_W-1:0] data_q;
    logic              read_pending_q;

    always_comb begin
        busy_o       = (state != IDLE);
        done_o       = (state == DONE);
        read_req_o   = (state == READ) && !read_pending_q;
        read_addr_o  = src_addr_q;
        write_req_o  = (state == WRITE);
        write_addr_o = dst_addr_q;
        write_data_o = data_q;
    end

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            state          <= IDLE;
            src_addr_q     <= '0;
            dst_addr_q     <= '0;
            remaining_q    <= '0;
            data_q         <= '0;
            read_pending_q <= 1'b0;
        end else begin
            case (state)
                IDLE: begin
                    if (start_i && (length_words_i != 0)) begin
                        src_addr_q     <= src_addr_i;
                        dst_addr_q     <= dst_addr_i;
                        remaining_q    <= length_words_i;
                        read_pending_q <= 1'b0;
                        state          <= READ;
                    end
                end

                READ: begin
                    if (read_req_o)
                        read_pending_q <= 1'b1;

                    if (read_valid_i) begin
                        data_q         <= read_data_i;
                        read_pending_q <= 1'b0;
                        state          <= WRITE;
                    end
                end

                WRITE: begin
                    src_addr_q  <= src_addr_q + src_stride_i;
                    dst_addr_q  <= dst_addr_q + dst_stride_i;
                    remaining_q <= remaining_q - 1'b1;
                    if (remaining_q == 1) begin
                        state <= DONE;
                    end else begin
                        state <= READ;
                    end
                end

                DONE: begin
                    state <= IDLE;
                end

                default: state <= IDLE;
            endcase
        end
    end

endmodule
