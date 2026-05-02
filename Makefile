CXX = g++
CXXFLAGS = -std=c++17 -O2
LIBS = -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

TARGET = game

SRCS = main.cpp AnalogClock.cpp

all:
	$(CXX) $(SRCS) -o $(TARGET) $(CXXFLAGS) $(LIBS)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
