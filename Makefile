CC = gcc
CFLAGS = -Wall -Wextra -O2

all:or and

or: OR_Logic_gate.c
	$(CC) $(CFLAGS) -o or OR_Logic_gate.c -lm

and: AND_Logic_gate.c
	$(CC) $(CFLAGS) -o and AND_Logic_gate.c -lm

run_or: or
	./or
run_and: and
	./and

//use TAB 	
clean:
	rm -f or and 
