CXX = g++
CXXFLAGS = -std=c++17 -Wall -g

SRCS = $(wildcard *.cpp)
HDRS = $(wildcard *.h)

main: $(SRCS) $(HDRS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o main

clean:
	rm -f main