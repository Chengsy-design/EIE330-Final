`timescale 1ns/1ps
`default_nettype none

module maze_tiles (
    input  wire [1:0] level,
    input  wire [3:0] x,
    input  wire [3:0] y,
    output wire       wall,
    output reg  [2:0] crystal,
    output wire       exit_tile
);
    // Each row has its leftmost tile at bit zero. Borders are solid.
    reg [14:0] walls;
    always @(*) begin
        case ({level, y})
            6'h01: walls = 15'b100010000010001; // #S..#.....#..*#
            6'h02: walls = 15'b101010101010111; // ###.#.#.#.#.#.#
            6'h03: walls = 15'b101000100010001; // #...#*.*#...#.#
            6'h04: walls = 15'b101111101011101; // #.###.#.#####.#
            6'h05: walls = 15'b101000100000101; // #.#.....#...#.#
            6'h06: walls = 15'b101010111010101; // #.#.#.###.#.#.#
            6'h07: walls = 15'b100010000010001; // #...#.....#..E#
            6'h11: walls = 15'b101000000000001; // #S..........#.#
            6'h12: walls = 15'b101010111111111; // #########.#.#.#
            6'h13: walls = 15'b100010000000001; // #........*#...#
            6'h14: walls = 15'b101110101110101; // #.#.###.#.###.#
            6'h15: walls = 15'b101000001000101; // #.#...#....*#.#
            6'h16: walls = 15'b101111101011101; // #.###.#.#####.#
            6'h17: walls = 15'b100000001000001; // #*....#......E#
            6'h21: walls = 15'b100000000000001; // #S............#
            6'h22: walls = 15'b101110111111111; // #########.###.#
            6'h23: walls = 15'b101000000000001; // #...........#.#
            6'h24: walls = 15'b101111101110101; // #.#.###.#####.#
            6'h25: walls = 15'b101000100010001; // #...#...#..*#.#
            6'h26: walls = 15'b101010101011101; // #.###.#.#.#.#.#
            6'h27: walls = 15'b100010000010001; // #..*#*....#..E#
            default: walls = 15'h7FFF;
        endcase
    end

    assign wall = (x == 4'd15) ? 1'b1 : walls[x];
    assign exit_tile = (x == 4'd13) && (y == 4'd7);

    // Crystal identifiers are local to each level.
    always @(*) begin
        case ({level, y, x})
            10'h01D: crystal = 3'b001;
            10'h035: crystal = 3'b010;
            10'h037: crystal = 3'b100;
            10'h139: crystal = 3'b001;
            10'h15B: crystal = 3'b010;
            10'h171: crystal = 3'b100;
            10'h25B: crystal = 3'b001;
            10'h273: crystal = 3'b010;
            10'h275: crystal = 3'b100;
            default: crystal = 3'b000;
        endcase
    end
endmodule

`default_nettype wire
