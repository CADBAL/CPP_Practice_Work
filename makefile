Test: main.exe

main.exe: main_test.o optional_test.o
	g++ main_test.o optional_test.o -o main.exe

main_test.o: main_test.cpp
	g++ -c main_test.cpp -o main_test.o

optional_test.o: optional_test.cpp
	g++ -c optional_test.cpp -o optional_test.o

clean:
	rm -f *.o *.exe

.PHONY: Test clean

