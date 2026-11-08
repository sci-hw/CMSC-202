CXX = g++
CXXFLAGS = -Wall

lab5: ConcessionStand.o lab5.cpp
	$(CXX) $(CXXFLAGS) ConcessionStand.o lab5.cpp -o lab5

ConcessionStand.o: ConcessionStand.cpp ConcessionStand.h
	$(CXX) $(CXXFLAGS) -c ConcessionStand.cpp

run:
	./lab5