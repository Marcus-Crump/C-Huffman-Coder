#include <stdbool.h>
#ifndef HUFFMANTREES_H
#define HUFFMANTREES_H

#define SIZE 256
// Will come up with better names later
// a structure to store either a 
typedef struct arrayitem { 
	int value; 
	int freq;
	bool is_char;
} Item;

// Using an array as a heap for quicker access
extern Item minheap[SIZE];


int get_parent_index(int child);

int get_left_child_index(int parent);

int get_right_child_index(int parent);

void create_freq_heap(Item* heap, Item* freqs);

#endif
