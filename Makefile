
all: linkedlist

linkedlist:
	 g++ tests/LinkedList/LinkedListTest.cpp -Iinclude -o bin/LinkedList


.PHONY: linkedlist
