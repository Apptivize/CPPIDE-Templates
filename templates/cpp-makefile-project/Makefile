# Compiler and Flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Target Binary
TARGET = main

# Source and Object Files
SRC_DIR = src
SRCS = $(SRC_DIR)/main.cpp
OBJS = $(SRCS:.cpp=.o)

# Default Rule
all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

run: all
	./$(TARGET)

.PHONY: all clean run
