"""Check colours sampled from the Simple VGA Simulator's saved SDL surfaces."""
import sys
from pathlib import Path

from PIL import Image

from solve import load_maps

BG, SKY, GREEN, RED = 0x08A4, 0x5EDF, 0x5735, 0xFAF0
WALL, FLOOR, GEM = 0x3291, 0x11CB, 0xFFB5


def open_frame(name):
    frame = Image.open(Path(sys.argv[1]) / f"{name}.png").convert("RGB")
    assert frame.size == (640, 480)
    return frame


def check_pixel(frame, x, y, color):
    channels = ((color >> 11) * 255 // 31,
                ((color >> 5) & 63) * 255 // 63,
                (color & 31) * 255 // 31)
    actual = frame.getpixel((x, y))
    assert all(abs(a - b) <= 1 for a, b in zip(actual, channels)), (x, y, actual, channels)


def tile_center(x, y):
    return 80 + 32*x + 16, 96 + 32*y + 16


for level, grid in enumerate(load_maps(), 1):
    frame = open_frame(f"play_{level}")
    expected = {"#": WALL, "*": GEM, "E": GREEN, "S": SKY, ".": FLOOR}
    for y, row in enumerate(grid):
        for x, tile in enumerate(row):
            check_pixel(frame, *tile_center(x, y), expected[tile])

pickup = open_frame("pickup")
check_pixel(pickup, *tile_center(5, 3), FLOOR)
check_pixel(pickup, *tile_center(5, 4), SKY)
check_pixel(pickup, *tile_center(7, 3), GEM)
check_pixel(pickup, *tile_center(13, 7), GREEN)

for name, color in [("title", SKY), ("clear", GREEN), ("win", GREEN), ("loss", RED)]:
    frame = open_frame(name)
    check_pixel(frame, 0, 0, BG)
    check_pixel(frame, 320, 97, color)
print("PASS SDL surfaces: 405 tile centres, fixed exit marker, removed gem, player and page accents")
