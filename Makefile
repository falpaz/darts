CC=gcc
CFLAGS= -Wall -Wextra -pedantic $(shell pkg-config --cflags sdl2)
CPFLAGS=-MMD -MF $*.d
LDFLAGS=$(shell pkg-config --libs sdl2)
OBJS = main.o window.o score.o checkout.o

all: main

main: $(OBJS) darts.h
	$(CC) $(CFLAGS) $(OBJS) -o $@ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

.PHONY: all
