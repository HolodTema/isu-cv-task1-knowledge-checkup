
all: main.o Byte.o
	g++ main.o Byte.o -o main


main.o: main.cpp
	g++ -c main.cpp


Byte.o: Byte.cpp
	g++ -c Byte.cpp


clean:
	rm -rf ./main *.o
