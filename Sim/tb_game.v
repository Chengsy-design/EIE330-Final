`timescale 1ns/1ps

module tb_game;
    localparam TITLE = 0, PLAY = 1, CLEAR = 2, WIN = 3, LOSS = 4;
    reg clk = 0, rst_n = 0;
    reg [3:0] button = 0;
    wire [2:0] page, picked;
    wire [1:0] level;
    wire [3:0] x, y, score;
    wire [7:0] moves;
    reg [7:0] marker = 0;
    integer paths, exit_paths, status, stage, i, n;
    reg [8*100-1:0] route;
    reg [7:0] command;
    always #10 clk = ~clk;
    maze_game dut (clk, rst_n, button, page, level, x, y, picked, score, moves);

    task press(input [3:0] event_bits);
        begin
            @(negedge clk); button = event_bits;
            @(negedge clk); button = 0;
            @(negedge clk);
        end
    endtask

    task request(input [7:0] direction);
        begin
            case (direction)
                "U": press(4'b0001);
                "D": press(4'b0010);
                "L": press(4'b0100);
                "R": press(4'b1000);
                default: $fatal(1, "bad route direction");
            endcase
        end
    endtask

    task walk;
        begin
            for (n = 99; n >= 0; n = n - 1) begin
                command = route[8*n +: 8];
                if (command != 0) request(command);
            end
        end
    endtask

    task reset_game;
        begin
            @(negedge clk); rst_n = 0;
            @(negedge clk); rst_n = 1;
            @(negedge clk);
        end
    endtask

    initial begin
        $dumpfile("game.vcd");
        $dumpvars(0, rst_n, button, page, level, x, y, picked, score, moves, marker);
        reset_game();
        if ({page, x, y, level, picked, score, moves} !==
            {3'd0, 4'd1, 4'd1, 2'd0, 3'd0, 4'd0, 8'h54}) $fatal(1, "reset");
        marker = 1;
        press(4'b1000);
        if (page !== PLAY || x !== 1 || moves !== 8'h54) $fatal(1, "start consumed a move");
        press(4'b0010);
        press(4'b1001);
        if (x !== 1 || y !== 1 || moves !== 8'h54) $fatal(1, "blocked or chord moved");
        exit_paths = $fopen("exit_routes.txt", "r");
        status = $fscanf(exit_paths, "%s", route);
        if (status != 1) $fatal(1, "missing exit-only route");
        walk();
        if (page !== CLEAR || x !== 13 || y !== 7 || picked !== 0 || score !== 0)
            $fatal(1, "level 1 must clear with zero crystals");

        reset_game();
        press(4'b0001);
        marker = 2;
        repeat (27) begin request("R"); request("L"); end
        if (page !== LOSS || moves !== 0 || score !== 0) $fatal(1, "step exhaustion");
        press(4'b1000);
        if (page !== TITLE || moves !== 8'h54) $fatal(1, "loss replay");
        press(4'b1000);

        marker = 3;
        paths = $fopen("one_crystal_route.txt", "r");
        status = $fscanf(paths, "%s", route);
        if (status != 1) $fatal(1, "missing one-crystal route");
        $fclose(paths);
        // Spend the 20 spare steps before the 34-step route with one crystal.
        repeat (10) begin request("R"); request("L"); end
        walk();
        if (page !== CLEAR || x !== 13 || y !== 7 || picked !== 3'b010 ||
            score !== 1 || moves !== 0)
            $fatal(1, "exit on the last step after one pickup must clear");
        repeat (4) @(negedge clk);
        if (page !== CLEAR) $fatal(1, "clear page did not persist");
        press(4'b0010);
        if (page !== PLAY || level !== 1 || x !== 1 || y !== 1 || picked !== 0 ||
            score !== 1 || moves !== 8'h64)
            $fatal(1, "next level must reload local data and preserve one point");

        for (stage = 1; stage < 3; stage = stage + 1) begin
            status = $fscanf(exit_paths, "%s", route);
            if (status != 1) $fatal(1, "missing zero-crystal route for stage %0d", stage);
            walk();
            if (x !== 13 || y !== 7 || picked !== 0 || score !== 1 ||
                page !== ((stage == 2) ? WIN : CLEAR))
                $fatal(1, "exit failed with zero local crystals, stage %0d", stage);
            if (stage == 1) press(4'b0010);
        end
        $fclose(exit_paths);
        press(4'b0001);
        if (page !== TITLE || score !== 0 || level !== 0) $fatal(1, "win replay");
        press(4'b0001);

        paths = $fopen("routes.txt", "r");
        for (stage = 0; stage < 3; stage = stage + 1) begin
            status = $fscanf(paths, "%s", route);
            if (status != 1) $fatal(1, "missing solution for stage %0d", stage);
            walk();
            if (x !== 13 || y !== 7 || picked !== 7 || score !== (stage+1)*3 ||
                page !== ((stage == 2) ? WIN : CLEAR))
                $fatal(1, "solution failed at stage %0d", stage);
            case (stage)
                0: if (moves !== 8'h16) $fatal(1, "stage 1 BCD residual");
                1: if (moves !== 8'h14) $fatal(1, "stage 2 BCD residual");
                2: if (moves !== 8'h24) $fatal(1, "stage 3 BCD residual");
            endcase
            if (stage < 2) begin
                repeat (4) @(negedge clk);
                if (page !== CLEAR) $fatal(1, "clear page did not persist");
                press(4'b0010);
                if (page !== PLAY || level !== stage + 1 || x !== 1 || y !== 1 ||
                    picked !== 0 || score !== (stage+1)*3 ||
                    moves !== ((stage == 0) ? 8'h64 : 8'h78))
                    $fatal(1, "next-level initialization");
            end
        end
        $fclose(paths);
        press(4'b0001);
        if (page !== TITLE || score !== 0 || level !== 0) $fatal(1, "win replay");

        press(4'b0001);
        paths = $fopen("routes.txt", "r");
        status = $fscanf(paths, "%s", route);
        if (status != 1) $fatal(1, "missing crystal route");
        marker = 6;
        i = 99;
        while (score == 0 && i >= 0) begin
            command = route[8*i +: 8];
            if (command != 0) request(command);
            i = i - 1;
        end
        case (command)
            "U": request("D");
            "D": request("U");
            "L": request("R");
            "R": request("L");
            default: $fatal(1, "missed crystal");
        endcase
        request(command);
        if (score !== 1) $fatal(1, "crystal counted twice");
        reset_game();
        if (page !== TITLE || score !== 0 || picked !== 0) $fatal(1, "reset during play");
        $fclose(paths);
        $display("PASS game: wall, same-cycle chord, zero and partial pickups, one-point WIN, nine-point WIN, last-step exit, LOSS, reset and replay");
        $finish;
    end
endmodule
