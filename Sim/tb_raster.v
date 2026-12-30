`timescale 1ns/1ps

module tb_raster;
    reg clk = 0, rst_n = 0;
    wire hs, vs, active, frame_boundary;
    wire [9:0] x, y;
    integer tick, h, v, active_count = 0, end_count = 0;
    always #10 clk = ~clk;
    maze_raster dut (clk, rst_n, hs, vs, active, frame_boundary, x, y);

    initial begin
        $dumpfile("raster.vcd");
        $dumpvars(0, hs, vs, active, frame_boundary);
        repeat (2) @(negedge clk);
        rst_n = 1;
        $dumpoff;
        for (tick = 1; tick <= 840000; tick = tick + 1) begin
            @(negedge clk);
            h = (tick / 2) % 800;
            v = (tick / 1600) % 525;
            // Dump a line across the vertical active-window boundary.
            if (tick == 54400) $dumpon;
            if (tick == 57600) $dumpoff;
            if (hs !== (h < 96) || vs !== (v < 2) ||
                active !== (h >= 144 && h < 784 && v >= 35 && v < 515) ||
                frame_boundary !== (tick == 839999))
                $fatal(1, "timing error at system tick %0d", tick);
            if (active) begin
                if (x !== h - 144 || y !== v - 35) $fatal(1, "pixel alignment");
                active_count = active_count + 1;
            end else if (x !== 0 || y !== 0) $fatal(1, "inactive coordinates");
            if (frame_boundary) end_count = end_count + 1;
        end
        if (active_count != 614400 || end_count != 1)
            $fatal(1, "frame geometry");
        $display("PASS raster: 840000 ticks, 307200 pixels, 800x525 total, 96x2 sync widths");
        $finish;
    end
endmodule
