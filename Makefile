CC = gcc
CFLAGS = -Wall -Wextra -O2

all:or and

or: OR_Logic_gate.c
	$(CC) $(CFLAGS) -o or OR_Logic_gate.c -lm

and: AND_Logic_gate.c
    $(CC) $(CFLAGS) -o and AND_Logic_gate.c -lm	

run-or: or
	./or

run-and: and
	./and

clean:
	rm -f or and



