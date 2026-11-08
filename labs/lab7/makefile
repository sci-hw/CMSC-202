CXX = g++
CXXFLAGS = -Wall -g

lab7: lab7.cpp BingeList.o
	$(CXX) $(CXXFLAGS) lab7.cpp BingeList.o -o lab7

BingeList.o: BingeList.cpp BingeList.h
	$(CXX) $(CXXFLAGS) BingeList.cpp -c

run:
	./lab7

val:
	valgrind ./lab7

clean:
	rm *~ *.o lab7

submit:
	cp  BingeList.cpp BingeList.h lab7.cpp ~/cs202proj/lab7

check:
	ls /afs/umbc.edu/users/j/d/jdixon/pub/cmsc202/$$USER
