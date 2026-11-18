CXX = g++
CXXFLAGS = -Wall

lab12: Grades.o lab12.cpp Grades.h
	$(CXX) $(CXXFLAGS) Grades.o lab12.cpp -o lab12

Grades.o: Grades.h Grades.cpp
	$(CXX) $(CXXFLAGS) -c Grades.cpp

run: lab12
	./lab12

clean:
	rm -f *~ *.o

val: lab12
	valgrind ./lab12
