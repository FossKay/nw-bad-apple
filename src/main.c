#if PLATFORM_DEVICE
  #include "eadk_device.h"
#endif
#if !PLATFORM_DEVICE
  #include "eadk_simulator.h"
#endif
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define WIDTH 320
#define HEIGHT 240
#define FRAME_INTERVAL 67 // 15FPS
#define FRAMES 3286       // 6572 / 2
#define SCREEN_SIZE WIDTH*HEIGHT // 76800
#define HALF_SCREEN SCREEN_SIZE/2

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
	
unsigned int read_index; // which byte of input are we reading
uint8_t bit_index;       // which bit are we reading
uint16_t frame_index;    // which frame we're on
eadk_color_t* pixels;    // pointer to allocated pixel data space
eadk_rect_t screen1;     // upper half
eadk_rect_t screen2;     // lower half
uint8_t prefix_len;      // current length of matched prefix
uint32_t prefix;         // current matched prefix
eadk_color_t color; // current matched prefix
uint32_t remaining_length; // current matched prefix

uint8_t check_back() {
  // handle back navigation
  eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
  return eadk_keyboard_key_down(keyboard, eadk_key_back);
}

uint8_t get_bit() {
  uint8_t byte = eadk_external_data[read_index];
  uint8_t bit = (byte >> bit_index) & 1;
  bit_index--;

  // int overflow
  if (bit_index == 255) {
    bit_index = 7;
    read_index++;
  }

  return bit;
}

#include "huff.h"

int draw_block() {
  uint32_t pixel_index = 0; // which pixel we're on, within a frame
  // first bit = top left pixel color
  if (remaining_length > 0) {
    color = get_bit() * 0xFFFF;
  }

	while (pixel_index < SCREEN_SIZE) {
    uint32_t block_length;
    if (remaining_length > 0) {
      block_length = remaining_length;
      remaining_length = 0;
    } else {
      block_length = decode_huffman();
    }
    uint32_t new_pixel_index = pixel_index + block_length;
    size_t block_size = block_length * sizeof(eadk_color_t);

    if (pixel_index < HALF_SCREEN) {
      if (new_pixel_index >= HALF_SCREEN) {
        // write color until half of screen
        memset(
          // write from the current pixel pos
          pixels + pixel_index,
          color,
          // ...to the half of the screen
          (HALF_SCREEN - pixel_index) * (sizeof (eadk_color_t))
        );
        // we reuse the same buffer (we're short on ram)
        eadk_display_push_rect(screen1, pixels);

        if (new_pixel_index >= SCREEN_SIZE) {
          // write in all the second half
          // translating everything by -HALF_SCREEN
          memset(
            // write from the current pixel pos (translate)
            pixels,
            color,
            (HALF_SCREEN) * (sizeof (eadk_color_t))
          );
          remaining_length = block_length - HALF_SCREEN;
        } else {
          // translating everything by -HALF_SCREEN
          memset(
            // write from the half
            pixels,
            color,
            // ...to the new pixel index
            (new_pixel_index - HALF_SCREEN) * (sizeof (eadk_color_t))
          );
        }
      } else {
        // we write only inside of the 1st half
        memset(
          // write from the current pixel pos
          pixels + pixel_index,
          color,
          // ...to the next one
          block_length * (sizeof (eadk_color_t))
        );
      }
    } else {
      if (new_pixel_index >= SCREEN_SIZE) {
        // we write till end of second half
        // translating everything by -HALF_SCREEN
        memset(
          // write from the current pixel pos (translate)
          pixels + pixel_index - HALF_SCREEN,
          color,
          (SCREEN_SIZE - pixel_index) * (sizeof (eadk_color_t))
        );
        remaining_length = block_length - (SCREEN_SIZE - pixel_index);
      } else {
        // we write only inside of the 2nd half
        // translating everything by -HALF_SCREEN
        memset(
          // write from the current pixel pos (translate)
          pixels + pixel_index - HALF_SCREEN,
          color,
          block_length * (sizeof (eadk_color_t))
        );
      }
    }

    pixel_index = new_pixel_index;
    if (remaining_length == 0) {
      color ^= 0xFFFF;
    }
  }

  if (pixel_index != SCREEN_SIZE) {
    return 1; // we messed up the decoding
  }
  eadk_display_push_rect(screen2, pixels);

  return 0;           
}

int main(int argc, char* argv[]) {
  //eadk_timing_msleep(3000); // useful for syncing video / testing
	frame_index = 0;
	read_index = 0;
  bit_index = 7;
  color = 0; // first frame black

  // define screen region and allocate space for pixel data
  // apps have access to ONLY 150KB OF HEAP (what?!)
  // we need to handle screen drawing in two steps
	screen1 = (eadk_rect_t){0, 0,        WIDTH, HEIGHT/2};
	screen2 = (eadk_rect_t){0, HEIGHT/2, WIDTH, HEIGHT/2};
 	pixels = (eadk_color_t*)malloc(HALF_SCREEN * sizeof(eadk_color_t));
 	
 	if (pixels == NULL) {
    return 1;
  }
 	
  // iterate over each byte from input
	while (frame_index < FRAMES) {
    if (check_back()) {
      return 1;
    }
    // frame limiter
    // https://nwagyu.org/reference/tutorial/8-frame-limiter.html#numworks-c-implementation
    uint64_t timer = eadk_timing_millis();

    
    // draw till next frame
		if (draw_block() != 0) {
      return 1;
    };
    frame_index++;
    
    uint64_t frame_duration = eadk_timing_millis() - timer;
    uint32_t sleep_time = FRAME_INTERVAL - frame_duration;

    // prevent overflow if frame_duration is higher than FRAME_INTERVAL
    if (sleep_time > FRAME_INTERVAL) {
      sleep_time = 0;
    }

    eadk_timing_msleep(sleep_time);
	}
}

