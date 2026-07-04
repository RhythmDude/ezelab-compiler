GCC = gcc
BDIR = /usr/local/bin
SRC := $(wildcard scripts/*.c)
OBJS := $(SRC:.c=.o)
TARGET := $(BDIR)/ezelab
CFLAGS = -Wall -Wextra

all: $(TARGET)

$(TARGET): $(OBJS)
	$(GCC) $(CFLAGS) $(OBJS) -o $@

%.o: %.c
	$(GCC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)
