#ps3 Make file (Suit Reddy)

compiler= g++
cppFlags= -Wall -Werror -std=c++0x -pedantic
SFMLFlags= -lsfml-graphics -lsfml-window -lsfml-system -lsfml-audio


all: main

main:	TFractal.o Triangle.o
	$(compiler) TFractal.o Triangle.o -o main $(SFMLFlags)

TFractal.o:	TFractal.cpp Triangle.h Triangle.h
	$(compiler) -c TFractal.cpp Triangle.h $(cppFlags)

main.o: Triangle.cpp Triangle.h
	$(compiler) -c Triangle.cpp Triangle.h $(cppFlags)

clean:
	rm *.o
	rm main
	rm *.gch
