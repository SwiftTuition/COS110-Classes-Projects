# Makefile for Bank Account Manager

CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra
TARGET = bank_account
SOURCES = main.cpp

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET)

.PHONY: all clean
