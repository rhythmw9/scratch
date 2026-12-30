# This make file is used to compile one .c file at a time by name
CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror -g

# find all .c files in current directory
SRCS = $(wildcard *.c)
BINS = $(SRCS:.c=)

%: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(BINS) *.o
