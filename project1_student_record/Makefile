# Makefile for Student Record System

CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra
TARGET = student_records
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: all clean
