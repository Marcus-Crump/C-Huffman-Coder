#include "huffmantree.h"
#include <stdint>

#define SIZE 256

// Using an array as a heap for quicker access
//TODO: How will you differentiate between the char freq and the combined freq?
int minheap[256];

/**
 * Returns index of parent for the given child node/index
 * @param child current index in the tree array
 **/ 
int get_parent_index(int child) {
	return (child-1)/2;
}

/**
 * Returns index of left child for the given parent index
 * @param parent current index in the tree array
 **/ 
int get_left_child_index(int parent) {
	return (2 * parent) + 1;
}

/**
 * Returns index of right child for the given parent index
 * @param parent current index in the tree array
 **/ 
int get_right_child_index(int parent) {
	return (2 * parent) + 2;
}

void create_freq_heap(int* heap, int* freqs) {
	int parent;
	for(int i = 0; i < SIZE; i++){
		int cur = i;
		parent = ((parent = get_parent_index(i)) > 0) ? parent : 0;

		// place item in the end of the array
		heap[cur] = freqs[cur];
		// compare item to parent
		while(heap[cur] > heap[parent]) {
			// if parent is less than child, swap child and parent
			// repeat until parent is greater than, or until child is root
		}
	}
}
