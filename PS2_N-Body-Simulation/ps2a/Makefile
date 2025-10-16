# Makefile 
CC= g++
CFLAGS=  -ansi -pedantic
SFMLFLAGS= -lsfml-graphics -lsfml-window -lsfml-system


all: NBody

NBody:	main.o CelestialBody.o Universe.o
	$(CC) main.o Universe.o CelestialBody.o -o NBody $(SFMLFLAGS)


main.o:	main.cpp CelestialBody.hpp Universe.hpp
	$(CC) -c main.cpp CelestialBody.hpp Universe.hpp $(CFLAGS)

CelestialBody.o: CelestialBody.cpp CelestialBody.hpp
	$(CC) -c CelestialBody.cpp CelestialBody.hpp $(CFLAGS)

Universe.o: Universe.cpp Universe.hpp
	$(CC) -c Universe.cpp Universe.hpp $(CFLAGS)

clean:
	rm *.o
	rm NBody
	rm *gch
