CXX = g++
CXXFLAGS = -Wall

proj4: proj4.cpp Park.o FlatRide.o RollerCoaster.o WaterRide.o Ride.o
	$(CXX) $(CXXFLAGS) proj4.cpp Park.o FlatRide.o RollerCoaster.o WaterRide.o Ride.o -o proj4

Park.o: Park.h Park.cpp FlatRide.o RollerCoaster.o WaterRide.o
	$(CXX) $(CXXFLAGS) -c Park.cpp

FlatRide.o: Ride.o FlatRide.h FlatRide.cpp
	$(CXX) $(CXXFLAGS)  -c FlatRide.cpp

RollerCoaster.o: Ride.o RollerCoaster.h RollerCoaster.cpp
	$(CXX) $(CXXFLAGS) -c RollerCoaster.cpp

WaterRide.o: Ride.o WaterRide.h WaterRide.cpp
	$(CXX) $(CXXFLAGS) -c WaterRide.cpp

Ride.o: Ride.h Ride.cpp
	$(CXX) $(CXXFLAGS) -c Ride.cpp

run:
	./proj4

val:
	valgrind ./proj4

clean:
	rm *.o
	rm *~
	rm *.gch
	rm *.vgcore*

submit:
	cp Ride.h Ride.cpp RollerCoaster.h RollerCoaster.cpp WaterRide.h WaterRide.cpp FlatRide.h FlatRide.cpp Park.h Park.cpp proj4.cpp ~/cs202proj/proj4