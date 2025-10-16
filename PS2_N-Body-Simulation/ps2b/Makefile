CC=g++
SFMLFLAGS=-lsfml-graphics -lsfml-audio -lsfml-window -lsfml-system
CFLAGS=-g -Wall -ansi -pedantic -std=c++14
OBJ=main.o Universe.o CelestialBody.o
all: $(OBJ)
	$(CC) $(CFLAGS) -o NBody $(OBJ) $(SFMLFLAGS)
 main.o: main.cpp
	$(CC) $(CFLAGS) -c main.cpp
 Universe.o: Universe.cpp Universe.hpp
	$(CC) $(CFLAGS) -c Universe.cpp
 CelestialBody.o: CelestialBody.cpp CelestialBody.hpp
	$(CC) $(CFLAGS) -c CelestialBody.cpp
 clean:
	-@rm -rf *.o 2>/dev/null || true
