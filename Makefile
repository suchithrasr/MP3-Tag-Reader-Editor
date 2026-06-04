# ============================================================
# Makefile — MP3 Tag Reader and Editor
# Author : Suchithra S
# ============================================================

CC      = gcc
CFLAGS  = -Wall -Wextra -g
TARGET  = mp3tag
SRCS    = main.c view.c edit.c operations.c
OBJS    = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET) temp.mp3

rebuild: clean all

.PHONY: all clean rebuild
