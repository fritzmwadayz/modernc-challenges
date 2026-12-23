CC     = cc
CFLAGS = -Wall -Wextra -g -std=c11 -fsanitize=address,undefined
 
PROGS = $(patsubst %.c,%,$(wildcard *.c))

all: $(PROGS)

%: %.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f $(PROGS)

.PHONY: all clean