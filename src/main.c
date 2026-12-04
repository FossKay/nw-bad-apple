#include "eadk.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define WIDTH 320
#define HEIGHT 240
#define FRAME_INTERVAL 66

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
	
unsigned int read_index; // which byte of input are we reading
unsigned int frame_index; // which frame we're on
unsigned int pixel_index; // which pixel we're on, within a frame
unsigned int column_index; // which column we're on, within a frame
eadk_color_t* pixel_pointer;
eadk_color_t* pixels;
eadk_rect_t buffer;
size_t buffer_size;

void drawbuffer() {
	frame_index++;
	eadk_display_push_rect(buffer, pixels);
	
	pixel_index = 0;
	pixel_pointer = pixels;
	eadk_timing_msleep(FRAME_INTERVAL);
	
}

void draw_block(char toDraw) {
	// Interpret the byte as run and colour
	eadk_color_t blockColour = (toDraw >> 7) ? 0xFFFF : 0x0;
	uint8_t blockRun = toDraw & 0x7F;
	
  size_t blockSize = blockRun * sizeof(eadk_color_t);
  
  memset(pixel_pointer, blockColour, blockSize);
	
	pixel_index += blockRun;
	column_index += blockRun;
	pixel_pointer += blockRun;
	
	if (column_index >= WIDTH) {
    column_index = 0;
	}
	
	if (pixel_index >= WIDTH*HEIGHT)
		drawbuffer();
}

int main(int argc, char* argv[]) {
	pixel_index = 0;
	frame_index = 0;
	column_index = 0;
	
	buffer = (eadk_rect_t){0, 0, WIDTH, HEIGHT};
  buffer_size = buffer.width * buffer.height * sizeof(eadk_color_t);
 	pixels = (eadk_color_t*)malloc(buffer_size);
 	
 	if (pixels == NULL) {
    return 1;
  }
 	
 	pixel_pointer = pixels;
 	
	for (read_index=0;read_index<eadk_external_data_size;read_index++) {
    // iterate over each byte from input
		eadk_keyboard_state_t keyboard = eadk_keyboard_scan();
    if (eadk_keyboard_key_down(keyboard, eadk_key_back)) {
      break;
    }
		
		draw_block(eadk_external_data[read_index]);
	}
}
