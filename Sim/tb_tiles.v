`timescale 1ns/1ps

module tb_tiles;
    reg [1:0] level;
    reg [3:0] x, y;
    wire wall, exit_tile;
    wire [2:0] crystal;
    reg [4:0] expected [0:404];
    integer l, i, j;

    maze_tiles dut (level, x, y, wall, crystal, exit_tile);
    initial begin
        $readmemh("tiles.mem", expected);
        for (l = 0; l < 3; l = l + 1)
            for (j = 0; j < 9; j = j + 1)
                for (i = 0; i < 15; i = i + 1) begin
                    level = l; x = i; y = j; #1;
                    if ({crystal, exit_tile, wall} !== expected[135*l + 15*j + i])
                        $fatal(1, "tile mismatch level %0d x %0d y %0d", l, i, j);
                end
        x = 15; #1;
        if (!wall) $fatal(1, "right overflow opens the border");
        x = 1; y = 15; #1;
        if (!wall) $fatal(1, "bottom overflow opens the border");
        level = 3; y = 1; #1;
        if (!wall) $fatal(1, "invalid level opens the border");
        $display("PASS tiles: all 405 cells and 3 out-of-range requests");
        $finish;
    end
endmodule
