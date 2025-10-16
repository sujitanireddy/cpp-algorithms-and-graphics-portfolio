# Makefile for ps1b

CC= g++
CFLAGS= -Wall -Werror -ansi -pedantic
SFMLFLAGS= -lsfml-graphics -lsfml-window -lsfml-system

# Make ps1b
all:	PhotoMagic

# ps1b executable
PhotoMagic:	PhotoMagic.o FibLFSR.o
	$(CC) PhotoMagic.o FibLFSR.o -o PhotoMagic $(SFMLFLAGS)

# object files
PhotoMagic.o:	PhotoMagic.cpp FibLFSR.h
	$(CC) -c PhotoMagic.cpp FibLFSR.h $(CFLAGS)

LFSR.o:		FibLFSR.cpp FibLFSR.h
	$(CC) -c FibLFSR.cpp $(CFLAGS)

# Cleanup
clean:
	rm *.o
	rm PhotoMagic
