#!/usr/bin/env bash
set -euo pipefail

out=$(realpath "$1")
mode=${2:-test}
rtl_dir=$(cd "$(dirname "$0")/../RTL" && pwd)
sim_dir=$(cd "$(dirname "$0")" && pwd)
launcher_assets=${VGA_SIM_ASSETS:-"$HOME/.local/share/vga-launcher/data/flutter_assets/assets"}
if [[ -z ${VGA_SIM_ASSETS:-} && ! -r "$launcher_assets/sim/simulator.cpp" ]]; then
    launcher_assets="$HOME/vga-launcher-linux-arm64/data/flutter_assets/assets"
fi
upstream=$(realpath "$launcher_assets/sim/simulator.cpp")
scratch=${VGA_BUILD_DIR:-"$(dirname "$(dirname "$rtl_dir")")/../temp"}
# Keep build objects and raw surfaces outside the repository.
mkdir -p "$scratch"
build=$(mktemp -d "$(realpath "$scratch")/crystal-board.XXXXXX")
trap 'rm -rf -- "$build"' EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
read -r -a sdl_cflags <<< "$(sdl2-config --cflags)"
read -r -a sdl_libs <<< "$(sdl2-config --libs)"
entry="$sim_dir/board_test.cpp"
build_log="$out/board_build.log"
if [[ "$mode" == interactive ]]; then
    entry="$upstream"
    build_log="$out/interactive_build.log"
fi

cd "$build"
file_limit=$(ulimit -Sf)
if [[ "$file_limit" == unlimited ]] || ((file_limit > 32768)); then
    ulimit -Sf 32768
fi
timeout 120s verilator -O3 --cc --exe --build -j 2 --top-module DevelopmentBoard \
  -CFLAGS "${sdl_cflags[*]} -I$(dirname "$upstream")" -LDFLAGS "${sdl_libs[*]}" \
  "$sim_dir/DevelopmentBoard.v" "$rtl_dir"/*.v "$entry" > "$build_log" 2>&1
if [[ "$mode" == interactive ]]; then
    obj_dir/VDevelopmentBoard
else
    python3 "$sim_dir/solve.py" "$build" >/dev/null
    SDL_VIDEODRIVER=dummy timeout 180s obj_dir/VDevelopmentBoard 2>&1 | tee "$out/board.log"
    mkdir -p "$out/frames"
    for capture in *.bmp; do
        convert "$capture" "$out/frames/${capture%.bmp}.png"
    done
    python3 -B "$sim_dir/check_frames.py" "$out/frames" | tee -a "$out/board.log"
fi
