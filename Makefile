GCC = gcc
#     ^^^ the name of GCC in your system

BDIR = /usr/local/bin/ezelab
#      ^^^ where the resulting build is taken
OBJS = scripts/ezelab \


all: $(OBJS)
	$(GCC) -c scripts/ezelab.c -o $(BDIR)