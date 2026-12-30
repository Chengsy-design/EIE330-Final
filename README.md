# Crystal Run

EIE330 course project. A three-level Verilog maze for the local Simple VGA
Simulator. Each accepted direction click moves one tile and spends one step.
Stepping onto the fixed green exit clears the level. Crystals award optional
points, with a maximum total of nine. The score carries across levels.
Spending the last step away from the exit opens the loss page.

| Virtual input | Action |
|---|---|
| RESET | Return to the title and reset the score |
| B2, B3, B4, B5 | Up, down, left, right |
| Any single direction on the title or interlevel page | Start or continue |
| Any single direction on the win or loss page | Return to the title |

Use the window's virtual buttons. Press and release fully for every move. The
game qualifies presses and releases for 8 ms of simulated time. On a slow host this
can take longer in wall-clock time. LEDs 1–5 indicate title, play, level clear,
win and loss respectively. Their outputs are active low.

## Simple VGA Simulator launcher

1. Select the `RTL/` directory and pick **`crystal_run`** as the top module.
   This entry point exposes individual pins for the launcher. The game core
   is `maze_top`.
2. The launcher infers the clock, reset, direction, VGA and LED connections by
   name. Click **Auto Infer** to refresh the mapping if the project was open
   before the ports were renamed. Check the mapping before **Run Simulation**.

| Module port | Virtual-board connection |
|---|---|
| `sys_clk` | `clk` |
| `sys_rst_n` | `reset`, inferred by name |
| `btn2` | `B2`, Up |
| `btn3` | `B3`, Down |
| `btn4` | `B4`, Left |
| `btn5` | `B5`, Right |
| `hsync`, `vsync` | `h_sync`, `v_sync` |
| `rgb[15:0]` | `rgb` |
| `led1`–`led5` | Corresponding LEDs |

`make interactive` opens the same simulator with all connections supplied by
the bundled adapter, without setting up signal mappings in the launcher.

## Local build and test

- `make check` compiles the RTL with Icarus, lints it with Verilator and checks
  its structure with Yosys.
- `make sim` computes independent shortest routes and runs five bounded
  Icarus benches. The VCDs contain selected signals and short raster windows.
- `make graph` generates the Yosys netlist in DOT and vector PDF using Graphviz.
- `make board` builds against the installed Simple VGA Simulator source with
  Verilator, GNU Make, g++ and SDL2. It runs a scripted headless playthrough
  at full RTL timing and saves SDL-rendered frames under `../mid/frames`.
- `make interactive` builds the unmodified simulator's interactive entry
  point. An accessible desktop display is required.
- `make figures` exports vector traces with Python/Pycairo and copies the
  board images into the report's `figures` directory.

Set `VGA_SIM_ASSETS` to the launcher assets directory containing
`sim/simulator.cpp` when using a different installation. Set
`VGA_BUILD_DIR` to override the temporary build location. `make board` also
uses ImageMagick and Python/Pillow for capture conversion and validation.
Both the RTL and board tests run without downloading dependencies.

`RTL/` contains the synthesizable modules, `Sim/` the simulation sources,
and `doc/` is reserved for course materials. Logs, bounded traces and
generated captures default to `../mid/`.
