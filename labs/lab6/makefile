CXX = g++
CXXFLAGS = -Wall

lab6: lab6.cpp Coffee.o
	$(CXX) $(CXXFLAGS) lab6.cpp Coffee.o -o lab6

Coffee.o: Coffee.cpp Coffee.h
	$(CXX) $(CXXFLAGS) -c Coffee.cpp

run:
	./lab6

clean:
	rm *~ *.o