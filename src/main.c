#include "eadk.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
unsigned int frame_index; // which frame we're on
unsigned int pixel_index; // which pixel we're on, within a frame
eadk_color_t* pixels; // pointer to allocated pixel data space
eadk_rect_t screen;
size_t screen_size;

#include "huff.h"
//struct huffman codes[...] = { ... };

uint8_t get_bit() {
  uint8_t byte = eadk_external_data[read_index];
  // should we store 7-bit in the `bit` var?
  uint8_t bit = (byte & (1 << (7-bit_index))) >> (7-bit_index);
  bit_index++;

  if (bit_index == 8) {
    bit_index = 0;
    read_index++;
  }

  return bit;
}

void draw_block() {
	// Interpret the byte as run and colour
	eadk_color_t block_color = (toDraw >> 7) ? 0xFFFF : 0x0;
	uint8_t block_length = toDraw & 0x7F;
	
  size_t block_size = block_length * sizeof(eadk_color_t);
  memset(pixels + pixel_index, block_color, block_size);
	pixel_index += block_length;
	
	if (pixel_index >= WIDTH*HEIGHT) {
    frame_index++;
    eadk_display_push_rect(screen, pixels);
    
    pixel_index = 0;
    eadk_timing_msleep(FRAME_INTERVAL);
  }
}

int main(int argc, char* argv[]) {
	pixel_index = 0;
	frame_index = 0;
	read_index = 0;

  // define screen region and allocate space for pixel data
	screen = (eadk_rect_t){0, 0, WIDTH, HEIGHT};
 	pixels = (eadk_color_t*)malloc(WIDTH * HEIGHT * sizeof(eadk_color_t));
 	pixel_pointer = pixels;
 	
 	if (pixels == NULL) {
    return 1;
  }
 	
  // iterate over each byte from input
	while (frame_index < 3286) {
    // handle back navigation
		eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
    if (eadk_keyboard_key_down(keyboard, eadk_key_back)) {
      break;
    }

    // draw till next frame
		draw_block();
    frame_index++;
	}
}

