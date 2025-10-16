#Makefile for Ps5
CC = g++
CFLAGS = -std=c++11 -c -g -O2 -Wall -Werror -pedantic
OBJ = main.o EDistance.o
DEPS = main.cpp EDistance.cpp
LIBS = -lsfml-system
EXE = EDistance

all: $(OBJ)
	$(CC) $(OBJ) -o $(EXE) $(LIBS)

%.o: %.cpp $(DEPS)
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm $(OBJ) $(EXE)