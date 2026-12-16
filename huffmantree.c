#include "huffmantree.h"

Item minheap[SIZE];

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

void create_freq_heap(Item* heap, Item* table) {
	
	for(int i = 0; i < SIZE; i++){
		int cur = i;
		int parent = get_parent_index(i);

		// place item in the end of the array
		heap[cur] = table[cur];
		
		// compare item to parent
		while(heap[cur].freq > heap[parent].freq) {
			// if parent is less than child, swap child and parent
			Item temp = heap[parent];
			heap[parent] = heap[cur];
			heap[cur] = heap[parent];
			cur = parent;
			parent = get_parent_index(cur);
			// repeat until parent is greater than, or until child is root
		}
	}
}
