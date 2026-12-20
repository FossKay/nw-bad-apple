# Numworks Bad Apple

This project is built over [https://github.com/jkozaka/NW-Bad-Apple].

Its goal is to make the actual 320x240 lossless Bad Apple!! run on a N0120 calculator (the original project's external data file was too big).
For now, it runs on 30FPS and the combined size of the `.NWA` and the `.RLE` is ~2.4MiB. Unlike the original project, there is no tearing (except for lyrics...) and the frames are perfectly synchronized.

Configuration (you need to change `src/src/main.rs` too):
- To remove the loop, compile with `#define LOOPED 0`.
- To remove the lyrics, compile with `#define LYRICS 0`.

Switch to the `lyrics` branch for a progress bar (outdated version):
- To remove the yellow progress bar at the bottom, compile with `#define PROGRESS_BAR 0` and `const PROGRESS_BAR: usize = 0;`.

Run `make [PLATFORM=device] run` to execute the program.
You need to create `<root>/simulator` that points to the epsilon executable (example: `./epsilon_arch.bin` for Arch Linux).

You can also go to `numworks.com/apps` and upload the `.NWA` then the `.RLE` from the latest release.

## A note on AI

Minimal AI help was used, all the code is handwritten (I used ChatGPT to debug the rust binary heap bug and to get the Numworks N0120 specs)
