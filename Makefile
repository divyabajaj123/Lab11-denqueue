all: tests

tests: tests.cpp dequeue.cpp
	g++ -std=c++11 tests.cpp dequeue.cpp -o tests


test: tests
	./tests "$(try)"

test-win:
	g++ -std=c++11 tests.cpp dequeue.cpp -o tests.exe
	.\tests.exe
	
clean:
	rm -f tests