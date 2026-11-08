CXX = g++
CXXFLAGS = -Wall

proj3: proj3.cpp TrainGame.o Train.o TrainCar.o
	$(CXX) $(CXXFLAGS) TrainGame.o proj3.cpp Train.o TrainCar.o -o proj3

TrainGame.o: TrainGame.h TrainGame.cpp Train.o TrainCar.o
	$(CXX) $(CXXFLAGS) -c TrainGame.cpp

Train.o: Train.h Train.cpp TrainCar.h
	$(CXX) $(CXXFLAGS) -c Train.cpp

TrainCar.o: TrainCar.h TrainCar.cpp
	$(CXX) $(CXXFLAGS) -c TrainCar.cpp

run:
	./proj3

clean:
	rm *.o
	rm *~
	rm *.gch
	rm *.vgcore*

val:
	valgrind ./proj3

submit:
	cp proj3.cpp TrainGame.h TrainGame.cpp Train.h Train.cpp TrainCar.h TrainCar.cpp ~/cs202proj/proj3
