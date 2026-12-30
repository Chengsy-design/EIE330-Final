"""Check the map fixtures and produce independent shortest-play routes."""
from collections import deque
from pathlib import Path
import sys

DIRECTIONS = {"U": (0, -1), "D": (0, 1), "L": (-1, 0), "R": (1, 0)}
LIMITS = (54, 64, 78)


def shortest_path(grid, crystal_count):
    locations = [(x, y) for y, row in enumerate(grid) for x, tile in enumerate(row) if tile == "*"]
    crystals = {location: 1 << i for i, location in enumerate(locations)}
    start, goal = (1, 1), (13, 7)
    queue = deque([(start, 0, "")])
    seen = {(start, 0)}
    while queue:
        (x, y), mask, route = queue.popleft()
        if (x, y) == goal:
            if mask.bit_count() == crystal_count:
                return route
            continue
        for direction, (dx, dy) in DIRECTIONS.items():
            nx, ny = x + dx, y + dy
            if grid[ny][nx] == "#":
                continue
            next_mask = mask | crystals.get((nx, ny), 0)
            key = ((nx, ny), next_mask)
            if next_mask.bit_count() <= crystal_count and key not in seen:
                seen.add(key)
                queue.append((*key, route + direction))
    raise ValueError(f"No route to the exit with {crystal_count} crystals")


def load_maps():
    chunks = Path(__file__).with_name("maps.txt").read_text().strip().split("\n\n")
    assert len(chunks) == len(LIMITS)
    maps = [chunk.splitlines() for chunk in chunks]
    for grid in maps:
        assert len(grid) == 9 and all(len(row) == 15 for row in grid)
        assert grid[0] == grid[-1] == "#" * 15
        assert all(row[0] == row[-1] == "#" for row in grid)
        assert grid[1][1] == "S" and grid[7][13] == "E"
        assert "".join(grid).count("*") == 3
    return maps


def make_fixtures(folder):
    maps = load_maps()
    score_routes, exit_routes = [], []
    with (folder / "tiles.mem").open("w") as tile_file:
        for level, (grid, limit) in enumerate(zip(maps, LIMITS), 1):
            walk = shortest_path(grid, 3)
            exit_only = shortest_path(grid, 0)
            assert len(walk) <= limit
            assert len(exit_only) <= limit
            print(f"Level {level}: {len(exit_only)} moves with zero crystals, "
                  f"{len(walk)} with three, budget {limit}")
            score_routes.append(walk)
            exit_routes.append(exit_only)
            crystal = 1
            for row in grid:
                for tile in row:
                    value = {"#": 1, "E": 2, "*": crystal << 2}.get(tile, 0)
                    print(f"{value:02x}", file=tile_file)
                    if tile == "*":
                        crystal <<= 1
    (folder / "routes.txt").write_text("\n".join(score_routes) + "\n")
    (folder / "exit_routes.txt").write_text("\n".join(exit_routes) + "\n")
    (folder / "one_crystal_route.txt").write_text(shortest_path(maps[0], 1) + "\n")


if __name__ == "__main__":
    make_fixtures(Path(sys.argv[1]))
