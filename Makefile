# 编译当前目录的 homework-<mm>.<dd>-<n>.c，产物放在 .c 旁边（同名去扩展名）
# 子目录是归档，不参与
CC      ?= cc
CFLAGS  ?= -Wall -Wextra -std=c11 -O2
LDLIBS  ?= -lm

SRCS := $(wildcard homework-*.c)
BINS := $(SRCS:.c=)

.PHONY: all list clean

all: $(BINS)

$(BINS): %: %.c
	$(CC) $(CFLAGS) -o "$@" "$<" $(LDLIBS)

list:
	@printf '%s\n' $(foreach b,$(BINS),'$(b)')

clean:
	rm -f $(foreach b,$(BINS),"$(b)")
