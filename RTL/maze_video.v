`timescale 1ns/1ps
`default_nettype none

module maze_video (
    input  wire [9:0]  x, y,
    input  wire        active,
    input  wire [2:0]  page,
    input  wire [1:0]  level,
    input  wire [3:0]  player_x, player_y,
    input  wire [2:0]  picked,
    input  wire [3:0]  score,
    input  wire [7:0]  moves,
    output reg  [15:0] rgb
);
    localparam [2:0] TITLE = 3'd0, PLAY = 3'd1, CLEAR = 3'd2, WIN = 3'd3;
    localparam [15:0] BG = 16'h08A4, PANEL = 16'h1128, BORDER = 16'h222D,
                      WALL = 16'h3291, WALL_EDGE = 16'h21AD, PATH = 16'h11CB,
                      WHITE = 16'hEF9F, MUTED = 16'h9D77, SKY = 16'h5EDF,
                      GOLD = 16'hFE08, GOLD_LIGHT = 16'hFFB5,
                      GREEN = 16'h5735, RED = 16'hFAF0;

    wire [8:0] rel_x = x[8:0] - 9'd80;
    wire [8:0] rel_y = y[8:0] - 9'd96;
    wire [3:0] tile_x = rel_x[8:5], tile_y = rel_y[8:5];
    wire [4:0] u = rel_x[4:0], v = rel_y[4:0];
    wire in_maze = (x >= 10'd80) && (x < 10'd560) && (y >= 10'd96) && (y < 10'd384);
    wire wall, exit_tile;
    wire [2:0] crystal;
    maze_tiles display_map (
        .level(level), .x(tile_x), .y(tile_y), .wall(wall),
        .crystal(crystal), .exit_tile(exit_tile)
    );

    wire [7:0] level_digit = 8'd49 + {6'b0, level};
    wire [7:0] score_digit = 8'd48 + {4'b0, score};
    wire [7:0] tens_digit = 8'd48 + {4'b0, moves[7:4]};
    wire [7:0] ones_digit = 8'd48 + {4'b0, moves[3:0]};
    wire [15:0] accent = (page == WIN || page == CLEAR) ? GREEN :
                         (page == TITLE || page == PLAY) ? SKY : RED;

    // Select one text band, then one character and one glyph pixel.
    // Text bands use 16- or 32-pixel cells, so scaling is a bit selection.
    reg [255:0] message;
    reg [9:0] text_left;
    reg large_text;
    reg [15:0] text_color;
    always @(*) begin
        message = 256'd0;
        text_left = 10'd0;
        large_text = 1'b0;
        text_color = MUTED;
        if (page == PLAY) begin
            if (y >= 10'd48 && y < 10'd64) begin
                text_left = 10'd96;
                message = {"LEVEL ", level_digit, "   STEPS ", tens_digit, ones_digit,
                           "   SCORE ", score_digit, "    "};
                text_color = WHITE;
            end else if (y >= 10'd416 && y < 10'd432) begin
                text_left = 10'd80;
                message = "B2 UP B3 DOWN B4 LEFT B5 RIGHT  ";
            end
        end else if (y >= 10'd160 && y < 10'd192) begin
            large_text = 1'b1;
            text_color = accent;
            case (page)
                TITLE: begin
                    text_left = 10'd144;
                    message = "CRYSTAL RUN                     ";
                end
                CLEAR: begin
                    text_left = 10'd144;
                    message = "LEVEL CLEAR                     ";
                end
                WIN: begin
                    text_left = 10'd208;
                    message = "YOU WIN                         ";
                end
                default: begin
                    text_left = 10'd128;
                    message = "OUT OF MOVES                    ";
                end
            endcase
        end else if (y >= 10'd224 && y < 10'd240) begin
            text_color = WHITE;
            if (page == TITLE) begin
                text_left = 10'd160;
                message = "REACH THE GREEN EXIT            ";
            end else begin
                text_left = 10'd248;
                message = {"SCORE ", score_digit, "/9", "                       "};
            end
        end else if (page == TITLE && y >= 10'd256 && y < 10'd272) begin
            text_left = 10'd136;
            message = "COLLECT GEMS FOR POINTS         ";
        end else if (y >= 10'd288 && y < 10'd304) begin
            text_left = 10'd80;
            if (page == TITLE)
                message = "B2 UP B3 DOWN B4 LEFT B5 RIGHT  ";
            else if (page == CLEAR)
                message = "         NEXT MAZE              ";
        end else if (y >= 10'd320 && y < 10'd336) begin
            text_color = accent;
            case (page)
                TITLE: begin
                    text_left = 10'd144;
                    message = "ANY DIRECTION TO START          ";
                end
                CLEAR: begin
                    text_left = 10'd120;
                    message = "ANY DIRECTION TO CONTINUE       ";
                end
                default: begin
                    text_left = 10'd136;
                    message = "ANY DIRECTION FOR TITLE         ";
                end
            endcase
        end
    end

    wire [8:0] text_x = x[9:1] - text_left[9:1];
    wire [4:0] index = large_text ? text_x[8:4] : text_x[7:3];
    wire [2:0] glyph_col = large_text ? text_x[3:1] : text_x[2:0];
    wire [2:0] glyph_row = large_text ? y[4:2] : y[3:1];
    wire [7:0] letter = message[8'd255 - {index, 3'b000} -: 8];
    wire text_pixel;
    maze_font font (.character(letter), .row(glyph_row), .column(glyph_col), .ink(text_pixel));

    wire has_gem = |(crystal & ~picked);
    wire is_player = (tile_x == player_x) && (tile_y == player_y);
    wire player_body = (u >= 5'd8) && (u < 5'd24) && (v >= 5'd8) && (v < 5'd24);
    wire gem_pixel = (u >= 5'd12) && (u < 5'd20) && (v >= 5'd12) && (v < 5'd20);
    wire exit_pixel = (u >= 5'd6) && (u < 5'd26) && (v >= 5'd6) && (v < 5'd26);

    always @(*) begin
        rgb = 16'h0000;
        if (active) begin
            rgb = BG;
            if (page == PLAY) begin
                if (x >= 10'd76 && x < 10'd564 && y >= 10'd92 && y < 10'd388)
                    rgb = BORDER;
                if (in_maze) begin
                    if (wall)
                        rgb = (u == 0 || v == 0) ? WALL_EDGE : WALL;
                    else begin
                        rgb = (u == 0 || v == 0) ? PANEL : PATH;
                        if (exit_tile && exit_pixel)
                            rgb = GREEN;
                        if (has_gem && gem_pixel)
                            rgb = (u == 5'd12 || v == 5'd12) ? GOLD : GOLD_LIGHT;
                        if (is_player && player_body)
                            rgb = (v >= 5'd12 && v <= 5'd15 && (u == 5'd12 || u == 5'd20))
                                  ? BG : SKY;
                    end
                end
            end else if (x >= 10'd56 && x < 10'd584 && y >= 10'd96 && y < 10'd384) begin
                rgb = PANEL;
                if (y < 10'd100 || y >= 10'd380)
                    rgb = BORDER;
                if (x >= 10'd288 && x < 10'd352 && y < 10'd100)
                    rgb = accent;
            end
            if ((x >= text_left) && (large_text || !text_x[8]) && text_pixel)
                rgb = text_color;
        end
    end
endmodule

`default_nettype wire
