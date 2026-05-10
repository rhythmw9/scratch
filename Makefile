CC = gcc
CXX = g++
CFLAGS = -Wall -Wextra -Werror -g
CXXFLAGS = -Wall -Wextra -Werror -g

%: %.c
	$(CC) $(CFLAGS) $< -o $@

%: %.cpp
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -f *.o $(shell find . -maxdepth 1 -type f -perm +111 ! -name "*.c" ! -name "*.cpp" ! -name "Makefile")
