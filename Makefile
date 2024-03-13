CFLAGS=-std=c99 -Wall -Wextra -pedantic $(pkg-config --cflags sdl2)
CPFLAGS=-MMD -MF $*.d
LDFLAGS=$(pkg-config --libs sdl2)

all: main

main: main.o window.o score.o darts.h
	$(CC) $^ $(LDFLAGS) -o $@

%.o: %.c
	$(CC) -c $< $(CFLAGS) -o $@

.PHONY: all
