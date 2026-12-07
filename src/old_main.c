#include "eadk_simulator.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WIDTH 320
#define HEIGHT 240
#define FRAME_INTERVAL 66 // 15FPS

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

unsigned int read_index;  // which byte of input are we reading
unsigned int frame_index; // which frame we're on
unsigned int pixel_index; // which pixel we're on, within a frame
eadk_color_t *pixels;     // pointer to allocated pixel data space
eadk_rect_t screen;
size_t screen_size;

void draw_block(char to_draw) {
  // Interpret the byte as run and colour
  eadk_color_t block_color = (to_draw >> 7) ? 0xFFFF : 0x0;
  uint8_t block_length = to_draw & 0x7F;

  size_t block_size = block_length * sizeof(eadk_color_t);
  memset(pixels + pixel_index, block_color, block_size);
  pixel_index += block_length;

  if (pixel_index >= WIDTH * HEIGHT) {
    frame_index++;
    eadk_display_push_rect(screen, pixels);

    pixel_index = 0;
    eadk_timing_msleep(FRAME_INTERVAL);
  }
}

int main(int argc, char *argv[]) {
  pixel_index = 0;
  frame_index = 0;

  // define screen region and allocate space for pixel data
  screen = (eadk_rect_t){0, 0, WIDTH, HEIGHT};
  pixels = (eadk_color_t *)malloc(WIDTH * HEIGHT * sizeof(eadk_color_t));

  if (pixels == NULL) {
    return 1;
  }

  // iterate over each byte from input
  for (read_index = 0; read_index < eadk_external_data_size; read_index++) {
    // handle back navigation
    eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
    if (eadk_keyboard_key_down(keyboard, eadk_key_back)) {
      break;
    }

    // draw based on pixel data in the read byte
    draw_block(eadk_external_data[read_index]);
  }
}
