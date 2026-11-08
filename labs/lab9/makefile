CXX = g++
CXXFLAGS = -Wall

lab9: Animal.o Cat.o Dog.o lab9.cpp
	$(CXX) $(CXXFLAGS) Animal.o Cat.o Dog.o lab9.cpp -o lab9

Animal.o: Animal.h Animal.cpp
	$(CXX) $(CXXFLAGS) -c Animal.cpp

Cat.o: Cat.h Cat.cpp Animal.o
	$(CXX) $(CXXFLAGS) -c Cat.cpp

Dog.o: Dog.h Dog.cpp Animal.o
	$(CXX) $(CXXFLAGS) -c Dog.cpp

run:
	./lab9

clean:
	rm *~
	rm *.o
