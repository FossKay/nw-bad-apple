#include <stddef.h>
#include <sys/types.h>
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
#define SCREEN_SIZE WIDTH*(HEIGHT-PROGRESS_BAR) // 76800 without progress bar
#define PROGRESS_SIZE WIDTH*PROGRESS_BAR
#define HALF_SCREEN SCREEN_SIZE / 2

#define PROGRESS_BAR 8 // progress bar height (0 for none)
#define LYRICS 1       // show lyrics?
#define LOOPED 1       // loop the animation
#define SPEEDUP 1      // playback speed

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
eadk_color_t *pixels;    // pointer to allocated pixel data space
eadk_color_t *progress;  // progress bar data
eadk_rect_t screen1;     // upper half of screen
eadk_rect_t screen2;     // lower half of screen
eadk_rect_t progress_rect; // progress bar
eadk_color_t color;      // current matched prefix
uint32_t block_length;   // for how many pixels to write
uint64_t start;          // first frame timing

#if LYRICS
size_t lyrics_width; // lyrics line width
size_t remaining_width; // remaining width after drawing lyrics line
eadk_color_t *not_lyrics_pix; // data space for pixels next to lyrics

struct lrc {
  uint64_t time;
  char* content;
};

#include "lrc.h"
struct lrc *lrc_line;
#endif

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

#include "huff.h" // calls get_bit

int draw_block() {
  uint32_t pixel_index = 0; // which pixel we're on, within a frame

  while (pixel_index < SCREEN_SIZE) {
    if (block_length == 0) {
      block_length = decode_huffman();
      color ^= 0xFFFF;
    }
    uint32_t new_pixel_index = pixel_index + block_length;
    size_t block_size = block_length * sizeof(eadk_color_t);

    if (pixel_index < HALF_SCREEN) {
      if (new_pixel_index >= HALF_SCREEN) {
        // write color until half of screen
        memset(pixels + pixel_index, color,
               (HALF_SCREEN - pixel_index) * (sizeof(eadk_color_t)));

        // we reuse the same buffer (we're short on ram)
#if LYRICS
        for (size_t x=0;x<remaining_width;x++) {
          for (size_t y=0;y<14;y++) {
            // relative to pixels:
            // x2 = x+lyrics_width, y2 = y
            not_lyrics_pix[y*remaining_width+x] = pixels[y*WIDTH+x+lyrics_width];
          }
        }
        eadk_display_push_rect(
            (eadk_rect_t){lyrics_width, 0, remaining_width, 14},
            not_lyrics_pix);
        eadk_display_push_rect(
            (eadk_rect_t){0, 14, WIDTH, (HEIGHT - PROGRESS_BAR) / 2 - 14},
            pixels + (14 * WIDTH));
#endif
#if !LYRICS
        eadk_display_push_rect(screen1, pixels);
#endif

        if (new_pixel_index >= SCREEN_SIZE) {
          // write in all the second half
          // translating everything by -HALF_SCREEN
          memset(pixels, color, (HALF_SCREEN) * (sizeof(eadk_color_t)));
          block_length -= (SCREEN_SIZE - pixel_index);
          pixel_index = SCREEN_SIZE;
        } else {
          // translating everything by -HALF_SCREEN
          memset(pixels, color,
                 (new_pixel_index - HALF_SCREEN) * (sizeof(eadk_color_t)));
          block_length = 0;
          pixel_index = new_pixel_index;
        }
      } else {
        // we write only inside of the 1st half
        memset(pixels + pixel_index, color,
               block_length * (sizeof(eadk_color_t)));
        block_length = 0;
        pixel_index = new_pixel_index;
      }
    } else {
      if (new_pixel_index >= SCREEN_SIZE) {
        // we write till end of second half
        // translating everything by -HALF_SCREEN
        memset(pixels + pixel_index - HALF_SCREEN, color,
               (SCREEN_SIZE - pixel_index) * (sizeof(eadk_color_t)));
        block_length -= (SCREEN_SIZE - pixel_index);
        pixel_index = SCREEN_SIZE;
      } else {
        // we write only inside of the 2nd half
        // translating everything by -HALF_SCREEN
        memset(pixels + pixel_index - HALF_SCREEN, color,
               block_length * (sizeof(eadk_color_t)));
        block_length = 0;
        pixel_index = new_pixel_index;
      }
    }
  }

  /* always true
  if (pixel_index != SCREEN_SIZE) {
    return 1; // we messed up the decoding
  }
  */

  eadk_display_push_rect(screen2, pixels);

  return 0;
}

int main(int argc, char *argv[]) {
  // define screen region and allocate space for pixel data
  // apps have access to ONLY 150KB OF HEAP (what?!)
  // we need to handle screen drawing in two steps
  screen1 = (eadk_rect_t){0, 0, WIDTH, (HEIGHT - PROGRESS_BAR) / 2};
  screen2 = (eadk_rect_t){0, (HEIGHT - PROGRESS_BAR) / 2, WIDTH, (HEIGHT - PROGRESS_BAR) / 2};
  pixels = (eadk_color_t *)malloc(HALF_SCREEN * sizeof(eadk_color_t));

#if PROGRESS_BAR
  progress_rect = (eadk_rect_t){0, HEIGHT - PROGRESS_BAR, WIDTH, PROGRESS_BAR};
  progress = (eadk_color_t *)malloc(PROGRESS_SIZE * sizeof(eadk_color_t));
  if (progress == NULL) { return 1; }
#endif

  do {
    frame_index = 0;
    read_index = 0;
    bit_index = 7;
    block_length = 0;
    color = 0xFFFF; // first frame black but at each read it inverts color

#if LYRICS
    lrc_line = lyrics;
    eadk_display_draw_string(
        lrc_line->content, (eadk_point_t){ 0, 0 }, 0,
        (eadk_color_t)(0xFDA6), (eadk_color_t)(0xFF57));
    lyrics_width = 7 * strlen(lrc_line->content);
    remaining_width = WIDTH - lyrics_width;
    not_lyrics_pix = malloc(remaining_width * 14 * sizeof(eadk_color_t));
    if (not_lyrics_pix == NULL) { return 1; }
#endif

#if PROGRESS_BAR
      for (size_t i=0;i<PROGRESS_SIZE;i++) {
        *(progress+i) = 0xFF57; // light yellow //0xFE6F;
      }
#endif

    start = eadk_timing_millis();

    // iterate over each byte from input
    while (frame_index < FRAMES) {
      if (check_back()) {
        return 1;
      }

      // draw till next frame
      if (draw_block() != 0) {
        return 1;
      };

      // handle progress bar
      frame_index++;

#if PROGRESS_BAR
      for (size_t i=0;i<PROGRESS_BAR;i++) {
        *(progress
            +(WIDTH*i)
            +(frame_index*WIDTH/FRAMES)) = 0xFDA6; // yellow
      }
      eadk_display_push_rect(progress_rect, progress);
#endif

      uint64_t target_time = (1000*frame_index)/FPS;
      uint64_t current_time = (eadk_timing_millis() - start) * SPEEDUP;

      if (current_time < target_time) {
        eadk_timing_msleep(target_time - current_time);
      }

#if LYRICS
      if (target_time >= (lrc_line+1)->time) {
        // size of a character: 7x14 (stylish ram visualization btw)
        //eadk_display_push_rect((eadk_rect_t){ 0, 0, WIDTH, 14}, progress);
        //eadk_display_push_rect((eadk_rect_t){ 0, 0, 7*4, 14}, progress+10000);
        eadk_display_draw_string(
            (++lrc_line)->content, (eadk_point_t){ 0, 0 }, 0,
            (eadk_color_t)(0xFDA6), (eadk_color_t)(0xFF57));
        lyrics_width = 7 * strlen(lrc_line->content);
        remaining_width = WIDTH - lyrics_width;
        not_lyrics_pix = realloc(not_lyrics_pix, remaining_width * 14 * sizeof(eadk_color_t));
        if (not_lyrics_pix == NULL) { return 1; }
      }
#endif
    }

#if LYRICS
free(not_lyrics_pix);
#endif
  } while (LOOPED);
}
