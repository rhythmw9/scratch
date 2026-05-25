CC = gcc
CXX = g++
CFLAGS = -Wall -Wextra -Werror -g
CXXFLAGS = -Wall -Wextra -Werror -g

UNAME := $(shell uname)

ifeq ($(UNAME), Darwin)
    FIND_PERM = -perm +111
else
    FIND_PERM = -perm /111
endif

%: %.c
	$(CC) $(CFLAGS) $< -o $@

%: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f *.o $(shell find . -maxdepth 1 -type f $(FIND_PERM) ! -name "*.c" ! -name "*.cpp" ! -name "Makefile")