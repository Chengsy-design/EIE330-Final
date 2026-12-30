`timescale 1ns/1ps
`default_nettype none

// Select this module in Simple VGA Simulator's launcher.
module crystal_run (
    input  wire        sys_clk,
    input  wire        sys_rst_n,
    input  wire        btn2, // Up, active low
    input  wire        btn3, // Down, active low
    input  wire        btn4, // Left, active low
    input  wire        btn5, // Right, active low
    output wire        hsync,
    output wire        vsync,
    output wire [15:0] rgb,
    output wire        led1,
    output wire        led2,
    output wire        led3,
    output wire        led4,
    output wire        led5
);
    maze_top core (
        .clk(sys_clk),
        .rst_n(sys_rst_n),
        .keys_n({btn5, btn4, btn3, btn2}),
        .h_sync(hsync),
        .v_sync(vsync),
        .rgb(rgb),
        .leds_n({led5, led4, led3, led2, led1})
    );
endmodule

`default_nettype wire
