CXX = g++
CXXFLAGS = -std=c++23 -Wall -Wextra -O3 -fPIC
INCLUDES = -Iinclude

TEST_CXX = g++
TEST_CXXFLAGS = -std=c++23 -Wall -Iinclude

SRCS = $(wildcard src/*.cpp)
OBJS = $(SRCS:.cpp=.o)

TEST_SRCS = $(wildcard tests/test_*.cpp)
TEST_OBJS = $(TEST_SRCS:.cpp=.o)

STATIC_LIB = build/libmathlib.a
SHARED_LIB = build/libmathlib.so

default: all

all: $(STATIC_LIB) $(SHARED_LIB)

test: $(TEST_OBJS) $(STATIC_LIB)
	$(TEST_CXX) $(TEST_CXXFLAGS) -o build/test_runner $^
	./build/test_runner

$(STATIC_LIB): $(OBJS)
	@mkdir -p build
	ar rcs $@ $^

$(SHARED_LIB): $(OBJS)
	@mkdir -p build
	$(CXX) -shared -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCLUDES) -c $< -o $@

test_%.o: tests/unit/test_%.cpp
	$(TEST_CXX) $(TEST_CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(STATIC_LIB) $(SHARED_LIB)

.PHONY: default all test clean
