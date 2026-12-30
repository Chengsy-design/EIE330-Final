// Use the installed Simple VGA Simulator's sampler, model tick and SDL renderer.
#define main interactive_simulator_main
#include "simulator.cpp"
#undef main

#include <fstream>
#include <stdexcept>
#include <string>

namespace {
constexpr int pixels_per_frame = 800 * 525;
constexpr int samples_per_key_level = 210'000; // 8.4 ms at 25 million samples/s.
std::uint64_t sampled_pixels = 0;

void run_pixels(int length) {
    for (int i = 0; i < length; ++i) {
        tick();
        tick();
        sample_pixel();
    }
    sampled_pixels += length;
}

void click(char direction) {
    int key;
    switch (direction) {
        case 'U': key = 1; break;
        case 'D': key = 2; break;
        case 'L': key = 3; break;
        case 'R': key = 4; break;
        default: throw std::runtime_error("unexpected direction");
    }
    keys[key].store(0);
    run_pixels(samples_per_key_level);
    keys[key].store(1);
    run_pixels(samples_per_key_level);
}

void check_page(int expected_led) {
    for (int i = 0; i < 5; ++i) {
        if (leds_state[i].load() != (i == expected_led ? 0 : 1))
            throw std::runtime_error("unexpected state, expected LED" + std::to_string(expected_led + 1));
    }
}

void capture(const char* name, int expected_led) {
    run_pixels(2 * pixels_per_frame);
    check_page(expected_led);
    render_sdl();
    const std::string path = std::string(name) + ".bmp";
    if (SDL_SaveBMP(g_vga_surface, path.c_str()) != 0)
        throw std::runtime_error(SDL_GetError());
    std::cout << "CAPTURE " << name << " LED" << (expected_led + 1) << '\n';
}

void run_game() {
    std::ifstream one_crystal("one_crystal_route.txt");
    std::ifstream zero_crystals("exit_routes.txt");
    std::string route;
    // Skip the level-1 zero-crystal route. This run picks up one crystal there.
    if (!(zero_crystals >> route))
        throw std::runtime_error("missing level-1 zero-crystal route");
    reset();
    capture("title", 0);
    click('R');

    for (int level = 1; level <= 3; ++level) {
        std::istream& routes = (level == 1) ? one_crystal : zero_crystals;
        if (!(routes >> route))
            throw std::runtime_error("missing solution");
        const std::string name = "play_" + std::to_string(level);
        capture(name.c_str(), 1);
        if (level == 1) click('D'); // A wall below spawn.
        for (std::size_t i = 0; i < route.size(); ++i) {
            click(route[i]);
            if (level == 1 && i == 18) capture("pickup", 1);
        }
        if (level < 3) {
            if (level == 1)
                capture("clear", 2);
            else {
                run_pixels(2 * pixels_per_frame);
                check_page(2);
            }
            click('U');
        }
    }
    capture("win", 3);
    click('U');
    run_pixels(2 * pixels_per_frame);
    check_page(0);
    click('R');
    for (int i = 0; i < 27; ++i) {
        click('R');
        click('L');
    }
    capture("loss", 4);
    click('U');
    run_pixels(2 * pixels_per_frame);
    check_page(0);
    reset();
    run_pixels(2 * pixels_per_frame);
    check_page(0);
}
} // namespace

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cerr << SDL_GetError() << '\n';
        return 1;
    }
    g_window = SDL_CreateWindow("Simple VGA Simulator test", 0, 0, 800, 850, SDL_WINDOW_HIDDEN);
    g_screen_surface = g_window ? SDL_GetWindowSurface(g_window) : nullptr;
    g_vga_surface = SDL_CreateRGBSurfaceWithFormat(0, ACTIVE_WIDTH, ACTIVE_HEIGHT, 32, SDL_PIXELFORMAT_RGB888);
    if (!g_screen_surface || !g_vga_surface) {
        std::cerr << SDL_GetError() << '\n';
        cleanup_simulation();
        return 1;
    }
    g_window_width = g_screen_surface->w;
    g_window_height = g_screen_surface->h;
    init_rgb_lookup_tables();
    display = new VDevelopmentBoard;
    int status = 0;
    const auto start = std::chrono::steady_clock::now();
    try {
        run_game();
        const double elapsed = std::chrono::duration<double>(
            std::chrono::steady_clock::now() - start).count();
        std::cout << "PASS virtual board: one-crystal route, both zero-crystal levels, win, loss, replay and reset\n"
                  << "Workload: " << sampled_pixels << " VGA samples in " << elapsed
                  << " s; " << sampled_pixels / pixels_per_frame
                  << " equivalent frames; " << sampled_pixels / (pixels_per_frame * elapsed)
                  << " raster frames/s\n";
    } catch (const std::exception& error) {
        std::cerr << "FAIL virtual board: " << error.what() << '\n';
        status = 1;
    }
    display->final();
    delete display;
    cleanup_simulation();
    return status;
}
