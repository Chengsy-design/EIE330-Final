`timescale 1ns/1ps
`default_nettype none

module maze_game (
    input  wire       clk,
    input  wire       rst_n,
    input  wire [3:0] pressed,
    output reg  [2:0] page,
    output reg  [1:0] level,
    output reg  [3:0] player_x, player_y,
    output reg  [2:0] picked,
    output reg  [3:0] score,
    output reg  [7:0] moves
);
    localparam [2:0] TITLE = 3'd0, PLAY = 3'd1, CLEAR = 3'd2, WIN = 3'd3, LOSS = 3'd4;

    reg [2:0] next_page;
    reg [3:0] target_x, target_y;
    reg single_press;
    always @(*) begin
        target_x = player_x;
        target_y = player_y;
        single_press = 1'b1;
        case (pressed)
            4'b0001: target_y = player_y - 1'b1;
            4'b0010: target_y = player_y + 1'b1;
            4'b0100: target_x = player_x - 1'b1;
            4'b1000: target_x = player_x + 1'b1;
            default: single_press = 1'b0;
        endcase
    end

    wire target_wall, target_exit;
    wire [2:0] target_crystal;
    maze_tiles collision_map (
        .level(level), .x(target_x), .y(target_y), .wall(target_wall),
        .crystal(target_crystal), .exit_tile(target_exit)
    );

    wire legal_step = (page == PLAY) && single_press && !target_wall;
    wire complete   = legal_step && target_exit;
    wire exhausted  = legal_step && (moves == 8'h01);

    // Combinational next-state logic. The exit takes priority on the last step.
    always @(*) begin
        next_page = page;
        case (page)
            TITLE: if (single_press) next_page = PLAY;
            PLAY:  if (complete) next_page = (level == 2'd2) ? WIN : CLEAR;
                   else if (exhausted) next_page = LOSS;
            CLEAR: if (single_press) next_page = PLAY;
            WIN, LOSS: if (single_press) next_page = TITLE;
            default: next_page = TITLE;
        endcase
    end

    // The current state supplies the Moore page selection.
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n)
            page <= TITLE;
        else
            page <= next_page;
    end

    function [7:0] limit;
        input [1:0] stage;
        begin
            case (stage)
                2'd0: limit = 8'h54;
                2'd1: limit = 8'h64;
                default: limit = 8'h78;
            endcase
        end
    endfunction

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            level    <= 0;
            player_x <= 1;
            player_y <= 1;
            picked   <= 0;
            score    <= 0;
            moves    <= limit(2'd0);
        end else begin
            if ((page == WIN || page == LOSS) && single_press) begin
                level    <= 0;
                player_x <= 1;
                player_y <= 1;
                picked   <= 0;
                score    <= 0;
                moves    <= limit(2'd0);
            end else if (page == CLEAR && single_press) begin
                level    <= level + 1'b1;
                player_x <= 1;
                player_y <= 1;
                picked   <= 0;
                moves    <= limit(level + 1'b1);
            end else if (legal_step) begin
                player_x <= target_x;
                player_y <= target_y;
                picked   <= picked | target_crystal;
                if (|(target_crystal & ~picked))
                    score <= score + 1'b1;
                // Packed BCD keeps decimal conversion out of the raster path.
                if (moves[3:0] == 0)
                    moves <= {moves[7:4] - 4'd1, 4'd9};
                else
                    moves <= {moves[7:4], moves[3:0] - 4'd1};
            end
        end
    end
endmodule

`default_nettype wire
