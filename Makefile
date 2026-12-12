CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -O2

SRCS = $(wildcard basics/*.c bit-manipulation/*.c)
BINS = $(patsubst %.c,bin/%,$(notdir $(SRCS)))

vpath %.c basics bit-manipulation

all: $(BINS)

bin/%: %.c | bin
	$(CC) $(CFLAGS) -o $@ $<

bin:
	mkdir -p bin

clean:
	rm -rf bin

.PHONY: all clean
