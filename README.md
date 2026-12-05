# Numworks Bad Apple

This project is built over [https://github.com/jkozaka/NW-Bad-Apple].

Its goal is to make the actual 320x240 lossless Bad Apple!! run on a N0120 calculator (the original project's external data file was too big).

Run `make [PLATFORM=device] run` to execute the program.

## New encoding

This encoding is bit-packed.

We start each frame with 1 bit, 0=black and 1=white that tells us the color of the pixel #0 (top left).

Then, we use the huffman coding (`src/huff.txt`) to decode how many pixels of one color can we draw before it switches to the opposite one (black/white/black/...)

In this huffman coding, the key is between 0 and 76800 (320*240, the size of the numworks screen) and the resulting code's bit length is between 5 and 21.
There are **3346** k-v pairs for the 15fps version.

We can bit-pack that:
```
17 bits (0-131071) for the pixel stripe length
21 bits (1001<00>)      for the code
= 38 bits + 2 bits padding
= 5 * uint8_t
```

But let's stick with `uint32_t stripe` and `uint32_t code` for now... (fits into 256KB heap i guess).

How to decode that C-side:
- read 1 bit (len=1)
- check possibilities (how many codes match, we calculate `prefix=(1<<21)-(1<<(21-len))` and `target=read_bits<<(21-len)` and check whether `code & prefix == target`)
- if there is more than one match, read another bit (len++)
- check possibilities...
