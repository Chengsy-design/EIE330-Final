`timescale 1ns/1ps

module tb_keys;
    reg clk = 0, rst_n = 0;
    reg [3:0] raw = 4'b1110;
    wire [3:0] pressed;
    wire raw_up = raw[0], pulse = pressed[0];
    wire filtered_n = dut.filter[0].stable_n;
    wire synced_n = dut.sync_second[0];
    integer count = 0;
    time last_pulse, last_stable_press;
    always #10 clk = ~clk;
    maze_keys dut (clk, rst_n, raw, pressed);
    always @(posedge pulse) begin
        count = count + 1;
        last_pulse = $time;
    end
    always @(negedge pulse)
        if (rst_n && count != 0 && $time - last_pulse != 20)
            $fatal(1, "press pulse must be exactly 20 ns");

    initial begin
        $dumpfile("keys.vcd");
        $dumpvars(0, rst_n, raw_up, synced_n, filtered_n, pulse);
        #100 rst_n = 1;
        #25_000_000;
        if (count != 0) $fatal(1, "key held through reset issued a press");
        raw[0] = 1;
        #25_000_000;
        // Press bounce at 2 ms intervals. The last low starts the stable window.
        raw[0] = 0;
        #2_000_000 raw[0] = 1;
        #2_000_000 raw[0] = 0;
        #2_000_000 raw[0] = 1;
        #2_000_000 raw[0] = 0;
        last_stable_press = $time;
        #7_999_900;
        if (count != 0) $fatal(1, "press qualified before 8 ms");
        #200;
        if (count != 1 || last_pulse - last_stable_press != 8_000_030)
            $fatal(1, "press latency %0t (expected about 8 ms)", last_pulse - last_stable_press);
        #92_000_000;
        if (count != 1) $fatal(1, "held key repeated");
        raw[0] = 1;
        #2_000_000 raw[0] = 0;
        #2_000_000 raw[0] = 1;
        #7_999_900;
        if (filtered_n != 0) $fatal(1, "release qualified before 8 ms");
        #200;
        if (count != 1 || filtered_n != 1) $fatal(1, "release was not qualified cleanly");
        #16_999_900 raw[0] = 0;
        #9_000_000 raw[0] = 1;
        if (count != 2 || pressed[3:1] != 0) $fatal(1, "clean second press");
        $display("PASS keys: reset hold, bounce on both edges, 100 ms hold, 9 ms click, 8,000,030 ns latency, 20 ns pulse");
        $finish;
    end
endmodule
