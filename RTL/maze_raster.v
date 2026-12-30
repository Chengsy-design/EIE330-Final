`timescale 1ns/1ps
`default_nettype none

module maze_raster (
    input  wire       clk,
    input  wire       rst_n,
    output wire       h_sync, v_sync,
    output wire       active, frame_boundary,
    output wire [9:0] x, y
);
    reg phase;
    reg [9:0] h, v;

    assign frame_boundary = phase && (h == 10'd799) && (v == 10'd524);

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            phase <= 0;
            h <= 0;
            v <= 0;
        end else begin
            phase <= ~phase;
            if (phase) begin
                if (h == 10'd799) begin
                    h <= 0;
                    v <= (v == 10'd524) ? 10'd0 : v + 1'b1;
                end else begin
                    h <= h + 1'b1;
                end
            end
        end
    end

    // The virtual board aligns its sampler on rising sync edges.
    assign h_sync = h < 10'd96;
    assign v_sync = v < 10'd2;
    assign active = rst_n && (h >= 10'd144) && (h < 10'd784)
                          && (v >= 10'd35)  && (v < 10'd515);
    assign x = active ? h - 10'd144 : 10'd0;
    assign y = active ? v - 10'd35  : 10'd0;
endmodule

`default_nettype wire
