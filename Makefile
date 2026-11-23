# 编译当前目录的 homework-<mm>.<dd>-<n>.cpp / .c，产物放在源码旁边（同名去扩展名）
# .cpp 用 g++（C++17），.c 用 gcc（C11）；子目录是归档，不参与
CXX      ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -Wpedantic -O2
# GNU make 自带 CC=cc，用 := 显式指向 gcc；make CC=clang 仍可覆盖
CC       := gcc
CFLAGS   ?= -std=c11 -Wall -Wextra -Wpedantic -O2
LDLIBS   ?= -lm

CPPS := $(wildcard homework-*.cpp)
CS   := $(wildcard homework-*.c)

CPP_BINS := $(CPPS:.cpp=)
C_BINS   := $(CS:.c=)
BINS     := $(CPP_BINS) $(C_BINS)

.PHONY: all list clean run

all: $(BINS)

$(CPP_BINS): %: %.cpp
	$(CXX) $(CXXFLAGS) -o "$@" "$<" $(LDLIBS)

$(C_BINS): %: %.c
	$(CC) $(CFLAGS) -o "$@" "$<" $(LDLIBS)

list:
	@printf '%s\n' $(foreach b,$(BINS),'$(b)')

# make run F=homework-11.20-1
run: $(F)
	./$(F)

clean:
	rm -f $(foreach b,$(BINS),"$(b)")
