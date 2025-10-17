# Makefile for Rectangle Class

CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra
TARGET = rectangle_class
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: all clean
