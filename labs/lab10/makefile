CXX = g++
CXXFLAGS = -Wall

lab10: Triathlon.o Biking.o Swimming.o Running.o lab10.cpp
	$(CXX) $(CXXFLAGS) Triathlon.o Biking.o Swimming.o Running.o lab10.cpp -o lab10

Triathlon.o: Triathlon.h Triathlon.cpp
	$(CXX) $(CXXFLAGS) -c Triathlon.cpp

Biking.o: Biking.h Biking.cpp Triathlon.h
	$(CXX) $(CXXFLAGS) -c Biking.cpp

Swimming.o: Swimming.h Swimming.cpp Triathlon.h
	$(CXX) $(CXXFLAGS) -c Swimming.cpp

Running.o: Running.h Running.cpp Triathlon.h
	$(CXX) $(CXXFLAGS) -c Running.cpp

run:
	./lab10

clean:
	rm -f *~
	rm -f *.o
	rm -f lab10

val:
	valgrind ./lab10
