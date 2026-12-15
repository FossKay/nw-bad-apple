# Numworks Bad Apple

This project is built over [https://github.com/jkozaka/NW-Bad-Apple].

Its goal is to make the actual 320x240 lossless Bad Apple!! run on a N0120 calculator (the original project's external data file was too big).
For now, it runs on 15FPS (we could maybe make it 30FPS by optimizing further) and its size if ~2.05MiB.

Configuration (you need to change `src/src/main.rs` too):
- To remove the yellow progress bar at the bottom, compile with `#define PROGRESS_BAR 0` and `const PROGRESS_BAR: usize = 0;`.
- To remove the loop, compile with `#define LOOPED 0`.
- To remove the yellow lyrics, compile with `#define LYRICS 0`.

Run `make [PLATFORM=device] run` to execute the program.
You need to create `<root>/simulator` that points to the epsilon executable (example: `./epsilon_arch.bin` for Arch Linux).

You can also go to `numworks.com/apps` and upload the `.NWA` then the `.RLE` from the latest release.

## New encoding

This encoding is bit-packed.

We know that the first frame is black.

Then, we use the huffman coding (`src/huff.h`) to decode how many pixels of one color can we draw before it switches to the opposite one (black/white/black/...)

The python scripts `src/lyrics.py` and `src/encode.py` generate video frames and lyrics (`src/lrc.h`).

## A note on AI

Minimal AI help was used, all the code is handwritten (I used ChatGPT to debug the rust binary heap bug and to get the Numworks N0120 specs)
