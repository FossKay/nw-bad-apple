APP_NAME = bad_apple
APP_ICON = src/icon.png

OUTPUT_DIR = output

EXTERNAL_DATA = src/data.rle

SOURCES = $(addprefix src/,\
  main.c \
)

include ./external_app.mak
