#include <stddef.h>
#if PLATFORM_DEVICE
#include "eadk_device.h"
#endif
#if !PLATFORM_DEVICE
#include "eadk_simulator.h"
#endif
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WIDTH 320
#define HEIGHT 240
#define FPS 15
#define FRAMES 3286 // 6572 / 2

#define LOOPED 1    // loop the animation
#define SPEEDUP 1   // playback speed
#define SLOWDOWN 1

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
  uint8_t code_length;
}; // TODO: bit-pack

uint32_t read_index;   // bit of external data we're reading
uint16_t frame_index;  // which frame we're on
eadk_color_t *tile4_3; // pointer to 4x3 tiles
uint64_t start;        // first frame timing

uint8_t check_back() {
  // handle back navigation
  eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
  return eadk_keyboard_key_down(keyboard, eadk_key_back);
}

uint8_t get_bit() {
  uint8_t bit = (
      eadk_external_data[read_index / 8]
      >> (7 - (read_index % 8))) & 1;
  read_index++;
  return bit;
}

#include "huff.h"  // calls get_bit
#include "huff2.h" // calls get_bit
#include "huff3.h" // calls get_bit
#include "huff4.h" // calls get_bit
#include "huff5.h" // calls get_bit
#include "huff6.h" // calls get_bit

void draw_same_color(size_t x, size_t y, size_t sizex, size_t sizey) {
    eadk_display_push_rect_uniform(
        (eadk_rect_t){x,y,sizex,sizey}, (eadk_color_t)(get_bit() * 0xFFFF));
}

void tile_compute(size_t tilex, size_t tiley, size_t sizex, size_t sizey) {
  size_t halfsizex = sizex / 2;
  size_t halfsizey = sizey / 2;

  // read bit mask
  uint8_t res;
  if (sizex==64) {
    res=decode_huff_map_64_48();
  } else if (sizex==32) {
    res=decode_huff_map_32_24();
  } else if (sizex==16) {
    res=decode_huff_map_16_12();
  } else {
    res=decode_huff_map_8_6();
  };

  // read additional info
  for (uint8_t x=2;x--;) {
    for (uint8_t y=2;y--;) {
      uint8_t bit = res & 1;
      res >>= 1; // res /= 2
      size_t newx = tilex + x * halfsizex;
      size_t newy = tiley + y * halfsizey;

      if(bit) {
        // calls get_bit internally
        draw_same_color(newx, newy, halfsizex, halfsizey);
      } else {
        if(halfsizex == 4) {
          // stop recursion
          uint16_t tile = decode_huff_map_4_3();
          for(size_t i=0;i<12;i++) {
            tile4_3[i] = ((tile >> (11 - i)) & 1) * 0xFFFF;
          }
          eadk_display_push_rect((eadk_rect_t){newx,newy,4,3}, tile4_3);
        } else {
          tile_compute(newx, newy, halfsizex, halfsizey);
        }
      }
    }
  }
}

int draw_screen() {
  uint32_t res = decode_huff_map_big();
  // hacky af
  for(size_t x=WIDTH-64;x+64;x-=64) {
    for(size_t y=HEIGHT-48;y+48;y-=48) {
      uint8_t bit = res & 1;
      res >>= 1; // res /= 2
      if(bit) {
        // calls get_bit internally
        draw_same_color(x, y, 64, 48);
      } else {
        tile_compute(x, y, 64, 48);
      }
    }
  }

  return 0;
}

int main(int argc, char *argv[]) {
  // define screen region and allocate space for pixel data
  // apps have access to ONLY 150KB OF HEAP (what?!)
  // we need to handle screen drawing in two steps
  tile4_3 = (eadk_color_t *)malloc(4 * 3 * sizeof(eadk_color_t));
  size_t tile32_24 = 32 * 24 * sizeof(eadk_color_t);

  do {
    frame_index = 0;
    read_index = 0;
    start = eadk_timing_millis();

    // iterate over each byte from input
    while (frame_index < FRAMES) {
      if (check_back()) {
        return 1;
      }

      // draw till next frame
      if (draw_screen() != 0) {
        return 1;
      };

      // handle progress bar
      frame_index++;

      uint64_t target_time = (1000*frame_index)/FPS;
      uint64_t current_time = (eadk_timing_millis() - start) / SLOWDOWN * SPEEDUP;

      if (current_time < target_time) {
        eadk_timing_msleep(target_time - current_time);
        eadk_display_wait_for_vblank(); // reduce tearing
      }
    }
  } while (LOOPED);
}
