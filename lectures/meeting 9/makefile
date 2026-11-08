CXX = g++
CXXFLAGS = -Wall

rect: rectangle.o met9.o
	$(CXX) $(CXXFLAGS) rectangle.o met9.o -o rect

met9.o: met9.cpp rectangle.h
	$(CXX) $(CXXFLAGS) -c met9.cpp

rectangle.o: rectangle.h rectangle.cpp
	$(CXX) $(CXXFLAGS) -c rectangle.cpp

run:
	./rect