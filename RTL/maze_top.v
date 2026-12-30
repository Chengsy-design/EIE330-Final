`timescale 1ns/1ps
`default_nettype none

module maze_top (
    input  wire        clk, rst_n,
    input  wire [3:0]  keys_n,
    output wire        h_sync, v_sync,
    output wire [15:0] rgb,
    output wire [4:0]  leds_n
);
    parameter integer STABLE_CYCLES = 400_000; // 8 ms at 50 MHz.

    // The launcher may release reset before its first rising clock edge.
    // Hold the core in reset for that edge, then release it synchronously.
    reg ready = 1'b0;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n)
            ready <= 1'b0;
        else
            ready <= 1'b1;
    end
    wire run_n = rst_n && ready;

    wire [3:0] pressed;
    wire [2:0] page, picked;
    wire [1:0] level;
    wire [3:0] player_x, player_y, score;
    wire [7:0] moves;
    wire [9:0] x, y;
    wire active, frame_boundary;

    maze_keys #(.STABLE_CYCLES(STABLE_CYCLES)) keys (
        .clk(clk), .rst_n(run_n), .keys_n(keys_n), .pressed(pressed)
    );
    maze_game game (
        .clk(clk), .rst_n(run_n), .pressed(pressed), .page(page), .level(level),
        .player_x(player_x), .player_y(player_y), .picked(picked), .score(score), .moves(moves)
    );
    maze_raster raster (
        .clk(clk), .rst_n(run_n), .h_sync(h_sync), .v_sync(v_sync),
        .active(active), .frame_boundary(frame_boundary), .x(x), .y(y)
    );

    // Register the Moore page output and display data together at frame wrap.
    reg [2:0] video_page, video_picked;
    reg [1:0] video_level;
    reg [3:0] video_player_x, video_player_y, video_score;
    reg [7:0] video_moves;
    always @(posedge clk or negedge run_n) begin
        if (!run_n) begin
            video_page <= 0;
            video_level <= 0;
            video_player_x <= 1;
            video_player_y <= 1;
            video_picked <= 0;
            video_score <= 0;
            video_moves <= 8'h54;
        end else if (frame_boundary) begin
            video_page <= page;
            video_level <= level;
            video_player_x <= player_x;
            video_player_y <= player_y;
            video_picked <= picked;
            video_score <= score;
            video_moves <= moves;
        end
    end

    maze_video video (
        .x(x), .y(y), .active(active), .page(video_page), .level(video_level),
        .player_x(video_player_x), .player_y(video_player_y), .picked(video_picked),
        .score(video_score), .moves(video_moves), .rgb(rgb)
    );

    assign leds_n = ~(5'b00001 << video_page);
endmodule

`default_nettype wire
