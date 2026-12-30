SHELL := /bin/bash
.SHELLFLAGS := -eu -o pipefail -c
OUT ?= ../mid
OUT := $(abspath $(OUT))
RTL := $(wildcard RTL/*.v)
TESTS := tiles keys game raster top
REPORT_FRAMES := title play_1 pickup play_2 play_3 clear win loss

.PHONY: all check sim graph board interactive figures
all: check sim

check:
	mkdir -p "$(OUT)"
	iverilog -g2005 -Wall -t null -s DevelopmentBoard Sim/DevelopmentBoard.v $(RTL)
	verilator --lint-only -Wall --top-module DevelopmentBoard Sim/DevelopmentBoard.v $(RTL)
	yosys -Q -T -p 'read_verilog $(RTL); hierarchy -check -top maze_top; proc; opt; memory_map; opt; check -assert; stat' > "$(OUT)/yosys.log"

sim:
	mkdir -p "$(OUT)"
	python3 Sim/solve.py "$(OUT)" | tee "$(OUT)/routes.log"
	@set -e; for test in $(TESTS); do \
	  iverilog -g2012 -Wall -s tb_$$test -o "$(OUT)/$$test.vvp" "Sim/tb_$$test.v" $(RTL); \
	  (cd "$(OUT)" && ulimit -f 32768 && timeout 90s vvp "$$test.vvp" > "$$test.log"); \
	  cat "$(OUT)/$$test.log"; \
	done

graph:
	mkdir -p "$(OUT)"
	yosys -Q -T -p 'read_verilog $(RTL); hierarchy -top maze_top; proc; opt; show -format dot -prefix $(OUT)/rtl_top maze_top' > "$(OUT)/graph.log"
	dot -Tpdf "$(OUT)/rtl_top.dot" -o "$(OUT)/rtl_top.pdf"

board:
	mkdir -p "$(OUT)"
	bash Sim/run_board.sh "$(OUT)"

interactive:
	mkdir -p "$(OUT)"
	bash Sim/run_board.sh "$(OUT)" interactive

figures:
	python3 Sim/plot_traces.py "$(OUT)" ../LaTeX/figures
	cp $(foreach frame,$(REPORT_FRAMES),"$(OUT)/frames/$(frame).png") ../LaTeX/figures/
