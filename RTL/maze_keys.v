`timescale 1ns/1ps
`default_nettype none

module maze_keys (
    input  wire       clk,
    input  wire       rst_n,
    input  wire [3:0] keys_n,
    output reg  [3:0] pressed
);
    parameter integer STABLE_CYCLES = 400_000; // 8 ms at 50 MHz.
    localparam integer COUNT_WIDTH = (STABLE_CYCLES > 1) ? $clog2(STABLE_CYCLES) : 1;
    localparam [31:0] LAST_SAMPLE = STABLE_CYCLES - 1;

    reg [3:0] sync_first, sync_second;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            // Match the filter's reset level until a real release is sampled.
            sync_first  <= 4'b0000;
            sync_second <= 4'b0000;
        end else begin
            sync_first  <= keys_n;
            sync_second <= sync_first;
        end
    end

    genvar k;
    generate for (k = 0; k < 4; k = k + 1) begin : filter
        reg [COUNT_WIDTH-1:0] count;
        reg stable_n;

        always @(posedge clk or negedge rst_n) begin
            if (!rst_n) begin
                count      <= 0;
                stable_n   <= 1'b0; // Require a qualified release after reset.
                pressed[k] <= 1'b0;
            end else begin
                pressed[k] <= 1'b0;
                if (sync_second[k] == stable_n) begin
                    count <= 0;
                end else if (count == LAST_SAMPLE[COUNT_WIDTH-1:0]) begin
                    count      <= 0;
                    stable_n   <= sync_second[k];
                    pressed[k] <= !sync_second[k];
                end else begin
                    count <= count + 1'b1;
                end
            end
        end
    end endgenerate
endmodule

`default_nettype wire
