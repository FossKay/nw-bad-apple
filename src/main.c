#include "eadk.h"

#define WIDTH 320
#define HEIGHT 240
#include "frames.h" // defines FPS and FRAMES

#define LOOPED   1 // loop the animation
#define SPEEDUP  1 // playback speed
#define SLOWDOWN 1
#define LYRICS   0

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

uint32_t read_index;   // bit of external data we're reading
uint16_t frame_index;  // which frame we're on
eadk_color_t tile4_3[12]; // pointer to 4x3 tiles
uint64_t start;        // first frame timing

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

#if LYRICS
struct lrc {
  uint64_t time;
  char* content;
};

#include "lrc.h"
struct lrc *lrc_line;
#endif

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

void draw_screen() {
  for(size_t x=0;x<WIDTH;x+=64) {
    for(size_t y=0;y<HEIGHT;y+=48) {
      if(get_bit()) {
        // calls get_bit internally
        draw_same_color(x, y, 64, 48);
      } else {
        tile_compute(x, y, 64, 48);
      }
    }
  }
}

int main(int argc, char *argv[]) {
  // define screen region and allocate space for pixel data
  // apps have access to ONLY 150KB OF HEAP (what?!)
  // we need to handle screen drawing in two steps
  size_t tile32_24 = 32 * 24 * sizeof(eadk_color_t);

  do {
    frame_index = 0;
    read_index = 0;
    start = eadk_timing_millis();
#if LYRICS
    lrc_line = lyrics;
#endif

    // iterate over each byte from input
    eadk_display_wait_for_vblank(); // no tearing on 1st frame
    while (frame_index < FRAMES) {
      if (eadk_keyboard_key_down(eadk_keyboard_scan(), eadk_key_back)) {
        return 1;
      }

      // draw till next frame
      draw_screen();
      // handle progress bar
      frame_index++;

      uint64_t target_time = (1000*frame_index)/FPS;
      uint64_t current_time = (eadk_timing_millis() - start) / SLOWDOWN * SPEEDUP;

#if LYRICS
      if (target_time >= (lrc_line+1)->time) {
        lrc_line++;
      }
      eadk_display_draw_string(lrc_line->content, (eadk_point_t){0,0}, 0, (eadk_color_t)(0x0000), (eadk_color_t)(0xFFFF));
#endif

      if (current_time < target_time) {
        eadk_timing_msleep(target_time - current_time);
        eadk_display_wait_for_vblank(); // reduce tearing
      }
    }
  } while (LOOPED);
}
