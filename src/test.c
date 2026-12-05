#include "eadk.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <unistd.h>

#define WIDTH 320
#define HEIGHT 240
#define FRAME_INTERVAL 66 // 15FPS
#define FRAMES 3286       // 6572 / 2

const char eadk_app_name[]
#if PLATFORM_DEVICE
	__attribute__((section(".rodata.eadk_app_name")))
#endif
	= "Bad Apple!!";

const uint32_t eadk_api_level
#if PLATFORM_DEVICE
	__attribute__((section(".rodata.eadk_api_level")))
#endif
	= 0;

struct huffman {
  uint32_t stripe_length;
  uint32_t code;
}; // TODO: bit-pack
	
unsigned int read_index; // which byte of input are we reading
uint8_t bit_index; // which bit are we reading
uint16_t frame_index; // which frame we're on
uint32_t pixel_index; // which pixel we're on, within a frame
eadk_color_t* pixels; // pointer to allocated pixel data space
eadk_rect_t screen;
size_t screen_size;
uint8_t prefix_len; // current length of matched prefix
uint32_t prefix; // current matched prefix
uint8_t bin_data[2207021];

#include "huff.h"
//struct huffman codes[...] = { ... };

uint8_t get_bit() {
  //eadk_external_data[...]
  uint8_t byte = bin_data[read_index];
  // should we store 7-bit in the `bit` var?
  uint8_t bit = (byte & (1 << (7-bit_index))) >> (7-bit_index);
  bit_index++;

  if (bit_index == 8) {
    bit_index = 0;
    read_index++;
  }

  return bit;
}

const struct huffman* find_code() {
  bool found = 0;
  const struct huffman* result;
  for (size_t i=0;i<(sizeof codes/sizeof codes[0]);i++) {
    // because codes are max 21 bits long
    // btw, crazy bitwise arithmetic
    uint32_t payload = codes[i].code & ((1 << prefix_len) - 1);
    if (payload == prefix) {
      // found a match!
      if (found) {
        // already found one => there are >1 matches
        return NULL;
      }
      found = 1;
      result = codes + i; // i guess that works
    }
  }
  return result;
}

const struct huffman* get_code() {
  prefix_len = 5; // starts at 5
  // prefix is in reverse order:
  // 00000<5><4><3><2><1>
  prefix = get_bit() |
    (get_bit() << 1) |
    (get_bit() << 2) |
    (get_bit() << 3) |
    (get_bit() << 4);

  const struct huffman* code = find_code();
  while (code == NULL) {
    prefix |= get_bit() << prefix_len;
    prefix_len += 1;
    code = find_code();
  }

  return code; 
}

int draw_block() {
	// first bit = top left pixel
  eadk_color_t color = get_bit() * 0xFFFF;

	while (pixel_index < WIDTH*HEIGHT) {
    const struct huffman* code = get_code();
    uint32_t block_length = code->stripe_length;
    size_t block_size = block_length * sizeof(eadk_color_t);

    //printf("+ block length %d\n", block_length);

    memset(pixels + pixel_index, color, block_size);

    pixel_index += block_length;
    color ^= 0xFFFF;
    //printf("Pixel index: %d\n", pixel_index);
  }

  printf("=== FRAME %d ===\n", frame_index);

  if (pixel_index != WIDTH*HEIGHT) {
    return 1;
  }

  frame_index++;
  //eadk_display_push_rect(screen, pixels);
  
  pixel_index = 0;
  //eadk_timing_msleep(FRAME_INTERVAL);
  //usleep(FRAME_INTERVAL * 1000); // micro seconds
 
  return 0;           
}

int main(int argc, char* argv[]) {
  FILE *ptr;
  ptr = fopen("data.rle", "rb");
  if (ptr == NULL) {
    return 1;
  }
  fread(bin_data, sizeof(bin_data), 1, ptr);

	pixel_index = 0;
	frame_index = 0;
	read_index = 0;

  // define screen region and allocate space for pixel data
	screen = (eadk_rect_t){0, 0, WIDTH, HEIGHT};
 	pixels = (eadk_color_t*)malloc(WIDTH * HEIGHT * sizeof(eadk_color_t));
 	
 	if (pixels == NULL) {
    return 1;
  }
 	
  // iterate over each byte from input
	while (frame_index < 3286) {
    // handle back navigation
		/*eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
    if (eadk_keyboard_key_down(keyboard, eadk_key_back)) {
      break;
    }*/

    // draw till next frame
		if (draw_block() != 0) {
      return 1;
    };
	}
}
