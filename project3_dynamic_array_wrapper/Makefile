# Makefile for Dynamic Array Wrapper

CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra
TARGET = array_wrapper
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: all clean
