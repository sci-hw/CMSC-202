CXX = g++
CXXFLAGS = -Wall
IODIR = ../../proj2_IO/

proj2: proj2.cpp Ranger.o ParkManager.o Task.o
	$(CXX) $(CXXFLAGS) proj2.cpp Ranger.o ParkManager.o Task.o -o proj2

Task.o: Task.h  Task.cpp ParkManager.o Ranger.o
	$(CXX) $(CXXFLAGS) -c Task.cpp

ParkManager.o: ParkManager.cpp ParkManager.h Ranger.h
	$(CXX) $(CXXFLAGS) -c ParkManager.cpp

Ranger.o: Ranger.cpp Ranger.h
	$(CXX) $(CXXFLAGS) -c Ranger.cpp

clean:
	rm *~ *.o

run:
	./proj2

submit:
	cp Ranger.cpp Ranger.h ParkManager.cpp ParkManager.h Task.h Task.cpp proj2.cpp ~/cs202proj/proj2

###TF Grading Macros###

extra:
	cp $(IODIR)proj2_*.txt extra_credit/
	cp Makefile extra_credit/

copy:
	cp $(IODIR)proj2_*.txt .

headers:
	cp $(IODIR)*.h .

