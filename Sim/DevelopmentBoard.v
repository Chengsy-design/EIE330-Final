`timescale 1ns/1ps
`default_nettype none

module DevelopmentBoard (
    input  wire        clk, reset, B2, B3, B4, B5,
    output wire        h_sync, v_sync,
    output wire [15:0] rgb,
    output wire        led1, led2, led3, led4, led5
);
    crystal_run game (
        .sys_clk(clk),
        .sys_rst_n(reset),
        .btn2(B2),
        .btn3(B3),
        .btn4(B4),
        .btn5(B5),
        .hsync(h_sync),
        .vsync(v_sync),
        .rgb(rgb),
        .led1(led1),
        .led2(led2),
        .led3(led3),
        .led4(led4),
        .led5(led5)
    );
endmodule

`default_nettype wire
