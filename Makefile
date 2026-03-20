CC = gcc
CFLAGS = -Wall -Iinclude

all: stack queue pq

stack:
	$(CC) src/stack.c tests/test_stack.c $(CFLAGS) -o stack

queue:
	$(CC) src/queue.c tests/test_queue.c $(CFLAGS) -o queue

pq:
	$(CC) src/process_queue.c -o pq

clean:
	rm -f stack queue pq