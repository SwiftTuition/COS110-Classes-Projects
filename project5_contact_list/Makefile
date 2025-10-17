# Makefile for Contact List Manager

CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra
TARGET = contact_list
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: all clean
