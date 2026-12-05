APP_NAME = bad_apple
APP_ICON = src/icon.png

OUTPUT_DIR = output

EXTERNAL_DATA = src/old/bad_apple_big.rle

SOURCES = $(addprefix src/,\
  old_main.c \
)

include ./external_app.mak
