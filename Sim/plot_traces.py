"""Render the bounded Icarus VCD signals as vector PDFs using Pycairo."""
from pathlib import Path
import sys

import cairo


class Vcd:
    def __init__(self, path):
        names = {}
        self.changes = {}
        time = 0
        lines = path.read_text().splitlines()
        scale_row = lines.index("$timescale") + 1
        if lines[scale_row].strip() != "1ps":
            raise ValueError(f"{path}: expected 1 ps timescale")
        for line in lines:
            if line.startswith("$var "):
                _, _, _, code, name, *_ = line.split()
                names[code] = name
                self.changes[name] = []
            elif line.startswith("#"):
                time = int(line[1:])
            elif line and line[0] in "01xz":
                self.add(names[line[1:]], time, line[0])
            elif line.startswith("b"):
                value, code = line[1:].split()
                self.add(names[code], time, value)

    def add(self, name, time, value):
        samples = self.changes[name]
        if not samples or samples[-1][1] != value:
            samples.append((time, value))

    def regions(self, name, start, stop):
        left, value = start, "x"
        for t, v in self.changes[name]:
            if t <= start:
                value = v
            elif t < stop:
                yield left, t, value
                left, value = t, v
            else:
                break
        yield left, stop, value


INK = (0.14, 0.17, 0.21)
MUTED = (0.34, 0.39, 0.44)
BLUE = (0.11, 0.34, 0.52)
FILL = (0.90, 0.94, 0.97)
GRID = (0.86, 0.89, 0.92)
ACCENT = (0.69, 0.29, 0.15)
PAGE = {0: "TITLE", 1: "PLAY", 2: "CLEAR", 3: "WIN", 4: "LOSS"}
BUTTONS = {0: "0", 1: "U", 2: "D", 4: "L", 8: "R", 9: "U+R"}


def draw_text(ctx, x, y, value, size=9, color=INK, align="left"):
    ctx.set_source_rgb(*color)
    ctx.set_font_size(size)
    width = ctx.text_extents(value).x_advance
    if align == "center":
        x -= width / 2
    elif align == "right":
        x -= width
    ctx.move_to(x, y)
    ctx.show_text(value)


def line(ctx, x1, y1, x2, y2, color, width=0.8):
    ctx.set_source_rgb(*color)
    ctx.set_line_width(width)
    ctx.move_to(x1, y1)
    ctx.line_to(x2, y2)
    ctx.stroke()


def decoded(value, form):
    if any(bit not in "01" for bit in value):
        return "?"
    number = int(value, 2)
    if form == "page":
        return PAGE[number]
    if form == "button":
        return BUTTONS.get(number, str(number))
    if form == "BCD":
        return f"{number:02x}"
    if form == "level":
        return str(number + 1)
    return str(number)


def plot(path, data, start, stop, ticks, scale, unit, tracks, markers=(), edges=(), origin=0):
    width, spacing, x0, x1 = 488, 25, 99, 478
    y0, height = 27, 43 + spacing * len(tracks)
    scale_ps = round(scale)
    start_ps, stop_ps = round(start * scale_ps), round(stop * scale_ps)

    with cairo.PDFSurface(str(path), width, height) as pdf:
        pdf.set_metadata(cairo.PDF_METADATA_TITLE, path.stem.replace("_", " "))
        ctx = cairo.Context(pdf)
        ctx.select_font_face("DejaVu Sans")

        def x_at(t):
            return x0 + (t - start_ps) / (stop_ps - start_ps) * (x1 - x0)

        bottom = y0 + (len(tracks) - 1) * spacing + 12
        for tick in ticks:
            px = x_at(tick * scale_ps)
            line(ctx, px, y0 - 12, px, bottom + 3, GRID)
            draw_text(ctx, px, height - 9, f"{tick - origin:g}", 8, MUTED, "center")
        draw_text(ctx, x0 - 13, height - 9, unit, 8, MUTED, "right")

        for identity, name, form in tracks:
            y = y0 + y_delta(tracks, identity, spacing)
            draw_text(ctx, x0 - 9, y + 3, name, align="right")
            segments = list(data.regions(identity, start_ps, stop_ps))
            if form == "bit":
                last = None
                for left, right, value in segments:
                    current = y - 6 if value == "1" else y + 6 if value == "0" else y
                    if last is not None:
                        line(ctx, x_at(left), last, x_at(left), current, BLUE, 1.3)
                    line(ctx, x_at(left), current, x_at(right), current, BLUE, 1.3)
                    last = current
            else:
                for left, right, value in segments:
                    a, b = x_at(left), x_at(right)
                    ctx.set_source_rgb(*FILL)
                    ctx.rectangle(a, y - 7, b - a, 14)
                    ctx.fill()
                    line(ctx, a, y - 7, b, y - 7, BLUE)
                    line(ctx, a, y + 7, b, y + 7, BLUE)
                    line(ctx, a, y - 7, a, y + 7, BLUE)
                    label = decoded(value, form)
                    if b - a > 5 * len(label) + 3:
                        draw_text(ctx, (a + b) / 2, y + 3, label, 8, INK, "center")
                line(ctx, x1, y - 7, x1, y + 7, BLUE)

        for t, label in markers:
            px = x_at(t * scale_ps)
            ctx.set_dash([2.3, 2])
            line(ctx, px, y0 - 13, px, bottom + 3, ACCENT)
            ctx.set_dash([])
            draw_text(ctx, min(x1 - 18, max(x0 + 18, px)), 10, label, 8, ACCENT, "center")

        for signal in edges:
            y = y0 + y_delta(tracks, signal, spacing)
            for t, value in data.changes[signal]:
                if value == "1" and start_ps <= t < stop_ps:
                    px = x_at(t)
                    ctx.set_source_rgb(*ACCENT)
                    ctx.move_to(px - 3, y - 7)
                    ctx.line_to(px + 3, y - 7)
                    ctx.line_to(px, y - 1)
                    ctx.close_path()
                    ctx.fill()


def y_delta(tracks, identity, spacing):
    return next(index for index, (key, _, _) in enumerate(tracks) if key == identity) * spacing


if __name__ == "__main__":
    out, figures = map(Path, sys.argv[1:])
    us, ms = 1_000_000, 1_000_000_000
    keys = Vcd(out / "keys.vcd")
    game = Vcd(out / "game.vcd")
    raster = Vcd(out / "raster.vcd")
    top = Vcd(out / "top.vcd")

    key_tracks = [("raw_up", "Raw B2 (low)", "bit"), ("filtered_n", "Qualified B2", "bit"),
                  ("pulse", "Press event", "bit")]
    plot(figures / "wave_keys.pdf", keys, 45, 198, [50, 70, 90, 110, 130, 150, 170, 190],
         ms, "Time (ms)", key_tracks, [(58.0001, "Final bounce"), (170.00023, "Release qualified")],
         ["pulse"])
    plot(figures / "wave_pulse.pdf", keys, 66000000, 66000300,
         list(range(66000000, 66000301, 50)), 1000, "t − 66 ms (ns)",
         [("filtered_n", "Qualified B2", "bit"), ("pulse", "Press event", "bit")],
         [(66000130, "20 ns pulse")], origin=66000000)

    plot(figures / "wave_move.pdf", game, 60, 370, [60, 120, 180, 240, 300, 360], 1000, "Time (ns)",
         [("button", "Button event", "button"), ("page", "Page", "page"), ("x", "Player x", "int"),
          ("y", "Player y", "int"), ("moves", "Steps left", "BCD")])
    plot(figures / "wave_clear.pdf", game, 8600, 8940, [8600, 8680, 8760, 8840, 8920], 1000, "Time (ns)",
         [("page", "Page", "page"), ("level", "Level", "level"), ("moves", "Steps left", "BCD"),
          ("picked", "Pick-up mask", "int"), ("score", "Total score", "int")],
         [(8730, "Exit"), (8870, "Continue")])
    plot(figures / "wave_loss.pdf", game, 5200, 5520, [5200, 5280, 5360, 5440, 5520], 1000, "Time (ns)",
         [("page", "Page", "page"), ("moves", "Steps left", "BCD"),
          ("x", "Player x", "int")], [(5370, "Exhausted"), (5430, "Replay")])

    plot(figures / "wave_line.pdf", raster, 1120.04, 1152.03,
         [1121, 1125, 1129, 1133, 1137, 1141, 1145, 1149], us, "Time (µs)",
         [("hs", "H sync", "bit"), ("active", "Video active", "bit")])
    plot(figures / "wave_frame.pdf", top, 0, 16.80018,
         [0, 4, 8, 12, 16.8], ms, "Time (ms)",
         [("page", "Game page", "page"), ("video_page", "Video page", "page"),
          ("v_sync", "V sync", "bit")])
    plot(figures / "wave_commit.pdf", top, 16799940, 16800170,
         [16799950, 16800000, 16800050, 16800100, 16800150], 1000, "t − 16.8 ms (ns)",
         [("frame_boundary", "Commit enable", "bit"), ("v_sync", "V sync", "bit"),
          ("video_page", "Video page", "page"), ("video_player_x", "Video player x", "int")],
         [(16800050, "New frame")], origin=16800000)

