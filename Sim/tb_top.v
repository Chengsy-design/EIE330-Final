`timescale 1ns/1ps

module tb_top;
    reg clk = 0, rst_n = 0;
    reg [3:0] keys_n = 4'b1111;
    wire h_sync, v_sync;
    wire [15:0] rgb;
    wire [4:0] leds;
    integer i, cycle = 0;
    always #10 clk = ~clk;
    always @(negedge clk) cycle = cycle + 1;
    maze_top #(.STABLE_CYCLES(4)) dut (clk, rst_n, keys_n, h_sync, v_sync, rgb, leds);

    initial begin
        $dumpfile("top.vcd");
        $dumpvars(0, rst_n, dut.page, dut.video_page, dut.player_x, dut.video_player_x,
                  dut.frame_boundary, v_sync, leds);
        repeat (2) @(negedge clk);
        rst_n = 1;
        repeat (10) @(negedge clk);
        keys_n = 4'b0111;
        repeat (10) @(negedge clk);
        if (dut.page !== 1 || dut.video_page !== 0 || leds !== 5'b11110)
            $fatal(1, "title should remain visible for the rest of the frame");
        keys_n = 4'b1111;
        repeat (10) @(negedge clk);
        keys_n = 4'b0111;
        repeat (12) @(negedge clk);
        if (dut.player_x !== 2 || dut.video_player_x !== 1)
            $fatal(1, "player moved before the presentation boundary");
        keys_n = 4'b1111;
        for (i = 0; i < 850000 && !dut.frame_boundary; i = i + 1)
            @(negedge clk);
        if (!dut.frame_boundary || dut.video_page !== 0 || rgb !== 0)
            $fatal(1, "missing frame commit or blanking");
        @(negedge clk);
        if (dut.video_page !== 1 || dut.video_player_x !== 2 || leds !== 5'b11101)
            $fatal(1, "new state and position must commit on the same edge");
        repeat (8) @(negedge clk);
        rst_n = 0;
        #1;
        if (dut.video_page !== 0 || dut.page !== 0 || rgb !== 0 || leds !== 5'b11110)
            $fatal(1, "asynchronous reset");
        $display("PASS top: PLAY and position commit together after one complete frame; reset returns to title");
        $finish;
    end
endmodule
