CC=g++
CFLAGS=-std=c++17 -Wall -I.

DEPS=Queen.hpp Board.hpp

TARGET=final_outp

OBJS=Board.o Queen.o Main.o

$(TARGET): $(OBJS)
	$(CC) -o $@ $^

%.o: %.cpp
	$(CC) -c $< $(CFLAGS)

.PHONY: clean

clean:
	rm -f *.o final_outp